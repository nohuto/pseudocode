/*
 * XREFs of ??_GEDPNotificationHost@@UEAAPEAXI@Z
 * Callers:
 *     ??_EEDPNotificationHost@@WCI@EAAPEAXI@Z
 * Callees:
 *     ??1EDPNotificationHost@@UEAA@XZ
 *     ??3@YAXPEAX@Z
 */

EDPNotificationHost *__fastcall EDPNotificationHost::`scalar deleting destructor'(EDPNotificationHost *this, char a2)
{
  EDPNotificationHost::~EDPNotificationHost(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
