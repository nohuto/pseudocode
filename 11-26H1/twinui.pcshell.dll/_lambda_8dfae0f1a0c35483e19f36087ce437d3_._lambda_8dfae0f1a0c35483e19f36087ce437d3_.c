/*
 * XREFs of _lambda_8dfae0f1a0c35483e19f36087ce437d3_::_lambda_8dfae0f1a0c35483e19f36087ce437d3_
 * Callers:
 *     ?SetTitlebarConfiguration@CFrameApplicationPresentation@@UEAAJPEAUIApplicationViewTitlebarConfiguration@@@Z
 * Callees:
 *     ??0?$com_ptr_t@UITaskViewFrame@@Uerr_exception_policy@wil@@@wil@@QEAA@AEBV01@@Z
 */

__int64 *__fastcall lambda_8dfae0f1a0c35483e19f36087ce437d3_::_lambda_8dfae0f1a0c35483e19f36087ce437d3_(
        __int64 *a1,
        __int64 *a2,
        __int64 a3)
{
  __int64 *result; // rax

  wil::com_ptr_t<ITaskViewFrame,wil::err_exception_policy>::com_ptr_t<ITaskViewFrame,wil::err_exception_policy>(a1, a2);
  result = a1;
  a1[1] = a3;
  return result;
}
