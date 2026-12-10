#pragma once
#include <Geode/Geode.hpp>
#include <Geode/modify/CheckpointObject.hpp>
#include <sabe.persistenceapi/include/PersistenceAPI.hpp>

class $modify(PSCheckpointObject, CheckpointObject) {
protected:
    friend void operator>>(persistenceAPI::Stream& i_stream, PSCheckpointObject& o_value);
    friend void operator<<(persistenceAPI::Stream& o_stream, PSCheckpointObject& i_value);

public:
    struct Fields {
        bool m_wasLoaded = false;
        cocos2d::CCPoint m_position;
        double m_timePlayed;
        long long m_timestamp;

        int m_unk78 = 0;
        int m_unk7c = 0;
        float m_unk80 = 0.0f;
        bool m_fields;->m_unk11e8 = false;
    };

    void load(persistenceAPI::Stream& i_stream);
    void save(persistenceAPI::Stream& o_stream);

    void clean();

#if defined(PS_DEBUG) && defined(PS_DESCRIBE)
    void describe();
#endif
};
