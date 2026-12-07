/*
 * XREFs of InetInspectQueryQoSFlowHandle
 * Callers:
 *     TcpBeginTcbSend
 *     TcpEnumerateConnections
 *     TcpEnumerateConnections_scrap
 *     TcpGetTcbConnectionObject
 *     TcpTcbKeepAliveSend
 *     UdpEnumerateEndpoints
 *     UdpEnumerateEndpoints_scrap
 * Callees:
 *     EQoSReferenceQoSFlow
 *     RtlAcquireReadLockAtDpcLevel
 */

__int64 __fastcall InetInspectQueryQoSFlowHandle(__int64 a1)
{
  __int64 v2; // rsi
  __int64 *v4; // rdi
  __int64 v5; // rdi

  if ( !a1 || !*(_QWORD *)(a1 + 656) )
  {
    return 0LL;
  }
  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(a1 + 632));
  v4 = *(__int64 **)(a1 + 656);
  if ( v4 )
  {
    v2 = 0LL;
    if ( (*(_DWORD *)(a1 + 648) & 0x20) == 0 )
    {
      if ( v4[1] )
      {
        v4 += 2;
      }
      v5 = *v4;
      if ( (int)EQoSReferenceQoSFlow(v5) < 0 )
      {
        v5 = 0LL;
      }
      v2 = v5;
    }
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 640));
  }
  else
  {
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 640));
    return 0LL;
  }
  return v2;
}
