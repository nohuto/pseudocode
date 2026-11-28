/*
 * XREFs of NtfsGetDeallocatedClusters @ 0x140211170
 * Callers:
 *     NtfsFreeRecentlyDeallocated @ 0x14020D260 (NtfsFreeRecentlyDeallocated.c)
 * Callees:
 *     McTemplateU0pp_EtwWriteTransfer @ 0x14003F140 (McTemplateU0pp_EtwWriteTransfer.c)
 *     LfsQueryLastLsn @ 0x140182F60 (LfsQueryLastLsn.c)
 */

__int64 __fastcall NtfsGetDeallocatedClusters(__int64 a1, __int64 *a2, char a3)
{
  __int64 *v3; // rsi
  __int64 v5; // rdi
  int v8; // eax
  __int64 *v9; // rbx
  char *v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rax

  v3 = a2 + 201;
  v5 = a2[201];
  if ( (__int64 *)v5 == a2 + 201 )
  {
    v5 = 0LL;
  }
  else if ( v5 )
  {
    if ( FsRtlNumberOfRunsInBaseMcb((PBASE_MCB)(v5 + 16)) <= 0x200 )
    {
      v8 = *(_DWORD *)(v5 + 56);
      if ( (v8 & 1) == 0 && (v8 & 0x30) == 0 && (!*(_QWORD *)(v5 + 48) || !a3) )
        return v5;
    }
  }
  v9 = a2 + 203;
  if ( a2[203] && (v9 = a2 + 211, a2[211]) || !v9 )
  {
    v10 = (char *)ExAllocateFromLookasideListEx(&NtfsDeallocatedClustersLookasideList);
    v9 = (__int64 *)v10;
    if ( !v10 )
      return v5;
    *(_OWORD *)v10 = 0LL;
    *((_OWORD *)v10 + 1) = 0LL;
    *((_OWORD *)v10 + 2) = 0LL;
    *((_OWORD *)v10 + 3) = 0LL;
    FsRtlInitializeBaseMcbEx((PBASE_MCB)(v10 + 16), PoolType, 1u);
  }
  else
  {
    v9[5] = 0LL;
    *((_DWORD *)v9 + 14) = 0;
    v9[6] = 0LL;
  }
  if ( v5 )
  {
    *(_QWORD *)(v5 + 40) = LfsQueryLastLsn(a2[29]);
    *(_QWORD *)(a1 + 16) |= 0x4000000uLL;
    if ( (*(_QWORD *)(a1 + 16) & 0x100000LL) == 0
      && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x200000000LL) != 0 )
    {
      McTemplateU0pp_EtwWriteTransfer(v11, &strucsup_c17542, v5, *(_QWORD *)(v5 + 40));
    }
  }
  v12 = *v3;
  if ( *(__int64 **)(*v3 + 8) != v3 )
    __fastfail(3u);
  *v9 = v12;
  v5 = (__int64)v9;
  v9[1] = (__int64)v3;
  *(_QWORD *)(v12 + 8) = v9;
  *v3 = (__int64)v9;
  return v5;
}
