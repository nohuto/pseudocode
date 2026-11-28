/*
 * XREFs of ?_ToExceptionHolder@?$task_completion_event@E@Concurrency@@CA?AV?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@AEBV34@PEAX@Z @ 0x18010B9C0
 * Callers:
 *     ??$_StoreException@V?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@@?$task_completion_event@E@Concurrency@@QEBA_NV?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@PEAX@Z @ 0x1800FCE48 (--$_StoreException@V-$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@@-$task_completion.c)
 * Callees:
 *     ??0?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z @ 0x1800FDD70 (--0-$shared_ptr@U-$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z.c)
 */

_QWORD *__fastcall Concurrency::task_completion_event<unsigned char>::_ToExceptionHolder(_QWORD *a1, __int64 *a2)
{
  std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>(
    a1,
    a2);
  return a1;
}
