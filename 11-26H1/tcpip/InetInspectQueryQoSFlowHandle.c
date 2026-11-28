/*
 * XREFs of InetInspectQueryQoSFlowHandle @ 0x1400B4AE0
 * Callers:
 *     TcpBeginTcbSend @ 0x140051AA8 (TcpBeginTcbSend.c)
 *     TcpTcbKeepAliveSend @ 0x1400B3F40 (TcpTcbKeepAliveSend.c)
 *     TcpEnumerateConnections @ 0x14013B0D0 (TcpEnumerateConnections.c)
 *     TcpGetTcbConnectionObject @ 0x14013C1C0 (TcpGetTcbConnectionObject.c)
 *     UdpEnumerateEndpoints @ 0x140141240 (UdpEnumerateEndpoints.c)
 *     TcpEnumerateConnections_scrap @ 0x14015F2D8 (TcpEnumerateConnections_scrap.c)
 *     UdpEnumerateEndpoints_scrap @ 0x14016AEA8 (UdpEnumerateEndpoints_scrap.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x14005CFB0 (RtlAcquireReadLockAtDpcLevel.c)
 *     EQoSReferenceQoSFlow @ 0x1400B5270 (EQoSReferenceQoSFlow.c)
 */

__int64 __fastcall InetInspectQueryQoSFlowHandle(__int64 a1)
{
  __int64 v2; // rsi
  __int64 v4; // rdx
  __int64 *v5; // rdi
  __int64 v6; // rdi

  if ( !a1 || !*(_QWORD *)(a1 + 656) )
    return 0LL;
  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(a1 + 632));
  v5 = *(__int64 **)(a1 + 656);
  if ( v5 )
  {
    v2 = 0LL;
    if ( (*(_DWORD *)(a1 + 648) & 0x20) == 0 )
    {
      if ( v5[1] )
        v5 += 2;
      v6 = *v5;
      if ( (int)EQoSReferenceQoSFlow(v6, v4) < 0 )
        v6 = 0LL;
      v2 = v6;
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
