/*
 * XREFs of ?Decommit@VIDMM_RECYCLE_MULTIRANGE@@QEAAXXZ
 * Callers:
 *     ?FreeGlobal@VIDMM_RECYCLE_HEAP_MGR@@UEAAXPEAUVIDMM_HEAP_ALLOC@@PEAX_N@Z
 * Callees:
 *     ?Decommit@VIDMM_RECYCLE_RANGE@@QEAAXXZ
 *     ?Destroy@VIDMM_RECYCLE_MULTIRANGE@@QEAAXXZ
 *     ?IntegrateMultirangeIntoTrees@VIDMM_RECYCLE_HEAP@@QEAAXPEAVVIDMM_RECYCLE_MULTIRANGE@@@Z
 */

void __fastcall VIDMM_RECYCLE_MULTIRANGE::Decommit(struct VIDMM_RECYCLE_MULTIRANGE *Entry)
{
  VIDMM_RECYCLE_RANGE *v1; // rbx
  __int64 v3; // rbx
  __int64 v4; // rax
  __int64 v5; // r8
  __int64 v6; // rdx

  v1 = (VIDMM_RECYCLE_RANGE *)*((_QWORD *)Entry + 8);
  while ( 1 )
  {
    VIDMM_RECYCLE_RANGE::Decommit(v1);
    if ( v1 == *((VIDMM_RECYCLE_RANGE **)Entry + 9) )
    {
      break;
    }
    v5 = *((_QWORD *)v1 + 15);
    v6 = *((_QWORD *)v1 + 9);
    v1 = 0LL;
    if ( v5 != v6 + 72 )
    {
      v1 = (VIDMM_RECYCLE_RANGE *)(v5 - 120);
    }
  }
  VIDMM_RECYCLE_HEAP::IntegrateMultirangeIntoTrees(*(VIDMM_RECYCLE_HEAP **)(*((_QWORD *)Entry + 10) + 32LL), Entry);
  v3 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)Entry + 10) + 32LL) + 8LL);
  VIDMM_RECYCLE_MULTIRANGE::Destroy(Entry);
  v4 = *(unsigned int *)(v3 + 1620);
  if ( (unsigned int)v4 >= 4 )
  {
    ExFreeToLookasideListEx(*(PLOOKASIDE_LIST_EX *)(v3 + 1320), Entry);
  }
  else
  {
    *(_QWORD *)(v3 + 8 * v4 + 1656) = Entry;
    ++*(_DWORD *)(v3 + 1620);
  }
  --*(_DWORD *)(v3 + 1688);
}
