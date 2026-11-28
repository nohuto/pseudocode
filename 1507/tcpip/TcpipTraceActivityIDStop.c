/*
 * XREFs of TcpipTraceActivityIDStop @ 0x1C005D830
 * Callers:
 *     TcpCleanupListenerWorkQueueRoutine @ 0x1C005D700 (TcpCleanupListenerWorkQueueRoutine.c)
 *     TcpCleanupTimeWaitTcb @ 0x1C00B09BC (TcpCleanupTimeWaitTcb.c)
 *     TcpCleanupSynTcb @ 0x1C0127450 (TcpCleanupSynTcb.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     EtwEx_tidActivityInfo @ 0x1C011C50C (EtwEx_tidActivityInfo.c)
 */

__int64 __fastcall TcpipTraceActivityIDStop(__int64 a1)
{
  __int64 result; // rax
  _QWORD v2[2]; // [rsp+30h] [rbp-28h] BYREF

  result = (unsigned int)Microsoft_Windows_Networking_CorrelationEnabled;
  if ( Microsoft_Windows_Networking_CorrelationEnabled )
  {
    v2[0] = a1;
    v2[1] = 0LL;
    return EtwEx_tidActivityInfo(a1, &ActivityStop, v2);
  }
  return result;
}
