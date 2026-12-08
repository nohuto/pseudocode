/*
 * XREFs of wistd::__function::__func__lambda_1122fa1413f5556f320677f2e06fba22__void___cdecl(enum_wil::RegistryChangeKind)_::__clone
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$com_ptr_t@UIVirtualDesktop@@Uerr_returncode_policy@wil@@@wil@@QEAA@AEBV01@@Z
 *     ??0?$com_ptr_t@VCreationThreadDispatcher@@Uerr_exception_policy@wil@@@wil@@QEAA@AEBV01@@Z
 */

_QWORD *__fastcall wistd::__function::__func__lambda_1122fa1413f5556f320677f2e06fba22__void___cdecl_enum_wil::RegistryChangeKind__::__clone(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v2; // rdi
  _QWORD *v3; // rbx

  v2 = a1 + 8;
  v3 = a2 + 1;
  *a2 = &off_1807937A0;
  wil::com_ptr_t<IVirtualDesktop,wil::err_returncode_policy>::com_ptr_t<IVirtualDesktop,wil::err_returncode_policy>(
    (HSTRING_HEADER *)(a2 + 1),
    (__int64 *)(a1 + 8));
  return wil::com_ptr_t<CreationThreadDispatcher,wil::err_exception_policy>::com_ptr_t<CreationThreadDispatcher,wil::err_exception_policy>(
           v3 + 1,
           (volatile int *)(v2 + 8));
}
