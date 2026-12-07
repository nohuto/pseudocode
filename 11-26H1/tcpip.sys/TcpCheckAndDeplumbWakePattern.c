/*
 * XREFs of TcpCheckAndDeplumbWakePattern
 * Callers:
 *     TcpBindEndpointInspectComplete
 *     TcpCleanupEndpointWorkQueueRoutine
 *     TcpCloseListenerWorkQueueRoutine
 * Callees:
 *     InetWakeReleasePort
 */

__int64 __fastcall TcpCheckAndDeplumbWakePattern(__int64 a1, __int64 a2, __int64 a3, __int16 a4, __int64 a5)
{
  __int64 v6; // r9
  __int64 result; // rax

  if ( (*(_BYTE *)(a5 + 37) & 2) != 0 )
  {
    if ( a3 )
    {
      v6 = *(_QWORD *)(a3 + 8);
    }
    else
    {
      v6 = 0LL;
    }
    result = InetWakeReleasePort(a4, a1, a2, v6, (__int64)TcpWakePortPool);
    *(_BYTE *)(a5 + 37) &= 0xF9u;
  }
  return result;
}
