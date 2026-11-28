/*
 * XREFs of ??0?$_ContinuationTaskHandle@XXV_lambda_2af8852b6d1d5111bded634e78971745_@@U?$integral_constant@_N$00@std@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@E@Concurrency@@QEAA@AEBV?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@0AEBV_lambda_2af8852b6d1d5111bded634e78971745_@@AEBVtask_continuation_context@2@W4_TaskInliningMode@Custom@@@Z @ 0x1800FD9EC
 * Callers:
 *     ??$_ThenImpl@XV_lambda_2af8852b6d1d5111bded634e78971745_@@@?$task@E@Concurrency@@AEBA?AV?$task@X@1@AEBV_lambda_2af8852b6d1d5111bded634e78971745_@@PEAV_CancellationTokenState@details@pplx@@AEBVtask_continuation_context@1@Uscheduler_ptr@1@_NW4_TaskInliningMode@Custom@@@Z @ 0x1800FD1B4 (--$_ThenImpl@XV_lambda_2af8852b6d1d5111bded634e78971745_@@@-$task@E@Concurrency@@AEBA-AV-$task@X.c)
 * Callees:
 *     ??0?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z @ 0x1800FDD70 (--0-$shared_ptr@U-$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z.c)
 */

__int64 __fastcall Concurrency::task<unsigned char>::_ContinuationTaskHandle<void,void,_lambda_2af8852b6d1d5111bded634e78971745_,std::integral_constant<bool,1>,Concurrency::details::_TypeSelectorNoAsync>::_ContinuationTaskHandle<void,void,_lambda_2af8852b6d1d5111bded634e78971745_,std::integral_constant<bool,1>,Concurrency::details::_TypeSelectorNoAsync>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 *a4)
{
  __int64 v7; // rax
  __int64 result; // rax

  *(_QWORD *)(a1 + 24) = 0LL;
  *(_BYTE *)(a1 + 33) = 0;
  *(_DWORD *)(a1 + 36) = 0;
  *(_QWORD *)a1 = &Concurrency::details::_PPLTaskHandle<unsigned char,Concurrency::task<unsigned char>::_ContinuationTaskHandle<unsigned char,void,_lambda_551b68cbe210aa81e3cebe54c7acd985_,std::integral_constant<bool,0>,Concurrency::details::_TypeSelectorNoAsync>,Concurrency::details::_ContinuationTaskHandleBase>::`vftable';
  std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>(
    a1 + 40,
    a3);
  *(_BYTE *)(a1 + 16) = 1;
  *(_QWORD *)(a1 + 8) = pplx::details::_UnrealizedChore::_InvokeBridge<Concurrency::details::_PPLTaskHandle<unsigned char,Concurrency::task<unsigned char>::_ContinuationTaskHandle<void,void,_lambda_2af8852b6d1d5111bded634e78971745_,std::integral_constant<bool,1>,Concurrency::details::_TypeSelectorNoAsync>,Concurrency::details::_ContinuationTaskHandleBase>>;
  *(_QWORD *)a1 = &Concurrency::task<unsigned char>::_ContinuationTaskHandle<unsigned char,void,_lambda_551b68cbe210aa81e3cebe54c7acd985_,std::integral_constant<bool,0>,Concurrency::details::_TypeSelectorNoAsync>::`vftable';
  std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>(
    a1 + 56,
    a2);
  v7 = *a4;
  *(_DWORD *)(a1 + 36) = -1;
  *(_QWORD *)(a1 + 72) = v7;
  result = a1;
  *(_BYTE *)(a1 + 33) = 1;
  return result;
}
