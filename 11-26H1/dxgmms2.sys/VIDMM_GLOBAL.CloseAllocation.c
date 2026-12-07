/*
 * XREFs of ?CloseAllocation@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_MULTI_ALLOC@@_NPEAPEAUVIDMM_LOCAL_ALLOC@@U_D3DDDICB_DESTROYALLOCATION2FLAGS@@PEAPEAU_KEVENT@@@Z
 * Callers:
 *     VidMmCloseAllocation
 *     VidMmTryCloseAllocation
 * Callees:
 *     ?CloseOneAllocation@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_ALLOC@@PEAPEAUVIDMM_LOCAL_ALLOC@@_NU_D3DDDICB_DESTROYALLOCATION2FLAGS@@PEAPEAU_KEVENT@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?LogEvent@DXGPUSHLOCK@@IEAAXXZ
 */

__int64 __fastcall VIDMM_GLOBAL::CloseAllocation(
        VIDMM_GLOBAL *this,
        _EX_RUNDOWN_REF *a2,
        char a3,
        struct VIDMM_LOCAL_ALLOC **a4,
        struct _D3DDDICB_DESTROYALLOCATION2FLAGS a5,
        struct _KEVENT **a6)
{
  struct DXGPROCESS *Current; // rax
  struct DXGPROCESS *v11; // rbx
  DXGPUSHLOCK *v12; // rdi
  __int64 v13; // rdx
  __int64 v14; // r8

  ExWaitForRundownProtectionRelease(a2 + 96);
  Current = DXGPROCESS::GetCurrent();
  v11 = Current;
  if ( Current )
  {
    v12 = (struct DXGPROCESS *)((char *)Current + 184);
    if ( *((struct _KTHREAD **)Current + 24) == KeGetCurrentThread() )
    {
      v11 = 0LL;
    }
    else
    {
      KeEnterCriticalRegion();
      if ( !ExTryAcquirePushLockExclusiveEx((PULONG_PTR)v12, 0) )
      {
        DXGPUSHLOCK::LogEvent(v12, v13, v14);
        ExAcquirePushLockExclusiveEx((PULONG_PTR)v12, 0);
      }
      *((_QWORD *)v12 + 1) = KeGetCurrentThread();
    }
  }
  if ( a4 )
  {
    *a4 = 0LL;
  }
  if ( (int)VIDMM_GLOBAL::CloseOneAllocation(this, (struct VIDMM_ALLOC *)a2, a4, a3, a5, a6) < 0 )
  {
    if ( v11 )
    {
      *((_QWORD *)v11 + 24) = 0LL;
      ExReleasePushLockExclusiveEx((PULONG_PTR)v11 + 23, 0);
      KeLeaveCriticalRegion();
    }
    return 3223191810LL;
  }
  else
  {
    if ( v11 )
    {
      *((_QWORD *)v11 + 24) = 0LL;
      ExReleasePushLockExclusiveEx((PULONG_PTR)v11 + 23, 0);
      KeLeaveCriticalRegion();
    }
    return 0LL;
  }
}
