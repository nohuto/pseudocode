/*
 * XREFs of Concurrency::task_bool_::_TaskInitWithFunctor_bool__lambda_ea73e2aa9741484590daf1fda7e6880a___ @ 0x1801E3AEC
 * Callers:
 *     Concurrency::task_bool_::task_bool___lambda_ea73e2aa9741484590daf1fda7e6880a___ @ 0x1801E2C40 (Concurrency--task_bool_--task_bool___lambda_ea73e2aa9741484590daf1fda7e6880a___.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180106AB4 (--2@YAPEAX_K@Z.c)
 */

__int64 __fastcall Concurrency::task_bool_::_TaskInitWithFunctor_bool__lambda_ea73e2aa9741484590daf1fda7e6880a___(
        _QWORD *a1)
{
  __int64 i; // rdx
  __int64 v3; // rdi
  _QWORD *v4; // rdx
  __int64 v5; // rax

  for ( i = 0LL; i < 2; ++i )
    *(_BYTE *)(*a1 + i + 12) = 0;
  Concurrency::details::_TaskEventLogger::_LogScheduleTask((Concurrency::details::_TaskEventLogger *)(*a1 + 352LL), 0);
  v3 = *a1;
  v4 = operator new(0x20uLL);
  *v4 = &off_1803EEDB8;
  v4[1] = 0LL;
  v4[2] = 0LL;
  v5 = a1[1];
  if ( v5 )
    _InterlockedIncrement((volatile signed __int32 *)(v5 + 8));
  v4[1] = *a1;
  v4[2] = a1[1];
  *v4 = &off_1803EEDC8;
  return Concurrency::details::_Task_impl_base::_ScheduleTask(v3, v4, 0LL);
}
