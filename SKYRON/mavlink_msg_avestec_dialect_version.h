#pragma once
// MESSAGE AVESTEC_DIALECT_VERSION PACKING

#include <stdint.h>

#define MAVLINK_MSG_ID_AVESTEC_DIALECT_VERSION 3375


typedef struct __mavlink_avestec_dialect_version_t {
 uint32_t version; /*<  AVESTEC_DIALECT_CURRENT of the sender: MAJOR * 10000 + MINOR * 100 + PATCH.*/
} mavlink_avestec_dialect_version_t;

#define MAVLINK_MSG_ID_AVESTEC_DIALECT_VERSION_LEN 4
#define MAVLINK_MSG_ID_AVESTEC_DIALECT_VERSION_MIN_LEN 4
#define MAVLINK_MSG_ID_3375_LEN 4
#define MAVLINK_MSG_ID_3375_MIN_LEN 4

#define MAVLINK_MSG_ID_AVESTEC_DIALECT_VERSION_CRC 27
#define MAVLINK_MSG_ID_3375_CRC 27



#if MAVLINK_COMMAND_24BIT
#define MAVLINK_MESSAGE_INFO_AVESTEC_DIALECT_VERSION { \
    3375, \
    "AVESTEC_DIALECT_VERSION", \
    1, \
    {  { "version", NULL, MAVLINK_TYPE_UINT32_T, 0, 0, offsetof(mavlink_avestec_dialect_version_t, version) }, \
         } \
}
#else
#define MAVLINK_MESSAGE_INFO_AVESTEC_DIALECT_VERSION { \
    "AVESTEC_DIALECT_VERSION", \
    1, \
    {  { "version", NULL, MAVLINK_TYPE_UINT32_T, 0, 0, offsetof(mavlink_avestec_dialect_version_t, version) }, \
         } \
}
#endif

/**
 * @brief Pack a avestec_dialect_version message
 * @param system_id ID of this system
 * @param component_id ID of this component (e.g. 200 for IMU)
 * @param msg The MAVLink message to compress the data into
 *
 * @param version  AVESTEC_DIALECT_CURRENT of the sender: MAJOR * 10000 + MINOR * 100 + PATCH.
 * @return length of the message in bytes (excluding serial stream start sign)
 */
static inline uint16_t mavlink_msg_avestec_dialect_version_pack(uint8_t system_id, uint8_t component_id, mavlink_message_t* msg,
                               uint32_t version)
{
#if MAVLINK_NEED_BYTE_SWAP || !MAVLINK_ALIGNED_FIELDS
    char buf[MAVLINK_MSG_ID_AVESTEC_DIALECT_VERSION_LEN];
    _mav_put_uint32_t(buf, 0, version);

        memcpy(_MAV_PAYLOAD_NON_CONST(msg), buf, MAVLINK_MSG_ID_AVESTEC_DIALECT_VERSION_LEN);
#else
    mavlink_avestec_dialect_version_t packet;
    packet.version = version;

        memcpy(_MAV_PAYLOAD_NON_CONST(msg), &packet, MAVLINK_MSG_ID_AVESTEC_DIALECT_VERSION_LEN);
#endif

    msg->msgid = MAVLINK_MSG_ID_AVESTEC_DIALECT_VERSION;
    return mavlink_finalize_message(msg, system_id, component_id, MAVLINK_MSG_ID_AVESTEC_DIALECT_VERSION_MIN_LEN, MAVLINK_MSG_ID_AVESTEC_DIALECT_VERSION_LEN, MAVLINK_MSG_ID_AVESTEC_DIALECT_VERSION_CRC);
}

/**
 * @brief Pack a avestec_dialect_version message
 * @param system_id ID of this system
 * @param component_id ID of this component (e.g. 200 for IMU)
 * @param status MAVLink status structure
 * @param msg The MAVLink message to compress the data into
 *
 * @param version  AVESTEC_DIALECT_CURRENT of the sender: MAJOR * 10000 + MINOR * 100 + PATCH.
 * @return length of the message in bytes (excluding serial stream start sign)
 */
