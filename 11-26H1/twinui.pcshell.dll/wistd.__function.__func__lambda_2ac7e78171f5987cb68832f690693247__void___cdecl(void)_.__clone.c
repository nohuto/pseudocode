/*
 * XREFs of wistd::__function::__func__lambda_2ac7e78171f5987cb68832f690693247__void___cdecl(void)_::__clone
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$com_ptr_t@UIVirtualDesktop@@Uerr_returncode_policy@wil@@@wil@@QEAA@AEBV01@@Z
 */

__int64 *__fastcall wistd::__function::__func__lambda_2ac7e78171f5987cb68832f690693247__void___cdecl_void__::__clone(
        __int64 a1,
        _QWORD *a2)
{
  *a2 = &off_18076DC30;
  a2[1] = *(_QWORD *)(a1 + 8);
  return wil::com_ptr_t<IVirtualDesktop,wil::err_returncode_policy>::com_ptr_t<IVirtualDesktop,wil::err_returncode_policy>(
           (HSTRING_HEADER *)(a2 + 2),
           (__int64 *)(a1 + 16));
}
