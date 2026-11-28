/*
 * XREFs of ?v_ShutdownServices@CNotificationManager@@MEAAJPEAUIProfferService@@@Z @ 0x1800F3100
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CNotificationManager::v_ShutdownServices(CNotificationManager *this, struct IProfferService *a2)
{
  int Buffer; // [rsp+50h] [rbp+18h] BYREF

  Buffer = 0;
  RtlPublishWnfStateData(WNF_WPN_USER_PLATFORM_READY, 0LL, &Buffer, 4u, 0LL);
  RtlPublishWnfStateData(WNF_WPN_USER_IN_SESSION_PLATFORM_READY, 0LL, 0LL, 0, 0LL);
  return 0LL;
}