static inline uint16_t mavlink_msg_avestec_dialect_version_pack_status(uint8_t system_id, uint8_t component_id, mavlink_status_t *_status, mavlink_message_t* msg,
                               uint32_t version)
{
#if MAVLINK_NEED_BYTE_SWAP || !MAVLINK_ALIGNED_FIELDS
    char buf[MAVLINK_MSG_ID_AVESTEC_DIALECT_VERSION_LEN];
    _mav_put_uint32_t(buf, 0, version);

        memcpy(_MAV_PAYLOAD_NON_CONST(msg), buf, MAVLINK_MSG_ID_AVESTEC_DIALECT_VERSION_LEN);
#else
    mavlink_avestec_dialect_version_t packet;
    packet.version = version;

        memcpy(_MAV_PAYLOAD_NON_CONST(msg), &packet, MAVLINK_MSG_ID_AVESTEC_DIALECT_VERSION_LEN);
#endif

    msg->msgid = MAVLINK_MSG_ID_AVESTEC_DIALECT_VERSION;
#if MAVLINK_CRC_EXTRA
    return mavlink_finalize_message_buffer(msg, system_id, component_id, _status, MAVLINK_MSG_ID_AVESTEC_DIALECT_VERSION_MIN_LEN, MAVLINK_MSG_ID_AVESTEC_DIALECT_VERSION_LEN, MAVLINK_MSG_ID_AVESTEC_DIALECT_VERSION_CRC);
#else
    return mavlink_finalize_message_buffer(msg, system_id, component_id, _status, MAVLINK_MSG_ID_AVESTEC_DIALECT_VERSION_MIN_LEN, MAVLINK_MSG_ID_AVESTEC_DIALECT_VERSION_LEN);
#endif
}

/**
 * @brief Pack a avestec_dialect_version message on a channel
 * @param system_id ID of this system
 * @param component_id ID of this component (e.g. 200 for IMU)
 * @param chan The MAVLink channel this message will be sent over
 * @param msg The MAVLink message to compress the data into
 * @param version  AVESTEC_DIALECT_CURRENT of the sender: MAJOR * 10000 + MINOR * 100 + PATCH.
 * @return length of the message in bytes (excluding serial stream start sign)
 */
static inline uint16_t mavlink_msg_avestec_dialect_version_pack_chan(uint8_t system_id, uint8_t component_id, uint8_t chan,
                               mavlink_message_t* msg,
                                   uint32_t version)
{
#if MAVLINK_NEED_BYTE_SWAP || !MAVLINK_ALIGNED_FIELDS
    char buf[MAVLINK_MSG_ID_AVESTEC_DIALECT_VERSION_LEN];
    _mav_put_uint32_t(buf, 0, version);

        memcpy(_MAV_PAYLOAD_NON_CONST(msg), buf, MAVLINK_MSG_ID_AVESTEC_DIALECT_VERSION_LEN);
#else
    mavlink_avestec_dialect_version_t packet;
    packet.version = version;

        memcpy(_MAV_PAYLOAD_NON_CONST(msg), &packet, MAVLINK_MSG_ID_AVESTEC_DIALECT_VERSION_LEN);
#endif

    msg->msgid = MAVLINK_MSG_ID_AVESTEC_DIALECT_VERSION;
    return mavlink_finalize_message_chan(msg, system_id, component_id, chan, MAVLINK_MSG_ID_AVESTEC_DIALECT_VERSION_MIN_LEN, MAVLINK_MSG_ID_AVESTEC_DIALECT_VERSION_LEN, MAVLINK_MSG_ID_AVESTEC_DIALECT_VERSION_CRC);
}

/**
 * @brief Encode a avestec_dialect_version struct
 *
 * @param system_id ID of this system
 * @param component_id ID of this component (e.g. 200 for IMU)
 * @param msg The MAVLink message to compress the data into
 * @param avestec_dialect_version C-struct to read the message contents from
 */
