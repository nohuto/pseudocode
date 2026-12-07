/*
 * XREFs of ??$?0AEAV?$com_ptr_t@UIWeakReference@@Uerr_failfast_policy@wil@@@wil@@AEAPEAUHHOOK__@@UDispatcherQueue@System@Windows@winrt@@@?$_Ref_count_obj2@VVirtualDesktopSwitcherHookData@@@std@@QEAA@AEAV?$com_ptr_t@UIWeakReference@@Uerr_failfast_policy@wil@@@wil@@AEAPEAUHHOOK__@@$$QEAUDispatcherQueue@System@Windows@winrt@@@Z
 * Callers:
 *     ??$make_shared@VVirtualDesktopSwitcherHookData@@AEAV?$com_ptr_t@UIWeakReference@@Uerr_failfast_policy@wil@@@wil@@AEAPEAUHHOOK__@@UDispatcherQueue@System@Windows@winrt@@@std@@YA?AV?$shared_ptr@VVirtualDesktopSwitcherHookData@@@0@AEAV?$com_ptr_t@UIWeakReference@@Uerr_failfast_policy@wil@@@wil@@AEAPEAUHHOOK__@@$$QEAUDispatcherQueue@System@Windows@winrt@@@Z
 * Callees:
 *     ??$FailFast_HrIfNullMsg@UDispatcherQueue@System@Windows@winrt@@$0A@@in1diag3@details@wil@@YAXPEAXIPEBDJAEBUDispatcherQueue@System@Windows@winrt@@1ZZ
 *     ??0?$com_ptr_t@UITaskViewFrame@@Uerr_exception_policy@wil@@@wil@@QEAA@AEBV01@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 */

__int64 __fastcall std::_Ref_count_obj2<VirtualDesktopSwitcherHookData>::_Ref_count_obj2<VirtualDesktopSwitcherHookData>(
        __int64 a1,
        __int64 *a2,
        __int64 *a3,
        __int64 *a4)
{
  __int64 v5; // rdi
  __int64 v6; // rbx
  __int64 *v7; // rbp
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v10; // [rsp+50h] [rbp+8h] BYREF
  __int64 v11; // [rsp+58h] [rbp+10h] BYREF

  *(_DWORD *)(a1 + 8) = 1;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &std::_Ref_count_obj2<VirtualDesktopSwitcherHookData>::`vftable';
  v5 = *a4;
  *a4 = 0LL;
  v6 = *a3;
  v7 = wil::com_ptr_t<ITaskViewFrame,wil::err_exception_policy>::com_ptr_t<ITaskViewFrame,wil::err_exception_policy>(
         &v11,
         a2);
  wil::com_ptr_t<ITaskViewFrame,wil::err_exception_policy>::com_ptr_t<ITaskViewFrame,wil::err_exception_policy>(
    (__int64 *)(a1 + 16),
    v7);
  *(_QWORD *)(a1 + 24) = v5;
  v10 = 0LL;
  *(_QWORD *)(a1 + 32) = v6;
  wil::details::in1diag3::FailFast_HrIfNullMsg<winrt::Windows::System::DispatcherQueue,0>(
    retaddr,
    (void *)0x44F,
    (__int64)"pcshell\\twinui\\xamlmultitaskingview\\lib\\virtualdesktopswitcherhost.cpp",
    (void *)0x8000FFFFLL,
    (void (__fastcall ****)(_QWORD, __int64 *, __int64 *))(a1 + 24),
    (__int64)"No dispatcher queue for Virtual Desktop Switcher Hook");
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(v7);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v10);
  return a1;
}
