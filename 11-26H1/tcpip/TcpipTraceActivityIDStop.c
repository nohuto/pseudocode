/*
 * XREFs of TcpipTraceActivityIDStop @ 0x1400F1800
 * Callers:
 *     TcpCleanupTcbWorkQueueRoutine @ 0x14000C3A0 (TcpCleanupTcbWorkQueueRoutine.c)
 *     TcpCleanupListenerWorkQueueRoutine @ 0x1400BFF20 (TcpCleanupListenerWorkQueueRoutine.c)
 *     TcpCleanupSynTcb @ 0x14013DD0C (TcpCleanupSynTcb.c)
 *     TcpCleanupTimeWaitTcb @ 0x14016688C (TcpCleanupTimeWaitTcb.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x14016C2F0 (UdpCleanupEndpointWorkQueueRoutine.c)
 * Callees:
 *     EtwEx_tidActivityInfo @ 0x1400F1868 (EtwEx_tidActivityInfo.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

__int64 __fastcall TcpipTraceActivityIDStop(__int64 a1)
{
  __int64 result; // rax
  _QWORD v2[2]; // [rsp+30h] [rbp-28h] BYREF

  result = (unsigned int)Microsoft_Windows_Networking_CorrelationEnabled;
  if ( Microsoft_Windows_Networking_CorrelationEnabled )
  {
    v2[1] = 0LL;
    v2[0] = a1;
    return EtwEx_tidActivityInfo(a1, &ActivityStop, v2);
  }
  return result;
}
