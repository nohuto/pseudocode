/*
 * XREFs of ??0?$_ContinuationTaskHandle@_NJV?$function@$$A6AJ_N@Z@std@@U?$integral_constant@_N$0A@@2@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@_N@Concurrency@@QEAA@AEBV?$shared_ptr@U?$_Task_impl@_N@details@Concurrency@@@std@@AEBV?$shared_ptr@U?$_Task_impl@J@details@Concurrency@@@4@AEBV?$function@$$A6AJ_N@Z@4@AEBVtask_continuation_context@2@W4_TaskInliningMode@details@2@@Z @ 0x1801E48F8
 * Callers:
 *     ??$_ThenImpl@_NV?$function@$$A6AJ_N@Z@std@@@?$task@_N@Concurrency@@AEBA?AV?$task@J@1@AEBV?$function@$$A6AJ_N@Z@std@@AEAU_ThenImplOptions@details@1@@Z @ 0x1801E3CCC (--$_ThenImpl@_NV-$function@$$A6AJ_N@Z@std@@@-$task@_N@Concurrency@@AEBA-AV-$task@J@1@AEBV-$funct.c)
 * Callees:
 *     ??0?$function@$$A6AJ_N@Z@std@@QEAA@AEBV01@@Z @ 0x1801E4C54 (--0-$function@$$A6AJ_N@Z@std@@QEAA@AEBV01@@Z.c)
 *     ??0_ContinuationTaskHandleBase@details@Concurrency@@QEAA@XZ @ 0x1801E4E18 (--0_ContinuationTaskHandleBase@details@Concurrency@@QEAA@XZ.c)
 *     ?_Resolve@_ContextCallback@details@Concurrency@@QEAAX_N@Z @ 0x1801EFBE0 (-_Resolve@_ContextCallback@details@Concurrency@@QEAAX_N@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Concurrency::task<bool>::_ContinuationTaskHandle<bool,long,std::function<long (bool)>,std::integral_constant<bool,0>,Concurrency::details::_TypeSelectorNoAsync>::_ContinuationTaskHandle<bool,long,std::function<long (bool)>,std::integral_constant<bool,0>,Concurrency::details::_TypeSelectorNoAsync>(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3,
        __int64 a4,
        __int64 a5,
        int a6)
{
  __int64 v10; // rax
  __int64 v11; // rax

  Concurrency::details::_ContinuationTaskHandleBase::_ContinuationTaskHandleBase((Concurrency::details::_ContinuationTaskHandleBase *)a1);
  *(_QWORD *)a1 = &Concurrency::details::_PPLTaskHandle<long,Concurrency::task<bool>::_ContinuationTaskHandle<bool,long,std::function<long (bool)>,std::integral_constant<bool,0>,Concurrency::details::_TypeSelectorNoAsync>,Concurrency::details::_ContinuationTaskHandleBase>::`vftable';
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  v10 = a3[1];
  if ( v10 )
    _InterlockedIncrement((volatile signed __int32 *)(v10 + 8));
  *(_QWORD *)(a1 + 40) = *a3;
  *(_QWORD *)(a1 + 48) = a3[1];
  *(_QWORD *)a1 = &Concurrency::task<bool>::_ContinuationTaskHandle<bool,long,std::function<long (bool)>,std::integral_constant<bool,0>,Concurrency::details::_TypeSelectorNoAsync>::`vftable';
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  v11 = a2[1];
  if ( v11 )
    _InterlockedIncrement((volatile signed __int32 *)(v11 + 8));
  *(_QWORD *)(a1 + 56) = *a2;
  *(_QWORD *)(a1 + 64) = a2[1];
  std::function<long (bool)>::function<long (bool)>(a1 + 72, a4);
  *(_BYTE *)(a1 + 32) = 0;
  if ( a1 + 16 != a5 )
  {
    Concurrency::details::_ContextCallback::_Reset((Concurrency::details::_ContextCallback *)(a1 + 16));
    Concurrency::details::_ContextCallback::_Assign((Concurrency::details::_ContextCallback *)(a1 + 16), *(void **)a5);
  }
  *(_BYTE *)(a1 + 24) = *(_BYTE *)(a5 + 8);
  Concurrency::details::_ContextCallback::_Resolve(
    (Concurrency::details::_ContextCallback *)(a1 + 16),
    *(_BYTE *)(*a2 + 12LL));
  *(_DWORD *)(a1 + 36) = a6;
  return a1;
}
