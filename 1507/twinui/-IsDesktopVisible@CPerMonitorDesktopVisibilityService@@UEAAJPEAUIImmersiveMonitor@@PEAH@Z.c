/*
 * XREFs of ?IsDesktopVisible@CPerMonitorDesktopVisibilityService@@UEAAJPEAUIImmersiveMonitor@@PEAH@Z @ 0x1800416C0
 * Callers:
 *     <none>
 * Callees:
 *     ?AcquireSRWLockShared@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x180034254 (-AcquireSRWLockShared@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRW.c)
 */

__int64 __fastcall CPerMonitorDesktopVisibilityService::IsDesktopVisible(
        RTL_SRWLOCK *this,
        struct IImmersiveMonitor *a2,
        int *a3)
{
  RTL_SRWLOCK *v5; // rcx
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  wil::AcquireSRWLockShared(&SRWLock, this + 14);
  v5 = SRWLock;
  *a3 = (int)this[13].Ptr;
  if ( v5 )
    ReleaseSRWLockShared(v5);
  return 0LL;
}
