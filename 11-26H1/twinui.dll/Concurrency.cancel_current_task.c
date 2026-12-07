/*
 * XREFs of ?cancel_current_task@Concurrency@@YAXXZ
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_a9be48a136b8428e0d4e09758af609bb__void_::_Do_call
 * Callees:
 *     ??0task_canceled@Concurrency@@QEAA@XZ
 *     _CxxThrowException_0
 */

void __noreturn Concurrency::cancel_current_task(void)
{
  _BYTE pExceptionObject[40]; // [rsp+20h] [rbp-28h] BYREF

  Concurrency::task_canceled::task_canceled((Concurrency::task_canceled *)pExceptionObject);
  throw (Concurrency::task_canceled *)pExceptionObject;
}
