/*
 * XREFs of Concurrency::task_bool_::then__lambda_4ad9b64675b680e7ce0c253ed5e31955___ @ 0x1801E405C
 * Callers:
 *     ?OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x1801EA010 (-OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING_.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18008BC9C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1?$_Hash_vec@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAUHMONITOR__@@UDisplayMonitorInfoStruct@Shell@UI@WindowsUdk@winrt@@@std@@@std@@@std@@@std@@@std@@@std@@QEAA@XZ @ 0x180103E9C (--1-$_Hash_vec@V-$allocator@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_types@U-$pa.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     std::_Func_impl_no_alloc__lambda_4ad9b64675b680e7ce0c253ed5e31955__long_bool_::_Func_impl_no_alloc__lambda_4ad9b64675b680e7ce0c253ed5e31955__long_bool___lambda_4ad9b64675b680e7ce0c253ed5e31955__const_&_0_ @ 0x1801E28A4 (std--_Func_impl_no_alloc__lambda_4ad9b64675b680e7ce0c253ed5e31955__long_bool_--_Func_impl_no_all.c)
 *     ??$_Assign_counted_range@PEAPEAX@?$vector@PEAXV?$allocator@PEAX@std@@@std@@AEAAXPEAPEAX_K@Z @ 0x1801E3894 (--$_Assign_counted_range@PEAPEAX@-$vector@PEAXV-$allocator@PEAX@std@@@std@@AEAAXPEAPEAX_K@Z.c)
 *     ??$_ThenImpl@_NV?$function@$$A6AJ_N@Z@std@@@?$task@_N@Concurrency@@AEBA?AV?$task@J@1@AEBV?$function@$$A6AJ_N@Z@std@@AEAU_ThenImplOptions@details@1@@Z @ 0x1801E3CCC (--$_ThenImpl@_NV-$function@$$A6AJ_N@Z@std@@@-$task@_N@Concurrency@@AEBA-AV-$task@J@1@AEBV-$funct.c)
 *     ??0task_options@Concurrency@@QEAA@XZ @ 0x1801E543C (--0task_options@Concurrency@@QEAA@XZ.c)
 *     ??1?$_Func_class@EE@std@@QEAA@XZ @ 0x1801E5738 (--1-$_Func_class@EE@std@@QEAA@XZ.c)
 *     ??1_ThenImplOptions@details@Concurrency@@QEAA@XZ @ 0x1801E5F48 (--1_ThenImplOptions@details@Concurrency@@QEAA@XZ.c)
 *     ??1task_options@Concurrency@@QEAA@XZ @ 0x1801E6034 (--1task_options@Concurrency@@QEAA@XZ.c)
 *     ?_CreateOptions@_ThenImplOptions@details@Concurrency@@SA?AU123@AEBVtask_options@3@AEBVtask_continuation_context@3@AEBUscheduler_ptr@3@@Z @ 0x1801EEA8C (-_CreateOptions@_ThenImplOptions@details@Concurrency@@SA-AU123@AEBVtask_options@3@AEBVtask_conti.c)
 *     ?_NoCallOnDefaultTask_ErrorImpl@_DefaultTaskHelper@details@Concurrency@@SAXXZ @ 0x1801EF8F0 (-_NoCallOnDefaultTask_ErrorImpl@_DefaultTaskHelper@details@Concurrency@@SAXXZ.c)
 *     ?get_continuation_context@task_options@Concurrency@@QEBA?AVtask_continuation_context@2@XZ @ 0x1801F0284 (-get_continuation_context@task_options@Concurrency@@QEBA-AVtask_continuation_context@2@XZ.c)
 */

// Hidden C++ exception states: #wind=8
_QWORD *__fastcall Concurrency::task_bool_::then__lambda_4ad9b64675b680e7ce0c253ed5e31955___(
        Concurrency::details::_Task_impl_base **a1,
        _QWORD *a2,
        _QWORD *a3)
{
  Concurrency::details::_Task_impl_base *v6; // rcx
  __int64 v7; // rax
  _QWORD v9[3]; // [rsp+28h] [rbp-D8h] BYREF
  _BYTE v10[56]; // [rsp+40h] [rbp-C0h] BYREF
  void *v11; // [rsp+78h] [rbp-88h]
  void *v12; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v13[80]; // [rsp+A0h] [rbp-60h] BYREF
  void *v14; // [rsp+F0h] [rbp-10h] BYREF
  std::_Ref_count_base *v15[2]; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v16; // [rsp+108h] [rbp+8h]
  _QWORD *v17; // [rsp+128h] [rbp+28h]
  void *retaddr; // [rsp+158h] [rbp+58h]

  v9[0] = a2;
  Concurrency::task_options::task_options((Concurrency::task_options *)v10);
  *(_OWORD *)v15 = 0LL;
  v16 = 0LL;
  v14 = retaddr;
  v10[48] = 1;
  v11 = retaddr;
  std::vector<void *>::_Assign_counted_range<void * *>(&v12, 0LL, 0LL);
  std::_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoStruct>>>>>>::~_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoStruct>>>>>>((__int64 *)v15);
  Concurrency::task_options::get_continuation_context(v10, v9);
  v6 = *a1;
  if ( !*a1 )
    Concurrency::details::_DefaultTaskHelper::_NoCallOnDefaultTask_ErrorImpl();
  v7 = *((_QWORD *)v6 + 37);
  if ( v7 )
    _InterlockedIncrement((volatile signed __int32 *)(v7 + 8));
  v14 = (void *)*((_QWORD *)v6 + 36);
  v15[0] = *((std::_Ref_count_base **)v6 + 37);
  v15[1] = *((std::_Ref_count_base **)v6 + 38);
  Concurrency::details::_ThenImplOptions::_CreateOptions(v13, v10, v9, &v14);
  if ( v15[0] )
    std::_Ref_count_base::_Decref(v15[0]);
  v17 = 0LL;
  v17 = std::_Func_impl_no_alloc__lambda_4ad9b64675b680e7ce0c253ed5e31955__long_bool_::_Func_impl_no_alloc__lambda_4ad9b64675b680e7ce0c253ed5e31955__long_bool___lambda_4ad9b64675b680e7ce0c253ed5e31955__const___0_(
          &v14,
          a3);
  Concurrency::task<bool>::_ThenImpl<bool,std::function<long (bool)>>(a1, a2, (int)&v14, (__int64)v13);
  std::_Func_class<unsigned char,unsigned char>::~_Func_class<unsigned char,unsigned char>(&v14);
  Concurrency::details::_ThenImplOptions::~_ThenImplOptions((Concurrency::details::_ThenImplOptions *)v13);
  Concurrency::details::_ContextCallback::_Reset((Concurrency::details::_ContextCallback *)v9);
  Concurrency::task_options::~task_options((Concurrency::task_options *)v10);
  return a2;
}
