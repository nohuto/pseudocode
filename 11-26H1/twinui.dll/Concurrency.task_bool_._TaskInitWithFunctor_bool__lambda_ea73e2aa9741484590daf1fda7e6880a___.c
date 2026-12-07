/*
 * XREFs of Concurrency::task_bool_::_TaskInitWithFunctor_bool__lambda_ea73e2aa9741484590daf1fda7e6880a___
 * Callers:
 *     Concurrency::task_bool_::task_bool___lambda_ea73e2aa9741484590daf1fda7e6880a___
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ?_ScheduleTask@_Task_impl_base@details@Concurrency@@QEAAXPEAU_TaskProcHandle@23@W4_TaskInliningMode@23@@Z
 */

void __fastcall Concurrency::task_bool_::_TaskInitWithFunctor_bool__lambda_ea73e2aa9741484590daf1fda7e6880a___(
        Concurrency::details::_Task_impl_base **a1)
{
  __int64 i; // rdx
  Concurrency::details::_Task_impl_base *v3; // rdi
  _QWORD *v4; // rdx
  Concurrency::details::_Task_impl_base *v5; // rax

  for ( i = 0LL; i < 2; ++i )
  {
    *((_BYTE *)*a1 + i + 12) = 0;
  }
  Concurrency::details::_TaskEventLogger::_LogScheduleTask((__int64)*a1 + 352, 0LL);
  v3 = *a1;
  v4 = operator new(32LL);
  *v4 = &off_1803EEDB8;
  v4[1] = 0LL;
  v4[2] = 0LL;
  v5 = a1[1];
  if ( v5 )
  {
    _InterlockedIncrement((volatile signed __int32 *)v5 + 2);
  }
  v4[1] = *a1;
  v4[2] = a1[1];
  *v4 = &off_1803EEDC8;
  Concurrency::details::_Task_impl_base::_ScheduleTask(v3, (__int64 (__fastcall ***)(_QWORD, __int64))v4, 0);
}
