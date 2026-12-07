/*
 * XREFs of SmHpChunkHeapCleanup
 * Callers:
 *     ?StDmCleanup@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_DATA_MGR@1@K@Z
 *     ?StDmStart@?$ST_STORE@USM_TRAITS@@@@SAJPEAU1@PEAU_ST_DATA_MGR@1@PEAU_STDM_PARAMETERS@@K@Z
 * Callees:
 *     ExFreePoolWithTag
 *     SmHpBufferCleanup
 */

void __fastcall SmHpChunkHeapCleanup(__int64 a1)
{
  unsigned int i; // ebx
  __int64 j; // rbx
  void *v4; // rcx
  __int64 v5; // rcx
  _WORD *v6; // rdx

  for ( i = 1; i < *(_DWORD *)(a1 + 256); ++i )
  {
    _BitScanReverse((unsigned int *)&v5, i);
    v6 = (_WORD *)(*(_QWORD *)(a1 + 8 * v5) + 16LL * (i ^ (1 << v5)));
    if ( *(_QWORD *)v6 )
    {
      SmHpBufferCleanup(a1, v6);
    }
  }
  for ( j = 0LL; j != 32; ++j )
  {
    v4 = *(void **)(a1 + 8 * j);
    if ( v4 )
    {
      ExFreePoolWithTag(v4, 0);
    }
  }
}
