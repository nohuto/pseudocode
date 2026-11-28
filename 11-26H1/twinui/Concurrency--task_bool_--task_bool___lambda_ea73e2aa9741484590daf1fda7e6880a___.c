/*
 * XREFs of Concurrency::task_bool_::task_bool___lambda_ea73e2aa9741484590daf1fda7e6880a___ @ 0x1801E2C40
 * Callers:
 *     ?InstallApp@CPenWorkspaceExperienceManager@@AEAA?AV?$task@_N@Concurrency@@PEBG0@Z @ 0x1801E8C2C (-InstallApp@CPenWorkspaceExperienceManager@@AEAA-AV-$task@_N@Concurrency@@PEBG0@Z.c)
 * Callees:
 *     ??1?$_Hash_vec@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAUHMONITOR__@@UDisplayMonitorInfoStruct@Shell@UI@WindowsUdk@winrt@@@std@@@std@@@std@@@std@@@std@@@std@@QEAA@XZ @ 0x180103E9C (--1-$_Hash_vec@V-$allocator@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_types@U-$pa.c)
 *     Concurrency::task_bool_::_TaskInitWithFunctor_bool__lambda_ea73e2aa9741484590daf1fda7e6880a___ @ 0x1801E3AEC (Concurrency--task_bool_--_TaskInitWithFunctor_bool__lambda_ea73e2aa9741484590daf1fda7e6880a___.c)
 *     ??0task_options@Concurrency@@QEAA@XZ @ 0x1801E543C (--0task_options@Concurrency@@QEAA@XZ.c)
 *     ??1task_options@Concurrency@@QEAA@XZ @ 0x1801E6034 (--1task_options@Concurrency@@QEAA@XZ.c)
 *     ?_CreateImpl@?$task@_N@Concurrency@@QEAAXPEAV_CancellationTokenState@details@2@Uscheduler_ptr@2@@Z @ 0x1801EE990 (-_CreateImpl@-$task@_N@Concurrency@@QEAAXPEAV_CancellationTokenState@details@2@Uscheduler_ptr@2@.c)
 *     ?_Release@_RefCounter@details@Concurrency@@QEAAJXZ @ 0x1801EFB20 (-_Release@_RefCounter@details@Concurrency@@QEAAJXZ.c)
 *     ?_SetTaskCreationCallstack@?$task@_N@Concurrency@@QEAAXAEBV_TaskCreationCallstack@details@2@@Z @ 0x1801F0020 (-_SetTaskCreationCallstack@-$task@_N@Concurrency@@QEAAXAEBV_TaskCreationCallstack@details@2@@Z.c)
 *     ?get_scheduler@task_options@Concurrency@@QEBA?AUscheduler_ptr@2@XZ @ 0x1801F02BC (-get_scheduler@task_options@Concurrency@@QEBA-AUscheduler_ptr@2@XZ.c)
 */

// Hidden C++ exception states: #wind=5
_QWORD *__fastcall Concurrency::task_bool_::task_bool___lambda_ea73e2aa9741484590daf1fda7e6880a___(_QWORD *a1)
{
  __int64 scheduler; // rax
  Concurrency::details::_RefCounter *v3; // rbx
  __int64 v4; // rdx
  Concurrency::details::_RefCounter *v5; // rsi
  void *v7; // [rsp+20h] [rbp-39h] BYREF
  __int128 v8; // [rsp+28h] [rbp-31h] BYREF
  __int64 v9; // [rsp+38h] [rbp-21h]
  _BYTE v10[24]; // [rsp+40h] [rbp-19h] BYREF
  Concurrency::details::_RefCounter *v11; // [rsp+58h] [rbp-1h]
  void *retaddr; // [rsp+B8h] [rbp+5Fh]

  *a1 = 0LL;
  a1[1] = 0LL;
  Concurrency::task_options::task_options((Concurrency::task_options *)v10);
  scheduler = Concurrency::task_options::get_scheduler(v10, &v7);
  v3 = v11;
  if ( v11 )
    _InterlockedIncrement((volatile signed __int32 *)v11 + 2);
  if ( v3 )
  {
    v4 = (__int64)v3;
    v5 = v3;
  }
  else
  {
    v4 = 2LL;
    v5 = 0LL;
  }
  Concurrency::task<bool>::_CreateImpl(a1, v4, scheduler);
  if ( v5 )
    Concurrency::details::_RefCounter::_Release(v3);
  v8 = 0LL;
  v9 = 0LL;
  v7 = retaddr;
  Concurrency::task<bool>::_SetTaskCreationCallstack(a1, &v7);
  std::_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoStruct>>>>>>::~_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoStruct>>>>>>((__int64 *)&v8);
  Concurrency::task_bool_::_TaskInitWithFunctor_bool__lambda_ea73e2aa9741484590daf1fda7e6880a___(a1);
  Concurrency::task_options::~task_options((Concurrency::task_options *)v10);
  return a1;
}
