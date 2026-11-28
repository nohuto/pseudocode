/*
 * XREFs of ?s_IsTileReadyForNewNotifications@CTileNotificationMonitor@@CA_NU_FILETIME@@_N@Z @ 0x180330E48
 * Callers:
 *     ?GetNextTickleNotificationState@CTileNotificationMonitor@@QEAAJPEBGPEAW4TICKLE_NEXT_NOTIFICATION_STATE@@@Z @ 0x18032D0C8 (-GetNextTickleNotificationState@CTileNotificationMonitor@@QEAAJPEBGPEAW4TICKLE_NEXT_NOTIFICATION.c)
 *     ?OnNotificationArrival@CTileNotificationMonitor@@UEAAJPEBGIW4__MIDL___MIDL_itf_wpnplatform_0000_0006_0001@@@Z @ 0x18032DC10 (-OnNotificationArrival@CTileNotificationMonitor@@UEAAJPEBGIW4__MIDL___MIDL_itf_wpnplatform_0000_.c)
 * Callees:
 *     <none>
 */

bool __fastcall CTileNotificationMonitor::s_IsTileReadyForNewNotifications(struct _FILETIME a1, char a2)
{
  FILETIME FileTime1; // [rsp+40h] [rbp+18h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+48h] [rbp+20h] BYREF

  FileTime1 = (FILETIME)((a2 != 0 ? 65000000LL : 40000000LL)
                       + ((unsigned __int64)a1.dwHighDateTime << 32)
                       + a1.dwLowDateTime);
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  return CompareFileTime(&FileTime1, &SystemTimeAsFileTime) <= 0;
}
