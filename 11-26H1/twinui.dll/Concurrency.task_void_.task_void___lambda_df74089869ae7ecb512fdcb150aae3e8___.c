/*
 * XREFs of Concurrency::task_void_::task_void___lambda_df74089869ae7ecb512fdcb150aae3e8___
 * Callers:
 *     Concurrency::create_task__lambda_df74089869ae7ecb512fdcb150aae3e8___
 * Callees:
 *     ??0_TaskCreationCallstack@details@Concurrency@@QEAA@AEBV012@@Z
 *     ??1?$_Hash_vec@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAUHMONITOR__@@UDisplayMonitorInfoStruct@Shell@UI@WindowsUdk@winrt@@@std@@@std@@@std@@@std@@@std@@@std@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?_CreateImpl@?$task@E@Concurrency@@QEAAXPEAV_CancellationTokenState@details@2@Uscheduler_ptr@2@@Z
 *     ?_Release@_RefCounter@details@Concurrency@@QEAAJXZ
 *     ?_ScheduleTask@_Task_impl_base@details@Concurrency@@QEAAXPEAU_TaskProcHandle@23@W4_TaskInliningMode@23@@Z
 *     ?_SetTaskCreationCallstack@?$task@_N@Concurrency@@QEAAXAEBV_TaskCreationCallstack@details@2@@Z
 *     ?get_scheduler@task_options@Concurrency@@QEBA?AUscheduler_ptr@2@XZ
 *     _lambda_df74089869ae7ecb512fdcb150aae3e8_::__lambda_df74089869ae7ecb512fdcb150aae3e8_
 *     Concurrency::task_unsigned_char_::_InitialTaskHandle_void__lambda_df74089869ae7ecb512fdcb150aae3e8__Concurrency::details::_TypeSelectorNoAsync_::_InitialTaskHandle_void__lambda_df74089869ae7ecb512fdcb150aae3e8__Concurrency::details::_TypeSelectorNoAsync_
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall Concurrency::task_void_::task_void___lambda_df74089869ae7ecb512fdcb150aae3e8___(
        __int64 a1,
        _QWORD *a2,
        __int64 a3)
{
  __int64 scheduler; // rax
  volatile signed __int32 *v7; // rbx
  __int64 v8; // rdx
  void **v9; // rax
  char v10; // bl
  __int64 i; // rcx
  Concurrency::details::_Task_impl_base *v12; // rbx
  _QWORD *v13; // rax
  void *v15; // [rsp+20h] [rbp-40h] BYREF
  __int128 v16; // [rsp+28h] [rbp-38h] BYREF
  __int64 v17; // [rsp+38h] [rbp-28h]
  void *v18; // [rsp+40h] [rbp-20h] BYREF
  _BYTE v19[24]; // [rsp+48h] [rbp-18h] BYREF
  void *retaddr; // [rsp+88h] [rbp+28h]
  _QWORD *v21; // [rsp+A0h] [rbp+40h]

  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  scheduler = Concurrency::task_options::get_scheduler(a3, &v15);
  v7 = *(volatile signed __int32 **)(a3 + 24);
  if ( v7 )
  {
    _InterlockedIncrement(v7 + 2);
  }
  v8 = (__int64)v7;
  if ( !v7 )
  {
    v8 = 2LL;
  }
  Concurrency::task<unsigned char>::_CreateImpl((std::_Ref_count_base **)a1, v8, scheduler);
  if ( v7 )
  {
    Concurrency::details::_RefCounter::_Release((Concurrency::details::_RefCounter *)v7);
  }
  if ( *(_BYTE *)(a3 + 48) )
  {
    v9 = Concurrency::details::_TaskCreationCallstack::_TaskCreationCallstack(&v18, (void **)(a3 + 56));
    v10 = 1;
  }
  else
  {
    v16 = 0LL;
    v17 = 0LL;
    v15 = retaddr;
    v9 = &v15;
    v10 = 2;
  }
  Concurrency::task<bool>::_SetTaskCreationCallstack((_QWORD *)a1, (char **)v9);
  if ( (v10 & 2) != 0 )
  {
    v10 &= ~2u;
    std::_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoStruct>>>>>>::~_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoStruct>>>>>>((__int64)&v16);
  }
  if ( (v10 & 1) != 0 )
  {
    std::_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoStruct>>>>>>::~_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoStruct>>>>>>((__int64)v19);
  }
  for ( i = 0LL; i < 2; ++i )
  {
    *(_BYTE *)(i + *(_QWORD *)a1 + 12) = 0;
  }
  Concurrency::details::_TaskEventLogger::_LogScheduleTask(*(_QWORD *)a1 + 352LL, 0LL);
  v12 = *(Concurrency::details::_Task_impl_base **)a1;
  v21 = operator new(48LL);
  v13 = Concurrency::task_unsigned_char_::_InitialTaskHandle_void__lambda_df74089869ae7ecb512fdcb150aae3e8__Concurrency::details::_TypeSelectorNoAsync_::_InitialTaskHandle_void__lambda_df74089869ae7ecb512fdcb150aae3e8__Concurrency::details::_TypeSelectorNoAsync_(
          v21,
          (_QWORD *)a1,
          a2);
  Concurrency::details::_Task_impl_base::_ScheduleTask(v12, (__int64 (__fastcall ***)(_QWORD, __int64))v13, 0);
  lambda_df74089869ae7ecb512fdcb150aae3e8_::__lambda_df74089869ae7ecb512fdcb150aae3e8_((__int64)a2);
  return a1;
}
