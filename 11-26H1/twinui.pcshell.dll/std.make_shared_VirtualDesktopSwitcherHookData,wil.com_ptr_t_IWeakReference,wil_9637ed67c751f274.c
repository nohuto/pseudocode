/*
 * XREFs of ??$make_shared@VVirtualDesktopSwitcherHookData@@AEAV?$com_ptr_t@UIWeakReference@@Uerr_failfast_policy@wil@@@wil@@AEAPEAUHHOOK__@@UDispatcherQueue@System@Windows@winrt@@@std@@YA?AV?$shared_ptr@VVirtualDesktopSwitcherHookData@@@0@AEAV?$com_ptr_t@UIWeakReference@@Uerr_failfast_policy@wil@@@wil@@AEAPEAUHHOOK__@@$$QEAUDispatcherQueue@System@Windows@winrt@@@Z
 * Callers:
 *     ??0VirtualDesktopSwitcherHook@@QEAA@V?$com_ptr_t@UIWeakReference@@Uerr_failfast_policy@wil@@@wil@@@Z
 * Callees:
 *     ??$?0AEAV?$com_ptr_t@UIWeakReference@@Uerr_failfast_policy@wil@@@wil@@AEAPEAUHHOOK__@@UDispatcherQueue@System@Windows@winrt@@@?$_Ref_count_obj2@VVirtualDesktopSwitcherHookData@@@std@@QEAA@AEAV?$com_ptr_t@UIWeakReference@@Uerr_failfast_policy@wil@@@wil@@AEAPEAUHHOOK__@@$$QEAUDispatcherQueue@System@Windows@winrt@@@Z
 *     ??2@YAPEAX_K@Z
 */

_QWORD *__fastcall std::make_shared<VirtualDesktopSwitcherHookData,wil::com_ptr_t<IWeakReference,wil::err_failfast_policy> &,HHOOK__ * &,winrt::Windows::System::DispatcherQueue>(
        _QWORD *a1,
        __int64 *a2,
        __int64 *a3,
        __int64 *a4)
{
  __int64 v8; // rax
  void *v10; // [rsp+40h] [rbp+8h]

  v10 = operator new(40LL);
  v8 = std::_Ref_count_obj2<VirtualDesktopSwitcherHookData>::_Ref_count_obj2<VirtualDesktopSwitcherHookData>(
         (__int64)v10,
         a2,
         a3,
         a4);
  a1[1] = v8;
  *a1 = v8 + 16;
  return a1;
}
