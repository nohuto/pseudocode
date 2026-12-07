/*
 * XREFs of StorpFreeHostMemoryBuffer
 * Callers:
 *     NvmeControllerInitHostMemoryBuffer
 *     NvmeFreeHostMemoryBuffer
 *     StorPortExtendedFunction
 * Callees:
 *     _guard_dispatch_icall
 *     MiniportGetNvmeAdapter
 *     RaMiniportGetRaidAdapter
 */

__int64 __fastcall StorpFreeHostMemoryBuffer(__int64 a1)
{
  _DWORD *v1; // rcx
  __int64 v2; // rsi
  __int64 v3; // rdi
  __int64 NvmeAdapter; // rax
  unsigned int *v5; // rbx
  __int64 v6; // rbp
  __int64 RaidAdapter; // rax
  _MDL *v9; // rcx
  unsigned int *v10; // r14

  v1 = *(_DWORD **)(a1 - 16);
  v2 = 0LL;
  v3 = 0LL;
  if ( (v1[62] & 1) == 0 )
  {
    RaidAdapter = RaMiniportGetRaidAdapter(v1);
    v2 = RaidAdapter;
    if ( RaidAdapter )
    {
      v5 = *(unsigned int **)(RaidAdapter + 5664);
      if ( v5 )
      {
        v6 = *(_QWORD *)(RaidAdapter + 896);
        goto LABEL_10;
      }
      return 3238002689LL;
    }
    return 3238002694LL;
  }
  NvmeAdapter = MiniportGetNvmeAdapter(v1);
  v3 = NvmeAdapter;
  if ( !NvmeAdapter )
  {
    return 3238002694LL;
  }
  v5 = *(unsigned int **)(NvmeAdapter + 1424);
  if ( !v5 )
  {
    return 3238002689LL;
  }
  v6 = *(_QWORD *)(NvmeAdapter + 1160);
  do
  {
LABEL_10:
    v9 = (_MDL *)*((_QWORD *)v5 + 1);
    v10 = *(unsigned int **)v5;
    if ( v9 )
    {
      MmFreePagesFromMdl(v9);
      ExFreePoolWithTag(*((PVOID *)v5 + 1), 0);
    }
    if ( *((_QWORD *)v5 + 3) )
    {
      (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)(v6 + 8) + 24LL))(v6, v5[8], *((_QWORD *)v5 + 2));
    }
    ExFreePoolWithTag(v5, 0);
    v5 = v10;
  }
  while ( v10 );
  if ( v2 )
  {
    *(_QWORD *)(v2 + 5664) = 0LL;
  }
  else if ( v3 )
  {
    *(_QWORD *)(v3 + 1424) = 0LL;
  }
  return 0LL;
}
