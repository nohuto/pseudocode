/*
 * XREFs of ?NotifyAllocationClosed@VIDMM_DEVICE@@QEAAXPEAUVIDMM_ALLOC@@@Z
 * Callers:
 *     ?CloseOneAllocation@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_ALLOC@@PEAPEAUVIDMM_LOCAL_ALLOC@@_NU_D3DDDICB_DESTROYALLOCATION2FLAGS@@PEAPEAU_KEVENT@@@Z
 *     ?OpenOneAllocation@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_DEVICE@@PEAUVIDMM_GLOBAL_ALLOC@@PEAX_NPEAVDXGALLOCATION@@PEAPEAUVIDMM_ALLOC@@@Z
 * Callees:
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     DxgkLogInternalTriageEvent
 */

void __fastcall VIDMM_DEVICE::NotifyAllocationClosed(VIDMM_DEVICE *this, struct VIDMM_ALLOC *a2)
{
  __int64 v2; // rbx
  struct _KTHREAD **v4; // rbx
  __int64 v5; // rcx
  __int64 v6; // r8
  _QWORD *v7; // rax
  __int64 v8; // rdx
  _QWORD *v9; // rcx

  v2 = *((_QWORD *)this + 2);
  if ( v2 )
  {
    v4 = (struct _KTHREAD **)(v2 + 144);
    if ( v4 && v4[1] == KeGetCurrentThread() )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 1510;
      DxgkLogInternalTriageEvent(
        v5,
        262146LL,
        v6,
        (__int64)L"bAllowAcquireRecursive || pPushLock == NULL || !m_pPushLock->IsExclusiveOwner()",
        1510LL,
        0LL,
        0LL,
        0LL);
    }
    DXGPUSHLOCK::AcquireExclusive((DXGPUSHLOCK *)v4);
    v7 = (_QWORD *)((char *)a2 + 632);
    v8 = *((_QWORD *)a2 + 79);
    if ( *(struct VIDMM_ALLOC **)(v8 + 8) != (struct VIDMM_ALLOC *)((char *)a2 + 632)
      || (v9 = (_QWORD *)*((_QWORD *)a2 + 80), (_QWORD *)*v9 != v7) )
    {
      __fastfail(3u);
    }
    *v9 = v8;
    *(_QWORD *)(v8 + 8) = v9;
    *((_QWORD *)a2 + 80) = 0LL;
    *v7 = 0LL;
    v4[1] = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)v4, 0);
    KeLeaveCriticalRegion();
  }
}
