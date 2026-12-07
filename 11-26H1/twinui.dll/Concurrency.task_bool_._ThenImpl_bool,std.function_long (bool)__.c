/*
 * XREFs of ??$_ThenImpl@_NV?$function@$$A6AJ_N@Z@std@@@?$task@_N@Concurrency@@AEBA?AV?$task@J@1@AEBV?$function@$$A6AJ_N@Z@std@@AEAU_ThenImplOptions@details@1@@Z
 * Callers:
 *     Concurrency::task_bool_::then__lambda_4ad9b64675b680e7ce0c253ed5e31955___
 * Callees:
 *     ??$_Assign_counted_range@PEAPEAX@?$vector@PEAXV?$allocator@PEAX@std@@@std@@AEAAXPEAPEAX_K@Z
 *     ??0?$_ContinuationTaskHandle@_NJV?$function@$$A6AJ_N@Z@std@@U?$integral_constant@_N$0A@@2@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@_N@Concurrency@@QEAA@AEBV?$shared_ptr@U?$_Task_impl@_N@details@Concurrency@@@std@@AEBV?$shared_ptr@U?$_Task_impl@J@details@Concurrency@@@4@AEBV?$function@$$A6AJ_N@Z@4@AEBVtask_continuation_context@2@W4_TaskInliningMode@details@2@@Z
 *     ??2@YAPEAX_K@Z
 *     ?_CreateImpl@?$task@J@Concurrency@@QEAAXPEAV_CancellationTokenState@details@2@Uscheduler_ptr@2@@Z
 *     ?_ScheduleContinuation@_Task_impl_base@details@Concurrency@@QEAAXPEAU_ContinuationTaskHandleBase@23@@Z
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Concurrency::task<bool>::_ThenImpl<bool,std::function<long (bool)>>(
        Concurrency::details::_Task_impl_base **a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v8; // rax
  std::_Ref_count_base *v9; // rcx
  void **v10; // rcx
  Concurrency::details::_Task_impl_base *v11; // rbx
  struct Concurrency::details::_ContinuationTaskHandleBase *v12; // rax
  __int128 v14; // [rsp+38h] [rbp-30h] BYREF
  __int64 v15; // [rsp+48h] [rbp-20h]
  void *v16; // [rsp+70h] [rbp+8h]

  if ( !*(_QWORD *)a4 )
  {
    *(_QWORD *)a4 = *((_QWORD *)*a1 + 15);
  }
  *(_QWORD *)a2 = 0LL;
  *(_QWORD *)(a2 + 8) = 0LL;
  v14 = 0LL;
  v8 = *(_QWORD *)(a4 + 16);
  if ( v8 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v8 + 8));
  }
  v14 = *(_OWORD *)(a4 + 8);
  v15 = *(_QWORD *)(a4 + 24);
  Concurrency::task<long>::_CreateImpl((std::_Ref_count_base **)a2, *(_QWORD *)a4, (__int64)&v14);
  *(_BYTE *)(*(_QWORD *)a2 + 12LL) = *((_BYTE *)*a1 + 12) != 0;
  *(_BYTE *)(*(_QWORD *)a2 + 13LL) = 0;
  v9 = *(std::_Ref_count_base **)a2;
  *((_QWORD *)v9 + 40) = *(_QWORD *)(a4 + 32);
  v10 = (void **)((char *)v9 + 328);
  if ( v10 != (void **)(a4 + 40) )
  {
    std::vector<void *>::_Assign_counted_range<void * *>(
      v10,
      *(char **)(a4 + 40),
      (__int64)(*(_QWORD *)(a4 + 48) - *(_QWORD *)(a4 + 40)) >> 3);
  }
  v11 = *a1;
  v16 = operator new(136LL);
  v12 = (struct Concurrency::details::_ContinuationTaskHandleBase *)Concurrency::task<bool>::_ContinuationTaskHandle<bool,long,std::function<long (bool)>,std::integral_constant<bool,0>,Concurrency::details::_TypeSelectorNoAsync>::_ContinuationTaskHandle<bool,long,std::function<long (bool)>,std::integral_constant<bool,0>,Concurrency::details::_TypeSelectorNoAsync>(
                                                                      (__int64)v16,
                                                                      a1,
                                                                      (_QWORD *)a2,
                                                                      a3,
                                                                      *(_QWORD *)(a4 + 72),
                                                                      *(_DWORD *)(a4 + 64));
  Concurrency::details::_Task_impl_base::_ScheduleContinuation(v11, v12);
  return a2;
}
