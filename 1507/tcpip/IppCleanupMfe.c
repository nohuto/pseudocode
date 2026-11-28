/*
 * XREFs of IppCleanupMfe @ 0x1C0168804
 * Callers:
 *     IppDereferenceMfe @ 0x1C0168FA0 (IppDereferenceMfe.c)
 * Callees:
 *     IppDereferenceCompartment @ 0x1C003D954 (IppDereferenceCompartment.c)
 *     IppDereferenceNeighbor @ 0x1C00541CC (IppDereferenceNeighbor.c)
 *     IppCompleteAndFreePacketList @ 0x1C00AEC14 (IppCompleteAndFreePacketList.c)
 */

void __fastcall IppCleanupMfe(_QWORD *P)
{
  __int64 v1; // rbp
  __int64 **v2; // rdi
  __int64 *v4; // rsi
  __int64 v5; // rax
  __int64 v6; // rcx

  v1 = P[6];
  v2 = (__int64 **)(P + 12);
  while ( *v2 != (__int64 *)v2 )
  {
    v4 = *v2;
    v5 = **v2;
    if ( (__int64 **)(*v2)[1] != v2 || *(__int64 **)(v5 + 8) != v4 )
      __fastfail(3u);
    *v2 = (__int64 *)v5;
    *(_QWORD *)(v5 + 8) = v2;
    v6 = v4[2];
    if ( v6 )
    {
      IppDereferenceNeighbor(v6);
      v4[2] = 0LL;
    }
    ExFreePoolWithTag(v4, 0x666D5049u);
  }
  if ( *((_DWORD *)P + 28) )
  {
    IppCompleteAndFreePacketList(P[15], 0LL);
    *((_DWORD *)P + 34) = 0;
  }
  ExFreePoolWithTag(P, 0x666D5049u);
  if ( v1 )
    IppDereferenceCompartment(v1);
}
