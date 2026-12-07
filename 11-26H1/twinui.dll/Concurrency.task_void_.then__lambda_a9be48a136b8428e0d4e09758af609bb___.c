/*
 * XREFs of Concurrency::task_void_::then__lambda_a9be48a136b8428e0d4e09758af609bb___
 * Callers:
 *     ?ShowExperienceView@CPenWorkspaceExperienceManager@@AEAAJXZ
 * Callees:
 *     ??$_Assign_counted_range@PEAPEAX@?$vector@PEAXV?$allocator@PEAX@std@@@std@@AEAAXPEAPEAX_K@Z
 *     ??$_ThenImpl@XV?$function@$$A6AXXZ@std@@@?$task@E@Concurrency@@AEBA?AV?$task@X@1@AEBV?$function@$$A6AXXZ@std@@AEAU_ThenImplOptions@details@1@@Z
 *     ??1?$_Func_class@EE@std@@QEAA@XZ
 *     ??1?$_Hash_vec@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAUHMONITOR__@@UDisplayMonitorInfoStruct@Shell@UI@WindowsUdk@winrt@@@std@@@std@@@std@@@std@@@std@@@std@@QEAA@XZ
 *     ??1_ThenImplOptions@details@Concurrency@@QEAA@XZ
 *     ??1task_options@Concurrency@@QEAA@XZ
 *     ?_CreateOptions@_ThenImplOptions@details@Concurrency@@SA?AU123@AEBVtask_options@3@AEBVtask_continuation_context@3@AEBUscheduler_ptr@3@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_NoCallOnDefaultTask_ErrorImpl@_DefaultTaskHelper@details@Concurrency@@SAXXZ
 *     ?get_continuation_context@task_options@Concurrency@@QEBA?AVtask_continuation_context@2@XZ
 *     __security_check_cookie
 *     std::_Func_impl_no_alloc__lambda_a9be48a136b8428e0d4e09758af609bb__void_::_Func_impl_no_alloc__lambda_a9be48a136b8428e0d4e09758af609bb__void___lambda_a9be48a136b8428e0d4e09758af609bb__const_&_0_
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall Concurrency::task_void_::then__lambda_a9be48a136b8428e0d4e09758af609bb___(
        Concurrency::details::_Task_impl_base **a1,
        __int64 a2,
        _QWORD *a3,
        __int64 a4)
{
  const char *v8; // rdx
  Concurrency::details::_Task_impl_base *v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v13; // [rsp+30h] [rbp-D0h] BYREF
  std::_Ref_count_base *v14; // [rsp+38h] [rbp-C8h]
  __int64 v15; // [rsp+40h] [rbp-C0h]
  _BYTE v16[16]; // [rsp+48h] [rbp-B8h] BYREF
  void *v17; // [rsp+58h] [rbp-A8h]
  __int128 v18; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v19; // [rsp+70h] [rbp-90h]
  _BYTE v20[80]; // [rsp+80h] [rbp-80h] BYREF
  _QWORD v21[7]; // [rsp+D0h] [rbp-30h] BYREF
  _QWORD *v22; // [rsp+108h] [rbp+8h]
  void *retaddr; // [rsp+148h] [rbp+48h]

  v18 = 0LL;
  v19 = 0LL;
  v17 = retaddr;
  *(_BYTE *)(a4 + 48) = 1;
  *(_QWORD *)(a4 + 56) = retaddr;
  if ( (__int128 *)(a4 + 64) != &v18 )
  {
    std::vector<void *>::_Assign_counted_range<void * *>((void **)(a4 + 64), 0LL, 0LL);
  }
  std::_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoStruct>>>>>>::~_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoStruct>>>>>>((__int64)&v18);
  Concurrency::task_options::get_continuation_context(a4, (Concurrency::details::_ContextCallback *)v16);
  v9 = *a1;
  if ( !*a1 )
  {
    Concurrency::details::_DefaultTaskHelper::_NoCallOnDefaultTask_ErrorImpl(0LL, v8);
  }
  v10 = *((_QWORD *)v9 + 37);
  if ( v10 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v10 + 8));
  }
  v13 = *((_QWORD *)v9 + 36);
  v14 = (std::_Ref_count_base *)*((_QWORD *)v9 + 37);
  v15 = *((_QWORD *)v9 + 38);
  Concurrency::details::_ThenImplOptions::_CreateOptions(
    (__int64)v20,
    a4,
    (Concurrency::details::_RefCounter *)v16,
    &v13);
  if ( v14 )
  {
    std::_Ref_count_base::_Decref(v14);
  }
  v22 = 0LL;
  v22 = std::_Func_impl_no_alloc__lambda_a9be48a136b8428e0d4e09758af609bb__void_::_Func_impl_no_alloc__lambda_a9be48a136b8428e0d4e09758af609bb__void___lambda_a9be48a136b8428e0d4e09758af609bb__const___0_(
          v21,
          a3);
  Concurrency::task<unsigned char>::_ThenImpl<void,std::function<void (void)>>(a1, a2, (__int64)v21, (__int64)v20);
  std::_Func_class<unsigned char,unsigned char>::~_Func_class<unsigned char,unsigned char>((__int64)v21, v11);
  Concurrency::details::_ThenImplOptions::~_ThenImplOptions((Concurrency::details::_ThenImplOptions *)v20);
  Concurrency::details::_ContextCallback::_Reset((__int64)v16);
  Concurrency::task_options::~task_options((Concurrency::task_options *)a4);
  return a2;
}