static inline uint16_t mavlink_msg_avestec_dialect_version_encode(uint8_t system_id, uint8_t component_id, mavlink_message_t* msg, const mavlink_avestec_dialect_version_t* avestec_dialect_version)
{
    return mavlink_msg_avestec_dialect_version_pack(system_id, component_id, msg, avestec_dialect_version->version);
}

/**
 * @brief Encode a avestec_dialect_version struct on a channel
 *
 * @param system_id ID of this system
 * @param component_id ID of this component (e.g. 200 for IMU)
 * @param chan The MAVLink channel this message will be sent over
 * @param msg The MAVLink message to compress the data into
 * @param avestec_dialect_version C-struct to read the message contents from
 */
static inline uint16_t mavlink_msg_avestec_dialect_version_encode_chan(uint8_t system_id, uint8_t component_id, uint8_t chan, mavlink_message_t* msg, const mavlink_avestec_dialect_version_t* avestec_dialect_version)
{
    return mavlink_msg_avestec_dialect_version_pack_chan(system_id, component_id, chan, msg, avestec_dialect_version->version);
}

/**
 * @brief Encode a avestec_dialect_version struct with provided status structure
 *
 * @param system_id ID of this system
 * @param component_id ID of this component (e.g. 200 for IMU)
 * @param status MAVLink status structure
 * @param msg The MAVLink message to compress the data into
 * @param avestec_dialect_version C-struct to read the message contents from
 */
static inline uint16_t mavlink_msg_avestec_dialect_version_encode_status(uint8_t system_id, uint8_t component_id, mavlink_status_t* _status, mavlink_message_t* msg, const mavlink_avestec_dialect_version_t* avestec_dialect_version)
{
    return mavlink_msg_avestec_dialect_version_pack_status(system_id, component_id, _status, msg,  avestec_dialect_version->version);
}

/**
 * @brief Send a avestec_dialect_version message
 * @param chan MAVLink channel to send the message
 *
 * @param version  AVESTEC_DIALECT_CURRENT of the sender: MAJOR * 10000 + MINOR * 100 + PATCH.
 */
#ifdef MAVLINK_USE_CONVENIENCE_FUNCTIONS

static inline void mavlink_msg_avestec_dialect_version_send(mavlink_channel_t chan, uint32_t version)
{
#if MAVLINK_NEED_BYTE_SWAP || !MAVLINK_ALIGNED_FIELDS
    char buf[MAVLINK_MSG_ID_AVESTEC_DIALECT_VERSION_LEN];
    _mav_put_uint32_t(buf, 0, version);

    _mav_finalize_message_chan_send(chan, MAVLINK_MSG_ID_AVESTEC_DIALECT_VERSION, buf, MAVLINK_MSG_ID_AVESTEC_DIALECT_VERSION_MIN_LEN, MAVLINK_MSG_ID_AVESTEC_DIALECT_VERSION_LEN, MAVLINK_MSG_ID_AVESTEC_DIALECT_VERSION_CRC);
#else
    mavlink_avestec_dialect_version_t packet;
    packet.version = version;

    _mav_finalize_message_chan_send(chan, MAVLINK_MSG_ID_AVESTEC_DIALECT_VERSION, (const char *)&packet, MAVLINK_MSG_ID_AVESTEC_DIALECT_VERSION_MIN_LEN, MAVLINK_MSG_ID_AVESTEC_DIALECT_VERSION_LEN, MAVLINK_MSG_ID_AVESTEC_DIALECT_VERSION_CRC);
#endif
}

/**
 * @brief Send a avestec_dialect_version message
 * @param chan MAVLink channel to send the message
 * @param struct The MAVLink struct to serialize
 */
