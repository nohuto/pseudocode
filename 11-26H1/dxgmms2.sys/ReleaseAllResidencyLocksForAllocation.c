/*
 * XREFs of ReleaseAllResidencyLocksForAllocation
 * Callers:
 *     UpdateAllocationProperty
 * Callees:
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 */

void __fastcall ReleaseAllResidencyLocksForAllocation(__int64 a1, __int64 a2)
{
  _QWORD *v2; // rdi
  _QWORD *i; // rbx
  __int64 v6; // rcx

  v2 = (_QWORD *)(a2 + 112);
  for ( i = *(_QWORD **)(a2 + 112); i != v2; i = (_QWORD *)*i )
  {
    v6 = *(_QWORD *)(*(_QWORD *)(*(i - 5) + 32LL) + 8LL * *(unsigned int *)(*(_QWORD *)(a1 + 24) + 240LL));
    *(_QWORD *)(v6 + 152) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)(v6 + 144), 0);
    KeLeaveCriticalRegion();
  }
  DXGFASTMUTEX::Release((DXGFASTMUTEX *)(a2 + 136));
}
