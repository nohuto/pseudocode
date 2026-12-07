/*
 * XREFs of Concurrency::task_bool_::then__lambda_4ad9b64675b680e7ce0c253ed5e31955___
 * Callers:
 *     ?OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z
 * Callees:
 *     ??$_Assign_counted_range@PEAPEAX@?$vector@PEAXV?$allocator@PEAX@std@@@std@@AEAAXPEAPEAX_K@Z
 *     ??$_ThenImpl@_NV?$function@$$A6AJ_N@Z@std@@@?$task@_N@Concurrency@@AEBA?AV?$task@J@1@AEBV?$function@$$A6AJ_N@Z@std@@AEAU_ThenImplOptions@details@1@@Z
 *     ??0task_options@Concurrency@@QEAA@XZ
 *     ??1?$_Func_class@EE@std@@QEAA@XZ
 *     ??1?$_Hash_vec@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAUHMONITOR__@@UDisplayMonitorInfoStruct@Shell@UI@WindowsUdk@winrt@@@std@@@std@@@std@@@std@@@std@@@std@@QEAA@XZ
 *     ??1_ThenImplOptions@details@Concurrency@@QEAA@XZ
 *     ??1task_options@Concurrency@@QEAA@XZ
 *     ?_CreateOptions@_ThenImplOptions@details@Concurrency@@SA?AU123@AEBVtask_options@3@AEBVtask_continuation_context@3@AEBUscheduler_ptr@3@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_NoCallOnDefaultTask_ErrorImpl@_DefaultTaskHelper@details@Concurrency@@SAXXZ
 *     ?get_continuation_context@task_options@Concurrency@@QEBA?AVtask_continuation_context@2@XZ
 *     __security_check_cookie
 *     std::_Func_impl_no_alloc__lambda_4ad9b64675b680e7ce0c253ed5e31955__long_bool_::_Func_impl_no_alloc__lambda_4ad9b64675b680e7ce0c253ed5e31955__long_bool___lambda_4ad9b64675b680e7ce0c253ed5e31955__const_&_0_
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall Concurrency::task_bool_::then__lambda_4ad9b64675b680e7ce0c253ed5e31955___(
        Concurrency::details::_Task_impl_base **a1,
        __int64 a2,
        _QWORD *a3)
{
  const char *v6; // rdx
  Concurrency::details::_Task_impl_base *v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rdx
  _QWORD v11[3]; // [rsp+28h] [rbp-D8h] BYREF
  _BYTE v12[56]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v13; // [rsp+78h] [rbp-88h]
  void *v14; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v15[80]; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v16; // [rsp+F0h] [rbp-10h] BYREF
  std::_Ref_count_base *v17[2]; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v18; // [rsp+108h] [rbp+8h]
  _QWORD *v19; // [rsp+128h] [rbp+28h]
  __int64 retaddr; // [rsp+158h] [rbp+58h]

  v11[0] = a2;
  Concurrency::task_options::task_options((Concurrency::task_options *)v12, a2);
  *(_OWORD *)v17 = 0LL;
  v18 = 0LL;
  v16 = retaddr;
  v12[48] = 1;
  v13 = retaddr;
  std::vector<void *>::_Assign_counted_range<void * *>(&v14, 0LL, 0LL);
  std::_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoStruct>>>>>>::~_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoStruct>>>>>>((__int64)v17);
  Concurrency::task_options::get_continuation_context((__int64)v12, (Concurrency::details::_ContextCallback *)v11);
  v7 = *a1;
  if ( !*a1 )
  {
    Concurrency::details::_DefaultTaskHelper::_NoCallOnDefaultTask_ErrorImpl(0LL, v6);
  }
  v8 = *((_QWORD *)v7 + 37);
  if ( v8 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v8 + 8));
  }
  v16 = *((_QWORD *)v7 + 36);
  v17[0] = *((std::_Ref_count_base **)v7 + 37);
  v17[1] = *((std::_Ref_count_base **)v7 + 38);
  Concurrency::details::_ThenImplOptions::_CreateOptions(
    (__int64)v15,
    (__int64)v12,
    (Concurrency::details::_RefCounter *)v11,
    &v16);
  if ( v17[0] )
  {
    std::_Ref_count_base::_Decref(v17[0]);
  }
  v19 = 0LL;
  v19 = std::_Func_impl_no_alloc__lambda_4ad9b64675b680e7ce0c253ed5e31955__long_bool_::_Func_impl_no_alloc__lambda_4ad9b64675b680e7ce0c253ed5e31955__long_bool___lambda_4ad9b64675b680e7ce0c253ed5e31955__const___0_(
          &v16,
          a3);
  Concurrency::task<bool>::_ThenImpl<bool,std::function<long (bool)>>(a1, a2, (__int64)&v16, (__int64)v15);
  std::_Func_class<unsigned char,unsigned char>::~_Func_class<unsigned char,unsigned char>((__int64)&v16, v9);
  Concurrency::details::_ThenImplOptions::~_ThenImplOptions((Concurrency::details::_ThenImplOptions *)v15);
  Concurrency::details::_ContextCallback::_Reset((__int64)v11);
  Concurrency::task_options::~task_options((Concurrency::task_options *)v12);
  return a2;
}