static inline void mavlink_msg_avestec_dialect_version_send_struct(mavlink_channel_t chan, const mavlink_avestec_dialect_version_t* avestec_dialect_version)
{
#if MAVLINK_NEED_BYTE_SWAP || !MAVLINK_ALIGNED_FIELDS
    mavlink_msg_avestec_dialect_version_send(chan, avestec_dialect_version->version);
#else
    _mav_finalize_message_chan_send(chan, MAVLINK_MSG_ID_AVESTEC_DIALECT_VERSION, (const char *)avestec_dialect_version, MAVLINK_MSG_ID_AVESTEC_DIALECT_VERSION_MIN_LEN, MAVLINK_MSG_ID_AVESTEC_DIALECT_VERSION_LEN, MAVLINK_MSG_ID_AVESTEC_DIALECT_VERSION_CRC);
#endif
}

#if MAVLINK_MSG_ID_AVESTEC_DIALECT_VERSION_LEN <= MAVLINK_MAX_PAYLOAD_LEN
/*
  This variant of _send() can be used to save stack space by reusing
  memory from the receive buffer.  The caller provides a
  mavlink_message_t which is the size of a full mavlink message. This
  is usually the receive buffer for the channel, and allows a reply to an
  incoming message with minimum stack space usage.
 */
static inline void mavlink_msg_avestec_dialect_version_send_buf(mavlink_message_t *msgbuf, mavlink_channel_t chan,  uint32_t version)
{
#if MAVLINK_NEED_BYTE_SWAP || !MAVLINK_ALIGNED_FIELDS
    char *buf = (char *)msgbuf;
    _mav_put_uint32_t(buf, 0, version);

    _mav_finalize_message_chan_send(chan, MAVLINK_MSG_ID_AVESTEC_DIALECT_VERSION, buf, MAVLINK_MSG_ID_AVESTEC_DIALECT_VERSION_MIN_LEN, MAVLINK_MSG_ID_AVESTEC_DIALECT_VERSION_LEN, MAVLINK_MSG_ID_AVESTEC_DIALECT_VERSION_CRC);
#else
    mavlink_avestec_dialect_version_t *packet = (mavlink_avestec_dialect_version_t *)msgbuf;
    packet->version = version;

    _mav_finalize_message_chan_send(chan, MAVLINK_MSG_ID_AVESTEC_DIALECT_VERSION, (const char *)packet, MAVLINK_MSG_ID_AVESTEC_DIALECT_VERSION_MIN_LEN, MAVLINK_MSG_ID_AVESTEC_DIALECT_VERSION_LEN, MAVLINK_MSG_ID_AVESTEC_DIALECT_VERSION_CRC);
#endif
}
#endif

#endif

// MESSAGE AVESTEC_DIALECT_VERSION UNPACKING


/**
 * @brief Get field version from avestec_dialect_version message
 *
 * @return  AVESTEC_DIALECT_CURRENT of the sender: MAJOR * 10000 + MINOR * 100 + PATCH.
 */
static inline uint32_t mavlink_msg_avestec_dialect_version_get_version(const mavlink_message_t* msg)
{
    return _MAV_RETURN_uint32_t(msg,  0);
}

/**
 * @brief Decode a avestec_dialect_version message into a struct
 *
 * @param msg The message to decode
 * @param avestec_dialect_version C-struct to decode the message contents into
 */
static inline void mavlink_msg_avestec_dialect_version_decode(const mavlink_message_t* msg, mavlink_avestec_dialect_version_t* avestec_dialect_version)
{
#if MAVLINK_NEED_BYTE_SWAP || !MAVLINK_ALIGNED_FIELDS
    avestec_dialect_version->version = mavlink_msg_avestec_dialect_version_get_version(msg);
#else
        uint8_t len = msg->len < MAVLINK_MSG_ID_AVESTEC_DIALECT_VERSION_LEN? msg->len : MAVLINK_MSG_ID_AVESTEC_DIALECT_VERSION_LEN;
        memset(avestec_dialect_version, 0, MAVLINK_MSG_ID_AVESTEC_DIALECT_VERSION_LEN);
    memcpy(avestec_dialect_version, _MAV_PAYLOAD(msg), len);
#endif
}
