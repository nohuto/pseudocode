/*
 * XREFs of ??_GEDPNotificationHost@@UEAAPEAXI@Z @ 0x1802D86C0
 * Callers:
 *     ??_EEDPNotificationHost@@WCI@EAAPEAXI@Z @ 0x1802D8600 (--_EEDPNotificationHost@@WCI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1EDPNotificationHost@@UEAA@XZ @ 0x1800A45D4 (--1EDPNotificationHost@@UEAA@XZ.c)
 *     ??3@YAXPEAX@Z @ 0x180106DB4 (--3@YAXPEAX@Z.c)
 */

EDPNotificationHost *__fastcall EDPNotificationHost::`scalar deleting destructor'(EDPNotificationHost *this, char a2)
{
  EDPNotificationHost::~EDPNotificationHost(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
