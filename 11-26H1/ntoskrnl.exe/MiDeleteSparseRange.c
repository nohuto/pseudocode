/*
 * XREFs of MiDeleteSparseRange
 * Callers:
 *     MiDeletePfnBitMaps
 * Callees:
 *     MiCaptureSparsePages
 *     MiGetPteAddress
 *     MiPageChainCount
 *     MiReleasePtes
 *     MiReturnPfnList
 *     MiReturnSystemCharges
 */

void __fastcall MiDeleteSparseRange(unsigned __int64 a1, unsigned int a2)
{
  unsigned __int64 *PteAddress; // rbx
  __int64 v4; // rdx
  unsigned __int64 v5; // rax
  __int128 v6; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+30h] [rbp-18h]

  if ( a1 )
  {
    v6 = 0LL;
    v7 = 0LL;
    PteAddress = (unsigned __int64 *)MiGetPteAddress(a1);
    MiCaptureSparsePages(PteAddress, v4, (__int64 *)&v6);
    MiReleasePtes((__int64)&qword_140E369E8, (unsigned __int64)PteAddress, a2);
    if ( MiPageChainCount((_KPROCESS *)&v6) )
    {
      v5 = MiReturnPfnList((__int64)&v6);
      MiReturnSystemCharges((__int64)&MiSystemPartition, v5, v5, 8);
    }
  }
}
