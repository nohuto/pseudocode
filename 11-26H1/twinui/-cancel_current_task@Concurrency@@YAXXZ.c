/*
 * XREFs of ?cancel_current_task@Concurrency@@YAXXZ @ 0x1801F0208
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_a9be48a136b8428e0d4e09758af609bb__void_::_Do_call @ 0x1801EF100 (std--_Func_impl_no_alloc__lambda_a9be48a136b8428e0d4e09758af609bb__void_--_Do_call.c)
 * Callees:
 *     _CxxThrowException_0 @ 0x180107068 (_CxxThrowException_0.c)
 *     ??0task_canceled@Concurrency@@QEAA@XZ @ 0x1801E5338 (--0task_canceled@Concurrency@@QEAA@XZ.c)
 */

void __noreturn Concurrency::cancel_current_task(void)
{
  _BYTE pExceptionObject[40]; // [rsp+20h] [rbp-28h] BYREF

  Concurrency::task_canceled::task_canceled((Concurrency::task_canceled *)pExceptionObject);
  throw (Concurrency::task_canceled *)pExceptionObject;
}
