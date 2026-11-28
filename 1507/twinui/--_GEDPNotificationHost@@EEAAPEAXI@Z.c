/*
 * XREFs of ??_GEDPNotificationHost@@EEAAPEAXI@Z @ 0x18012AA98
 * Callers:
 *     ??_EEDPNotificationHost@@GCA@EAAPEAXI@Z @ 0x18015D010 (--_EEDPNotificationHost@@GCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1EDPNotificationHost@@EEAA@XZ @ 0x18012A994 (--1EDPNotificationHost@@EEAA@XZ.c)
 */

EDPNotificationHost *__fastcall EDPNotificationHost::`scalar deleting destructor'(EDPNotificationHost *this, char a2)
{
  EDPNotificationHost::~EDPNotificationHost(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
