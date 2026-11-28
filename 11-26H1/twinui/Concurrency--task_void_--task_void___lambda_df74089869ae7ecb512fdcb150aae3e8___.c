/*
 * XREFs of Concurrency::task_void_::task_void___lambda_df74089869ae7ecb512fdcb150aae3e8___ @ 0x1801E2AD4
 * Callers:
 *     Concurrency::create_task__lambda_df74089869ae7ecb512fdcb150aae3e8___ @ 0x1801E3ECC (Concurrency--create_task__lambda_df74089869ae7ecb512fdcb150aae3e8___.c)
 * Callees:
 *     ??1?$_Hash_vec@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAUHMONITOR__@@UDisplayMonitorInfoStruct@Shell@UI@WindowsUdk@winrt@@@std@@@std@@@std@@@std@@@std@@@std@@QEAA@XZ @ 0x180103E9C (--1-$_Hash_vec@V-$allocator@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_types@U-$pa.c)
 *     ??2@YAPEAX_K@Z @ 0x180106AB4 (--2@YAPEAX_K@Z.c)
 *     Concurrency::task_unsigned_char_::_InitialTaskHandle_void__lambda_df74089869ae7ecb512fdcb150aae3e8__Concurrency::details::_TypeSelectorNoAsync_::_InitialTaskHandle_void__lambda_df74089869ae7ecb512fdcb150aae3e8__Concurrency::details::_TypeSelectorNoAsync_ @ 0x1801E4A20 (Concurrency--task_unsigned_char_--_InitialTaskHandle_void__lambda_df74089869ae7ecb512fdcb150aae3.c)
 *     ??0_TaskCreationCallstack@details@Concurrency@@QEAA@AEBV012@@Z @ 0x1801E4F54 (--0_TaskCreationCallstack@details@Concurrency@@QEAA@AEBV012@@Z.c)
 *     _lambda_df74089869ae7ecb512fdcb150aae3e8_::__lambda_df74089869ae7ecb512fdcb150aae3e8_ @ 0x1801E5500 (_lambda_df74089869ae7ecb512fdcb150aae3e8_--__lambda_df74089869ae7ecb512fdcb150aae3e8_.c)
 *     ?_CreateImpl@?$task@E@Concurrency@@QEAAXPEAV_CancellationTokenState@details@2@Uscheduler_ptr@2@@Z @ 0x1801EE798 (-_CreateImpl@-$task@E@Concurrency@@QEAAXPEAV_CancellationTokenState@details@2@Uscheduler_ptr@2@@.c)
 *     ?_Release@_RefCounter@details@Concurrency@@QEAAJXZ @ 0x1801EFB20 (-_Release@_RefCounter@details@Concurrency@@QEAAJXZ.c)
 *     ?_ScheduleTask@_Task_impl_base@details@Concurrency@@QEAAXPEAU_TaskProcHandle@23@W4_TaskInliningMode@23@@Z @ 0x1801EFFC8 (-_ScheduleTask@_Task_impl_base@details@Concurrency@@QEAAXPEAU_TaskProcHandle@23@W4_TaskInliningM.c)
 *     ?_SetTaskCreationCallstack@?$task@_N@Concurrency@@QEAAXAEBV_TaskCreationCallstack@details@2@@Z @ 0x1801F0020 (-_SetTaskCreationCallstack@-$task@_N@Concurrency@@QEAAXAEBV_TaskCreationCallstack@details@2@@Z.c)
 *     ?get_scheduler@task_options@Concurrency@@QEBA?AUscheduler_ptr@2@XZ @ 0x1801F02BC (-get_scheduler@task_options@Concurrency@@QEBA-AUscheduler_ptr@2@XZ.c)
 */

// Hidden C++ exception states: #wind=6
_QWORD *__fastcall Concurrency::task_void_::task_void___lambda_df74089869ae7ecb512fdcb150aae3e8___(
        _QWORD *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 scheduler; // rax
  volatile signed __int32 *v7; // rbx
  __int64 v8; // rdx
  void **v9; // rax
  char v10; // bl
  __int64 i; // rcx
  __int64 v12; // rbx
  __int64 v13; // rax
  void *v15; // [rsp+20h] [rbp-40h] BYREF
  __int128 v16; // [rsp+28h] [rbp-38h] BYREF
  __int64 v17; // [rsp+38h] [rbp-28h]
  _BYTE v18[8]; // [rsp+40h] [rbp-20h] BYREF
  __int64 v19[3]; // [rsp+48h] [rbp-18h] BYREF
  void *retaddr; // [rsp+88h] [rbp+28h]
  void *v21; // [rsp+A0h] [rbp+40h]

  *a1 = 0LL;
  a1[1] = 0LL;
  scheduler = Concurrency::task_options::get_scheduler(a3, &v15);
  v7 = *(volatile signed __int32 **)(a3 + 24);
  if ( v7 )
    _InterlockedIncrement(v7 + 2);
  v8 = (__int64)v7;
  if ( !v7 )
    v8 = 2LL;
  Concurrency::task<unsigned char>::_CreateImpl(a1, v8, scheduler);
  if ( v7 )
    Concurrency::details::_RefCounter::_Release((Concurrency::details::_RefCounter *)v7);
  if ( *(_BYTE *)(a3 + 48) )
  {
    v9 = (void **)Concurrency::details::_TaskCreationCallstack::_TaskCreationCallstack(
                    (Concurrency::details::_TaskCreationCallstack *)v18,
                    (const struct Concurrency::details::_TaskCreationCallstack *)(a3 + 56));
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
  Concurrency::task<bool>::_SetTaskCreationCallstack(a1, v9);
  if ( (v10 & 2) != 0 )
  {
    v10 &= ~2u;
    std::_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoStruct>>>>>>::~_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoStruct>>>>>>((__int64 *)&v16);
  }
  if ( (v10 & 1) != 0 )
    std::_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoStruct>>>>>>::~_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoStruct>>>>>>(v19);
  for ( i = 0LL; i < 2; ++i )
    *(_BYTE *)(i + *a1 + 12) = 0;
  Concurrency::details::_TaskEventLogger::_LogScheduleTask((Concurrency::details::_TaskEventLogger *)(*a1 + 352LL), 0);
  v12 = *a1;
  v21 = operator new(0x30uLL);
  v13 = Concurrency::task_unsigned_char_::_InitialTaskHandle_void__lambda_df74089869ae7ecb512fdcb150aae3e8__Concurrency::details::_TypeSelectorNoAsync_::_InitialTaskHandle_void__lambda_df74089869ae7ecb512fdcb150aae3e8__Concurrency::details::_TypeSelectorNoAsync_(
          v21,
          a1,
          a2);
  Concurrency::details::_Task_impl_base::_ScheduleTask(v12, v13, 0LL);
  lambda_df74089869ae7ecb512fdcb150aae3e8_::__lambda_df74089869ae7ecb512fdcb150aae3e8_(a2);
  return a1;
}
