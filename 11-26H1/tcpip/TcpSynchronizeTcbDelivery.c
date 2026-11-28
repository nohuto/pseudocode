/*
 * XREFs of TcpSynchronizeTcbDelivery @ 0x1400BDDA0
 * Callers:
 *     TcpCreateAndAcceptTcb @ 0x1400A07B0 (TcpCreateAndAcceptTcb.c)
 *     TcpTcbCarefulDatagram @ 0x14013E6D0 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     TcpCreateAndAcceptTcbComplete @ 0x1400BDE20 (TcpCreateAndAcceptTcbComplete.c)
 *     TcpCreateAndConnectTcbComplete @ 0x1400BE3B0 (TcpCreateAndConnectTcbComplete.c)
 */

__int64 __fastcall TcpSynchronizeTcbDelivery(__int64 a1, unsigned int *a2)
{
  __int64 v2; // r10
  __int64 v3; // rax
  __int64 v4; // rax

  v2 = 192LL * *a2;
  ++*(_DWORD *)(v2 + *(_QWORD *)(*(_QWORD *)(a1 + 24) + 128LL) + 16);
  v3 = *(_QWORD *)(a1 + 24);
  if ( *(_BYTE *)(v3 + 162) )
  {
    v4 = *(_QWORD *)(v3 + 128);
    if ( (*(_DWORD *)(a1 + 808) & 0x400) != 0 )
      ++*(_DWORD *)(v2 + v4 + 136);
    else
      ++*(_DWORD *)(v2 + v4 + 140);
  }
  if ( (*(_DWORD *)(a1 + 120) & 1) != 0 )
    return TcpCreateAndConnectTcbComplete((PKSPIN_LOCK)a1);
  else
    return TcpCreateAndAcceptTcbComplete((PKSPIN_LOCK)a1);
}
