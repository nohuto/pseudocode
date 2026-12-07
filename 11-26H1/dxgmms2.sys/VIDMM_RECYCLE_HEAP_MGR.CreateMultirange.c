/*
 * XREFs of ?CreateMultirange@VIDMM_RECYCLE_HEAP_MGR@@QEAAPEAVVIDMM_RECYCLE_MULTIRANGE@@W4VIDMM_RECYCLE_MULTIRANGE_STATE@@PEAVVIDMM_RECYCLE_BLOCK@@_K2@Z
 * Callers:
 *     ?BuildIdleCommittedMultirangeForRange@VIDMM_RECYCLE_HEAP@@AEAAPEAVVIDMM_RECYCLE_MULTIRANGE@@PEAVVIDMM_RECYCLE_RANGE@@@Z
 *     ?BuildIdleFreeMultirangeForRange@VIDMM_RECYCLE_HEAP@@AEAAPEAVVIDMM_RECYCLE_MULTIRANGE@@PEAVVIDMM_RECYCLE_RANGE@@@Z
 *     ?BuildIdleLockedMultirangeForRange@VIDMM_RECYCLE_HEAP@@AEAAPEAVVIDMM_RECYCLE_MULTIRANGE@@PEAVVIDMM_RECYCLE_RANGE@@@Z
 *     ?CreateBlockAndRange@VIDMM_RECYCLE_HEAP@@AEAAPEAVVIDMM_RECYCLE_MULTIRANGE@@_KIW4VIDMM_HEAP_ALLOCATE_FLAGS@@K@Z
 *     ?IntegrateMultirangeIntoTrees@VIDMM_RECYCLE_HEAP@@QEAAXPEAVVIDMM_RECYCLE_MULTIRANGE@@@Z
 *     ?ShiftTreeMembershipOnDebouncedStateChange@VIDMM_RECYCLE_HEAP@@QEAAXPEAVVIDMM_RECYCLE_RANGE@@@Z
 * Callees:
 *     ?Init@VIDMM_RECYCLE_MULTIRANGE@@QEAAXW4VIDMM_RECYCLE_MULTIRANGE_STATE@@PEAVVIDMM_RECYCLE_BLOCK@@_K2@Z
 */

PVOID __fastcall VIDMM_RECYCLE_HEAP_MGR::CreateMultirange(__int64 a1, int a2, __int64 a3, __int64 a4, __int64 a5)
{
  _LOOKASIDE_LIST_EX *v7; // rcx
  int v10; // eax
  __int64 v11; // rax
  PVOID v12; // rbx

  v7 = *(_LOOKASIDE_LIST_EX **)(a1 + 1320);
  v10 = *(_DWORD *)(a1 + 1620);
  if ( v10 )
  {
    v11 = (unsigned int)(v10 - 1);
    v12 = *(PVOID *)(a1 + 8 * v11 + 1656);
    *(_QWORD *)(a1 + 8 * v11 + 1656) = 0LL;
    --*(_DWORD *)(a1 + 1620);
  }
  else
  {
    v12 = ExAllocateFromLookasideListEx(v7);
  }
  if ( v12 )
  {
    ++*(_DWORD *)(a1 + 1688);
    VIDMM_RECYCLE_MULTIRANGE::Init((__int64)v12, a2, a3, a4, a5);
  }
  return v12;
}
