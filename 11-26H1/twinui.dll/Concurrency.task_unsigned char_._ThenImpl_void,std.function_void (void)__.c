/*
 * XREFs of ??$_ThenImpl@XV?$function@$$A6AXXZ@std@@@?$task@E@Concurrency@@AEBA?AV?$task@X@1@AEBV?$function@$$A6AXXZ@std@@AEAU_ThenImplOptions@details@1@@Z
 * Callers:
 *     Concurrency::task_void_::then__lambda_a9be48a136b8428e0d4e09758af609bb___
 * Callees:
 *     ??0?$_ContinuationTaskHandle@XXV?$function@$$A6AXXZ@std@@U?$integral_constant@_N$0A@@2@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@E@Concurrency@@QEAA@AEBV?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@0AEBV?$function@$$A6AXXZ@4@AEBVtask_continuation_context@2@W4_TaskInliningMode@details@2@@Z
 *     ??2@YAPEAX_K@Z
 *     ?_CreateImpl@?$task@E@Concurrency@@QEAAXPEAV_CancellationTokenState@details@2@Uscheduler_ptr@2@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_ScheduleContinuation@_Task_impl_base@details@Concurrency@@QEAAXPEAU_ContinuationTaskHandleBase@23@@Z
 *     ?_SetTaskCreationCallstack@?$task@_N@Concurrency@@QEAAXAEBV_TaskCreationCallstack@details@2@@Z
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Concurrency::task<unsigned char>::_ThenImpl<void,std::function<void (void)>>(
        Concurrency::details::_Task_impl_base **a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v8; // rax
  volatile signed __int32 *v9; // rcx
  __int64 v10; // rdx
  Concurrency::details::_Task_impl_base *v11; // rbx
  struct Concurrency::details::_ContinuationTaskHandleBase *v12; // rax
  std::_Ref_count_base *v14[2]; // [rsp+38h] [rbp-38h]
  __int64 v15; // [rsp+48h] [rbp-28h]
  __int128 v16; // [rsp+50h] [rbp-20h] BYREF
  __int64 v17; // [rsp+60h] [rbp-10h]
  void *v18; // [rsp+A0h] [rbp+30h]

  if ( !*(_QWORD *)a4 )
  {
    *(_QWORD *)a4 = *((_QWORD *)*a1 + 15);
  }
  *(_QWORD *)a2 = 0LL;
  *(_QWORD *)(a2 + 8) = 0LL;
  v8 = *(_QWORD *)(a4 + 16);
  if ( v8 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v8 + 8));
  }
  v14[0] = *(std::_Ref_count_base **)(a4 + 8);
  v9 = *(volatile signed __int32 **)(a4 + 16);
  v14[1] = (std::_Ref_count_base *)v9;
  v15 = *(_QWORD *)(a4 + 24);
  v10 = *(_QWORD *)a4;
  v16 = 0LL;
  if ( v9 )
  {
    _InterlockedIncrement(v9 + 2);
  }
  v16 = *(_OWORD *)v14;
  v17 = v15;
  Concurrency::task<unsigned char>::_CreateImpl((std::_Ref_count_base **)a2, v10, (__int64)&v16);
  if ( v14[1] )
  {
    std::_Ref_count_base::_Decref(v14[1]);
  }
  *(_BYTE *)(*(_QWORD *)a2 + 12LL) = *((_BYTE *)*a1 + 12) != 0;
  *(_BYTE *)(*(_QWORD *)a2 + 13LL) = 0;
  Concurrency::task<bool>::_SetTaskCreationCallstack((_QWORD *)a2, (char **)(a4 + 32));
  v11 = *a1;
  v18 = operator new(136LL);
  v12 = (struct Concurrency::details::_ContinuationTaskHandleBase *)Concurrency::task<unsigned char>::_ContinuationTaskHandle<void,void,std::function<void (void)>,std::integral_constant<bool,0>,Concurrency::details::_TypeSelectorNoAsync>::_ContinuationTaskHandle<void,void,std::function<void (void)>,std::integral_constant<bool,0>,Concurrency::details::_TypeSelectorNoAsync>(
                                                                      (__int64)v18,
                                                                      a1,
                                                                      (_QWORD *)a2,
                                                                      a3,
                                                                      *(_QWORD *)(a4 + 72),
                                                                      *(_DWORD *)(a4 + 64));
  Concurrency::details::_Task_impl_base::_ScheduleContinuation(v11, v12);
  return a2;
}
