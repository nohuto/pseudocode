/*
 * XREFs of NtfsGetDeallocatedClusters @ 0x1C00B7650
 * Callers:
 *     NtfsFreeRecentlyDeallocated @ 0x1C0095F00 (NtfsFreeRecentlyDeallocated.c)
 *     NtfsDeallocateClusters @ 0x1C00B8CAC (NtfsDeallocateClusters.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C0003890 (ExAllocateFromNPagedLookasideList.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     LfsQueryLastLsn @ 0x1C00E3344 (LfsQueryLastLsn.c)
 */

_QWORD *__fastcall NtfsGetDeallocatedClusters(__int64 a1, _QWORD *a2, char a3)
{
  _QWORD *v3; // r14
  _QWORD *v7; // rsi
  _QWORD *v9; // rbx
  _QWORD *v10; // rax
  _QWORD *v11; // rax

  v3 = a2 + 202;
  if ( (_QWORD *)*v3 == v3 )
  {
    v7 = 0LL;
  }
  else
  {
    v7 = (_QWORD *)*v3;
    if ( *v3 && FsRtlNumberOfRunsInBaseMcb((PBASE_MCB)(v7 + 2)) <= 0x200 && (v7[7] & 1) == 0 && (!v7[6] || !a3) )
      return v7;
  }
  v9 = a2 + 204;
  if ( a2[204] && (v9 = a2 + 212, a2[212]) )
  {
    v11 = ExAllocateFromNPagedLookasideList(&NtfsDeallocatedClustersLookasideList);
    v9 = v11;
    if ( !v11 )
      return v7;
    memset(v11, 0, 0x40uLL);
    FsRtlInitializeBaseMcb((PBASE_MCB)(v9 + 2), PagedPool);
  }
  else
  {
    v9[5] = 0LL;
  }
  if ( v7 )
  {
    v7[5] = LfsQueryLastLsn(a2[27]);
    *(_DWORD *)(a1 + 12) |= 0x4000000u;
  }
  v10 = (_QWORD *)*v3;
  *v9 = *v3;
  v9[1] = v3;
  if ( (_QWORD *)v10[1] != v3 )
    __fastfail(3u);
  v10[1] = v9;
  v7 = v9;
  *v3 = v9;
  return v7;
}
