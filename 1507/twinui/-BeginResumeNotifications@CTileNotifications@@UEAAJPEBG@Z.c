/*
 * XREFs of ?BeginResumeNotifications@CTileNotifications@@UEAAJPEBG@Z @ 0x18033D230
 * Callers:
 *     <none>
 * Callees:
 *     Template_qz @ 0x18021461C (Template_qz.c)
 *     ?EnsureValidNotificationManager@CTileNotifications@@QEAAJXZ @ 0x18033D364 (-EnsureValidNotificationManager@CTileNotifications@@QEAAJXZ.c)
 *     ?MessageResume@CTileNotificationsMessageHandler@@QEAAJPEBG@Z @ 0x18033EB70 (-MessageResume@CTileNotificationsMessageHandler@@QEAAJPEBG@Z.c)
 */

__int64 __fastcall CTileNotifications::BeginResumeNotifications(
        CTileNotificationsMessageHandler **this,
        const unsigned __int16 *a2)
{
  __int64 v4; // rcx
  int valid; // ebx

  valid = CTileNotifications::EnsureValidNotificationManager((CTileNotifications *)this);
  if ( valid >= 0 )
    valid = CTileNotificationsMessageHandler::MessageResume(this[8], a2);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100) != 0 )
    Template_qz(v4, &TileNotifications_ResumeNotifications, valid, a2);
  return (unsigned int)valid;
}
