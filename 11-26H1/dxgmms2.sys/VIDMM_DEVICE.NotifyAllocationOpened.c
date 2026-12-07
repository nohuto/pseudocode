/*
 * XREFs of ?NotifyAllocationOpened@VIDMM_DEVICE@@QEAAXPEAUVIDMM_ALLOC@@@Z
 * Callers:
 *     ?OpenOneAllocation@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_DEVICE@@PEAUVIDMM_GLOBAL_ALLOC@@PEAX_NPEAVDXGALLOCATION@@PEAPEAUVIDMM_ALLOC@@@Z
 * Callees:
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     DxgkLogInternalTriageEvent
 */

void __fastcall VIDMM_DEVICE::NotifyAllocationOpened(VIDMM_DEVICE *this, struct VIDMM_ALLOC *a2)
{
  __int64 v2; // rbx
  struct _KTHREAD **v5; // rbx
  __int64 v6; // rcx
  __int64 v7; // r8
  VIDMM_DEVICE **v8; // rdx
  VIDMM_DEVICE *v9; // rax

  v2 = *((_QWORD *)this + 2);
  if ( v2 )
  {
    v5 = (struct _KTHREAD **)(v2 + 144);
    if ( v5 && v5[1] == KeGetCurrentThread() )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 1510;
      DxgkLogInternalTriageEvent(
        v6,
        262146LL,
        v7,
        (__int64)L"bAllowAcquireRecursive || pPushLock == NULL || !m_pPushLock->IsExclusiveOwner()",
        1510LL,
        0LL,
        0LL,
        0LL);
    }
    DXGPUSHLOCK::AcquireExclusive((DXGPUSHLOCK *)v5);
    v8 = (VIDMM_DEVICE **)*((_QWORD *)this + 22);
    v9 = (struct VIDMM_ALLOC *)((char *)a2 + 632);
    if ( *v8 != (VIDMM_DEVICE *)((char *)this + 168) )
    {
      __fastfail(3u);
    }
    *(_QWORD *)v9 = (char *)this + 168;
    *((_QWORD *)a2 + 80) = v8;
    *v8 = v9;
    *((_QWORD *)this + 22) = v9;
    v5[1] = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)v5, 0);
    KeLeaveCriticalRegion();
  }
}
