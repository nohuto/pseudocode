/*
 * XREFs of ?FindPendingViewByHwnd@PeoplePaneViewManager@@AEAAJPEAUHWND__@@PEAPEAUIApplicationView@@@Z
 * Callers:
 *     ?HandleViewReady@PeoplePaneViewManager@@AEAAJHAEAV?$shared_ptr@UPeoplePaneViewInfo@@@std@@@Z
 * Callees:
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?GetHwndFromView@PeoplePaneViewManager@@AEAAPEAUHWND__@@PEAUIApplicationView@@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall PeoplePaneViewManager::FindPendingViewByHwnd(
        RTL_SRWLOCK *this,
        HWND a2,
        struct IApplicationView **a3)
{
  PeoplePaneViewManager *v6; // rcx
  __int64 *Ptr; // rdi
  __int64 *v8; // rbx
  unsigned int v9; // ebx
  RTL_SRWLOCK *v11; // [rsp+30h] [rbp+8h] BYREF

  wil::AcquireSRWLockExclusive(&v11, this + 20);
  Ptr = (__int64 *)this[21].Ptr;
  v8 = (__int64 *)this[22].Ptr;
  while ( Ptr != v8 )
  {
    if ( (HWND)PeoplePaneViewManager::GetHwndFromView(
                 v6,
                 (int (__fastcall ***)(struct IApplicationView *, GUID *, __int64 *))*Ptr) == a2 )
    {
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(Ptr);
      *a3 = (struct IApplicationView *)*Ptr;
      v9 = 0;
      goto LABEL_7;
    }
    ++Ptr;
  }
  v9 = -2147023728;
LABEL_7:
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v11);
  return v9;
}
