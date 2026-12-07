/*
 * XREFs of Concurrency::task_bool_::task_bool___lambda_ea73e2aa9741484590daf1fda7e6880a___
 * Callers:
 *     ?InstallApp@CPenWorkspaceExperienceManager@@AEAA?AV?$task@_N@Concurrency@@PEBG0@Z
 * Callees:
 *     ??0task_options@Concurrency@@QEAA@XZ
 *     ??1?$_Hash_vec@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAUHMONITOR__@@UDisplayMonitorInfoStruct@Shell@UI@WindowsUdk@winrt@@@std@@@std@@@std@@@std@@@std@@@std@@QEAA@XZ
 *     ??1task_options@Concurrency@@QEAA@XZ
 *     ?_CreateImpl@?$task@_N@Concurrency@@QEAAXPEAV_CancellationTokenState@details@2@Uscheduler_ptr@2@@Z
 *     ?_Release@_RefCounter@details@Concurrency@@QEAAJXZ
 *     ?_SetTaskCreationCallstack@?$task@_N@Concurrency@@QEAAXAEBV_TaskCreationCallstack@details@2@@Z
 *     ?get_scheduler@task_options@Concurrency@@QEBA?AUscheduler_ptr@2@XZ
 *     Concurrency::task_bool_::_TaskInitWithFunctor_bool__lambda_ea73e2aa9741484590daf1fda7e6880a___
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Concurrency::task_bool_::task_bool___lambda_ea73e2aa9741484590daf1fda7e6880a___(
        __int64 a1,
        __int64 a2)
{
  __int64 scheduler; // rax
  Concurrency::details::_RefCounter *v4; // rbx
  __int64 v5; // rdx
  Concurrency::details::_RefCounter *v6; // rsi
  char *v8; // [rsp+20h] [rbp-39h] BYREF
  __int128 v9; // [rsp+28h] [rbp-31h] BYREF
  __int64 v10; // [rsp+38h] [rbp-21h]
  _BYTE v11[24]; // [rsp+40h] [rbp-19h] BYREF
  Concurrency::details::_RefCounter *v12; // [rsp+58h] [rbp-1h]
  char *retaddr; // [rsp+B8h] [rbp+5Fh]

  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  Concurrency::task_options::task_options((Concurrency::task_options *)v11, a2);
  scheduler = Concurrency::task_options::get_scheduler((__int64)v11, &v8);
  v4 = v12;
  if ( v12 )
  {
    _InterlockedIncrement((volatile signed __int32 *)v12 + 2);
  }
  if ( v4 )
  {
    v5 = (__int64)v4;
    v6 = v4;
  }
  else
  {
    v5 = 2LL;
    v6 = 0LL;
  }
  Concurrency::task<bool>::_CreateImpl((std::_Ref_count_base **)a1, v5, scheduler);
  if ( v6 )
  {
    Concurrency::details::_RefCounter::_Release(v4);
  }
  v9 = 0LL;
  v10 = 0LL;
  v8 = retaddr;
  Concurrency::task<bool>::_SetTaskCreationCallstack((_QWORD *)a1, &v8);
  std::_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoStruct>>>>>>::~_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoStruct>>>>>>((__int64)&v9);
  Concurrency::task_bool_::_TaskInitWithFunctor_bool__lambda_ea73e2aa9741484590daf1fda7e6880a___((Concurrency::details::_Task_impl_base **)a1);
  Concurrency::task_options::~task_options((Concurrency::task_options *)v11);
  return a1;
}
