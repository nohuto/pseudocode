/*
 * XREFs of ??$make_shared@VVirtualDesktopSwitcherHookData@@AEAV?$com_ptr_t@UIWeakReference@@Uerr_failfast_policy@wil@@@wil@@AEAPEAUHHOOK__@@@std@@YA?AV?$shared_ptr@VVirtualDesktopSwitcherHookData@@@0@AEAV?$com_ptr_t@UIWeakReference@@Uerr_failfast_policy@wil@@@wil@@AEAPEAUHHOOK__@@@Z
 * Callers:
 *     ??0VirtualDesktopSwitcherHook@@QEAA@V?$com_ptr_t@UIWeakReference@@Uerr_failfast_policy@wil@@@wil@@@Z
 * Callees:
 *     ??0?$com_ptr_t@UITaskViewFrame@@Uerr_exception_policy@wil@@@wil@@QEAA@AEBV01@@Z
 *     ??0VirtualDesktopSwitcherHookData@@QEAA@V?$com_ptr_t@UIWeakReference@@Uerr_failfast_policy@wil@@@wil@@PEAUHHOOK__@@@Z
 *     ??2@YAPEAX_K@Z
 */

_QWORD *__fastcall std::make_shared<VirtualDesktopSwitcherHookData,wil::com_ptr_t<IWeakReference,wil::err_failfast_policy> &,HHOOK__ * &>(
        _QWORD *a1,
        __int64 *a2,
        __int64 *a3)
{
  _DWORD *v6; // rax
  __int64 *v7; // rsi
  __int64 v8; // rdi
  __int64 *v9; // rax
  _QWORD *result; // rax
  _DWORD *v11; // [rsp+40h] [rbp+8h] BYREF

  v11 = a1;
  v6 = operator new(40LL);
  v11 = v6;
  v7 = (__int64 *)v6;
  *(_OWORD *)v6 = 0LL;
  v6[2] = 1;
  v6[3] = 1;
  *(_QWORD *)v6 = &std::_Ref_count_obj2<VirtualDesktopSwitcherHookData>::`vftable';
  v8 = *a3;
  v9 = wil::com_ptr_t<ITaskViewFrame,wil::err_exception_policy>::com_ptr_t<ITaskViewFrame,wil::err_exception_policy>(
         (__int64 *)&v11,
         a2);
  VirtualDesktopSwitcherHookData::VirtualDesktopSwitcherHookData(v7 + 2, v9, v8);
  result = a1;
  *a1 = v7 + 2;
  a1[1] = v7;
  return result;
}
