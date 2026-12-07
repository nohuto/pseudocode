/*
 * XREFs of ?CleanupFreeBlock@VIDMM_RECYCLE_BLOCK@@QEAA_NPEAVVIDMM_RECYCLE_RANGE@@@Z
 * Callers:
 *     ?DebouncedUnlock@VIDMM_RECYCLE_RANGE@@QEAAJAEA_N@Z
 *     ?FinalizedUnlock@VIDMM_RECYCLE_RANGE@@QEAAXAEA_N@Z
 *     ?IntegrateMultirangeIntoTrees@VIDMM_RECYCLE_HEAP@@QEAAXPEAVVIDMM_RECYCLE_MULTIRANGE@@@Z
 *     ?ShrinkOnTailRangeFree@VIDMM_RECYCLE_BLOCK@@QEAA?AW4VIDMM_RECYCLE_BLOCK_SHRINK_RESULT@@PEAVVIDMM_RECYCLE_RANGE@@@Z
 * Callees:
 *     ?DestroyMultirange@VIDMM_RECYCLE_HEAP_MGR@@QEAAXPEAVVIDMM_RECYCLE_MULTIRANGE@@@Z
 *     ?DestroyRange@VIDMM_RECYCLE_HEAP_MGR@@QEAAXPEAVVIDMM_RECYCLE_RANGE@@@Z
 *     ?RemoveMultirangeFromTree@VIDMM_RECYCLE_HEAP@@QEAAXW4VIDMM_RECYCLE_HEAP_TREE@@PEAVVIDMM_RECYCLE_MULTIRANGE@@@Z
 */

char __fastcall VIDMM_RECYCLE_BLOCK::CleanupFreeBlock(VIDMM_RECYCLE_BLOCK *this, struct VIDMM_RECYCLE_RANGE *a2)
{
  __int64 v3; // rsi
  PLOOKASIDE_LIST_EX *v4; // rbp
  struct VIDMM_RECYCLE_MULTIRANGE *v6; // rdi
  __int64 v7; // r8

  v3 = *((_QWORD *)this + 4);
  v4 = *(PLOOKASIDE_LIST_EX **)(v3 + 8);
  if ( *(_QWORD *)this != 1LL )
  {
    return 0;
  }
  v6 = (struct VIDMM_RECYCLE_MULTIRANGE *)*((_QWORD *)a2 + 17);
  if ( v6 )
  {
    VIDMM_RECYCLE_HEAP::RemoveMultirangeFromTree(*((_QWORD *)this + 4), 2, *((_QWORD *)a2 + 17));
    VIDMM_RECYCLE_HEAP_MGR::DestroyMultirange(v4, v6);
  }
  else
  {
    WdLogSingleEntry2(3LL, (__int64)a2, 2LL);
    WdLogGlobalForLineNumber = 9007;
    RtlAvlRemoveNode(v3 + 64, (__int64)a2);
    *((_DWORD *)a2 + 22) = 3;
  }
  VIDMM_RECYCLE_HEAP_MGR::DestroyRange(v4, a2, v7);
  return 1;
}
