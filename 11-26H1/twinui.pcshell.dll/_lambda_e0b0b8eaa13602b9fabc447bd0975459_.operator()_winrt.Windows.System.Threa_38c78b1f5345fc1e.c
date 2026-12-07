/*
 * XREFs of _lambda_e0b0b8eaa13602b9fabc447bd0975459_::operator()_winrt::Windows::System::Threading::ThreadPoolTimer_const_&_
 * Callers:
 *     winrt::impl::delegate_winrt::Windows::System::Threading::TimerElapsedHandler__lambda_e0b0b8eaa13602b9fabc447bd0975459___::Invoke
 * Callees:
 *     ??1?$com_ptr@VListenerWindow@@@winrt@@QEAA@XZ
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ??4?$com_ptr@UIMultitaskingViewVisibilityNotification@@@winrt@@QEAAAEAU01@$$QEAU01@@Z
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?DismissGripperWindowAsync@TouchEdgeGripperHost@@AEAA?AUfire_and_forget@winrt@@_N@Z
 *     ?get@?$weak_ref@VSnapFlyoutHost@@@winrt@@QEBA@XZ
 *     ?StopDismissTimer@TouchEdgeGripperHost@@AEAAXAEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@Z
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 */

// Hidden C++ exception states: #wind=2
void __fastcall lambda_e0b0b8eaa13602b9fabc447bd0975459_::operator()_winrt::Windows::System::Threading::ThreadPoolTimer_const___(
        __int64 *a1,
        __int64 a2)
{
  IUnknownVtbl *lpVtbl; // rbx
  __int64 v3; // rdx
  struct IUnknown v4; // [rsp+30h] [rbp+8h] BYREF
  __int64 v5; // [rsp+38h] [rbp+10h] BYREF
  RTL_SRWLOCK *v6; // [rsp+40h] [rbp+18h] BYREF

  v5 = a2;
  winrt::weak_ref<SnapFlyoutHost>::get(a1, &v4);
  lpVtbl = v4.lpVtbl;
  if ( v4.lpVtbl )
  {
    wil::AcquireSRWLockExclusive(&v6, (RTL_SRWLOCK *)&v4.lpVtbl[9].Release);
    TouchEdgeGripperHost::StopDismissTimer((__int64)lpVtbl, v3);
    HIDWORD(lpVtbl[1].QueryInterface) = 0;
    v5 = 0LL;
    winrt::com_ptr<IMultitaskingViewVisibilityNotification>::operator=((__int64 *)&lpVtbl[2], &v5);
    if ( v5 )
    {
      winrt::com_ptr<ISnapComponent>::unconditional_release_ref(&v5);
    }
    TouchEdgeGripperHost::DismissGripperWindowAsync((__int64)lpVtbl, &v5, 1);
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v6);
  }
  winrt::com_ptr<ListenerWindow>::~com_ptr<ListenerWindow>(&v4);
}
