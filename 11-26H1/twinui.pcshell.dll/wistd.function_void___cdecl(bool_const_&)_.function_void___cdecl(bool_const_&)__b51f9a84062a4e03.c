/*
 * XREFs of wistd::function_void___cdecl(bool_const_&)_::function_void___cdecl(bool_const_&)___lambda_9749c4e18566b8d242b244bea4bcaf57__void_
 * Callers:
 *     ?PerformDelayedInitialization@CDesktopPositioner@@UEAAJXZ
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 */

_QWORD *__fastcall wistd::function_void___cdecl_bool_const____::function_void___cdecl_bool_const______lambda_9749c4e18566b8d242b244bea4bcaf57__void_(
        _QWORD *a1,
        _QWORD *a2)
{
  __int64 v3; // rax

  a1[14] = 0LL;
  a1[1] = &off_180793778;
  a1[2] = *a2;
  v3 = a2[1];
  a2[1] = 0LL;
  a1[3] = v3;
  a1[14] = a1 + 1;
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(a2 + 1);
  return a1;
}
