/*
 * XREFs of Concurrency::task_void_::then__lambda_a9be48a136b8428e0d4e09758af609bb___ @ 0x1801E41D0
 * Callers:
 *     ?ShowExperienceView@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x1801EC4D8 (-ShowExperienceView@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18008BC9C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1?$_Hash_vec@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAUHMONITOR__@@UDisplayMonitorInfoStruct@Shell@UI@WindowsUdk@winrt@@@std@@@std@@@std@@@std@@@std@@@std@@QEAA@XZ @ 0x180103E9C (--1-$_Hash_vec@V-$allocator@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_types@U-$pa.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     std::_Func_impl_no_alloc__lambda_a9be48a136b8428e0d4e09758af609bb__void_::_Func_impl_no_alloc__lambda_a9be48a136b8428e0d4e09758af609bb__void___lambda_a9be48a136b8428e0d4e09758af609bb__const_&_0_ @ 0x1801E28F4 (std--_Func_impl_no_alloc__lambda_a9be48a136b8428e0d4e09758af609bb__void_--_Func_impl_no_alloc__l.c)
 *     ??$_Assign_counted_range@PEAPEAX@?$vector@PEAXV?$allocator@PEAX@std@@@std@@AEAAXPEAPEAX_K@Z @ 0x1801E3894 (--$_Assign_counted_range@PEAPEAX@-$vector@PEAXV-$allocator@PEAX@std@@@std@@AEAAXPEAPEAX_K@Z.c)
 *     ??$_ThenImpl@XV?$function@$$A6AXXZ@std@@@?$task@E@Concurrency@@AEBA?AV?$task@X@1@AEBV?$function@$$A6AXXZ@std@@AEAU_ThenImplOptions@details@1@@Z @ 0x1801E3B94 (--$_ThenImpl@XV-$function@$$A6AXXZ@std@@@-$task@E@Concurrency@@AEBA-AV-$task@X@1@AEBV-$function@.c)
 *     ??1?$_Func_class@EE@std@@QEAA@XZ @ 0x1801E5738 (--1-$_Func_class@EE@std@@QEAA@XZ.c)
 *     ??1_ThenImplOptions@details@Concurrency@@QEAA@XZ @ 0x1801E5F48 (--1_ThenImplOptions@details@Concurrency@@QEAA@XZ.c)
 *     ??1task_options@Concurrency@@QEAA@XZ @ 0x1801E6034 (--1task_options@Concurrency@@QEAA@XZ.c)
 *     ?_CreateOptions@_ThenImplOptions@details@Concurrency@@SA?AU123@AEBVtask_options@3@AEBVtask_continuation_context@3@AEBUscheduler_ptr@3@@Z @ 0x1801EEA8C (-_CreateOptions@_ThenImplOptions@details@Concurrency@@SA-AU123@AEBVtask_options@3@AEBVtask_conti.c)
 *     ?_NoCallOnDefaultTask_ErrorImpl@_DefaultTaskHelper@details@Concurrency@@SAXXZ @ 0x1801EF8F0 (-_NoCallOnDefaultTask_ErrorImpl@_DefaultTaskHelper@details@Concurrency@@SAXXZ.c)
 *     ?get_continuation_context@task_options@Concurrency@@QEBA?AVtask_continuation_context@2@XZ @ 0x1801F0284 (-get_continuation_context@task_options@Concurrency@@QEBA-AVtask_continuation_context@2@XZ.c)
 */

// Hidden C++ exception states: #wind=8
_QWORD *__fastcall Concurrency::task_void_::then__lambda_a9be48a136b8428e0d4e09758af609bb___(
        Concurrency::details::_Task_impl_base **a1,
        _QWORD *a2,
        _QWORD *a3,
        __int64 a4)
{
  Concurrency::details::_Task_impl_base *v8; // rcx
  __int64 v9; // rax
  __int64 v11; // [rsp+30h] [rbp-D0h] BYREF
  std::_Ref_count_base *v12; // [rsp+38h] [rbp-C8h]
  __int64 v13; // [rsp+40h] [rbp-C0h]
  _BYTE v14[16]; // [rsp+48h] [rbp-B8h] BYREF
  void *v15; // [rsp+58h] [rbp-A8h]
  __int128 v16; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v17; // [rsp+70h] [rbp-90h]
  __int64 v18[10]; // [rsp+80h] [rbp-80h] BYREF
  _QWORD v19[7]; // [rsp+D0h] [rbp-30h] BYREF
  _QWORD *v20; // [rsp+108h] [rbp+8h]
  void *retaddr; // [rsp+148h] [rbp+48h]

  v16 = 0LL;
  v17 = 0LL;
  v15 = retaddr;
  *(_BYTE *)(a4 + 48) = 1;
  *(_QWORD *)(a4 + 56) = retaddr;
  if ( (__int128 *)(a4 + 64) != &v16 )
    std::vector<void *>::_Assign_counted_range<void * *>((void **)(a4 + 64), 0LL, 0LL);
  std::_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoStruct>>>>>>::~_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoStruct>>>>>>((__int64 *)&v16);
  Concurrency::task_options::get_continuation_context(a4, v14);
  v8 = *a1;
  if ( !*a1 )
    Concurrency::details::_DefaultTaskHelper::_NoCallOnDefaultTask_ErrorImpl();
  v9 = *((_QWORD *)v8 + 37);
  if ( v9 )
    _InterlockedIncrement((volatile signed __int32 *)(v9 + 8));
  v11 = *((_QWORD *)v8 + 36);
  v12 = (std::_Ref_count_base *)*((_QWORD *)v8 + 37);
  v13 = *((_QWORD *)v8 + 38);
  Concurrency::details::_ThenImplOptions::_CreateOptions(v18, a4, v14, &v11);
  if ( v12 )
    std::_Ref_count_base::_Decref(v12);
  v20 = 0LL;
  v20 = std::_Func_impl_no_alloc__lambda_a9be48a136b8428e0d4e09758af609bb__void_::_Func_impl_no_alloc__lambda_a9be48a136b8428e0d4e09758af609bb__void___lambda_a9be48a136b8428e0d4e09758af609bb__const___0_(
          v19,
          a3);
  Concurrency::task<unsigned char>::_ThenImpl<void,std::function<void (void)>>(a1, a2, (int)v19, v18);
  std::_Func_class<unsigned char,unsigned char>::~_Func_class<unsigned char,unsigned char>(v19);
  Concurrency::details::_ThenImplOptions::~_ThenImplOptions((Concurrency::details::_ThenImplOptions *)v18);
  Concurrency::details::_ContextCallback::_Reset((Concurrency::details::_ContextCallback *)v14);
  Concurrency::task_options::~task_options((Concurrency::task_options *)a4);
  return a2;
}
