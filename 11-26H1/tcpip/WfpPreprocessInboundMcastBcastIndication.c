/*
 * XREFs of WfpPreprocessInboundMcastBcastIndication @ 0x1400FD2F0
 * Callers:
 *     WfpProcessInTransportStackIndication @ 0x1400C6E34 (WfpProcessInTransportStackIndication.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WfpPreprocessInboundMcastBcastIndication(__int64 a1, int a2, int a3)
{
  unsigned int v3; // esi
  __int64 v5; // r9
  __int64 v6; // rax
  __int64 v7; // rbx

  v3 = a2 + a3;
  NetioRetreatNetBufferList(a1, (unsigned int)(a2 + a3), 0LL);
  LOBYTE(v5) = 1;
  v6 = NetioAllocateAndReferenceCloneNetBufferListEx(a1, WfpShimCloneNblComplete, 0LL, v5);
  v7 = v6;
  if ( v6 )
  {
    NetioAdvanceNetBufferList(v6, v3);
    if ( (*(_DWORD *)(a1 + 136) & 0x2000000) != 0 )
      *(_DWORD *)(v7 + 136) |= 0x2000000u;
    if ( (*(_DWORD *)(a1 + 136) & 0x100000) != 0 )
      *(_DWORD *)(v7 + 136) |= 0x100000u;
    if ( (*(_DWORD *)(a1 + 136) & 0x1000000) != 0 )
      *(_DWORD *)(v7 + 136) |= 0x1000000u;
  }
  NetioAdvanceNetBufferList(a1, v3);
  return v7;
}
