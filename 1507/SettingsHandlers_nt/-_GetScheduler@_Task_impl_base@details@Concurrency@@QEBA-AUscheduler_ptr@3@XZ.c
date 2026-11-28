/*
 * XREFs of ?_GetScheduler@_Task_impl_base@details@Concurrency@@QEBA?AUscheduler_ptr@3@XZ @ 0x1801082D0
 * Callers:
 *     ??$_Then@V_lambda_2af8852b6d1d5111bded634e78971745_@@@?$task@X@Concurrency@@QEBA?AV01@AEBV_lambda_2af8852b6d1d5111bded634e78971745_@@PEAV_CancellationTokenState@details@pplx@@_NW4_TaskInliningMode@Custom@@@Z @ 0x1800FCF2C (--$_Then@V_lambda_2af8852b6d1d5111bded634e78971745_@@@-$task@X@Concurrency@@QEBA-AV01@AEBV_lambd.c)
 *     ??$_Then@V_lambda_551b68cbe210aa81e3cebe54c7acd985_@@@?$task@E@Concurrency@@QEBA?AV?$task@X@1@AEBV_lambda_551b68cbe210aa81e3cebe54c7acd985_@@PEAV_CancellationTokenState@details@pplx@@_NW4_TaskInliningMode@Custom@@@Z @ 0x1800FCFCC (--$_Then@V_lambda_551b68cbe210aa81e3cebe54c7acd985_@@@-$task@E@Concurrency@@QEBA-AV-$task@X@1@AE.c)
 * Callees:
 *     ?_GetScheduler@_TaskCollectionImpl@Custom@@QEBA?AUscheduler_ptr@Concurrency@@XZ @ 0x18010BBFC (-_GetScheduler@_TaskCollectionImpl@Custom@@QEBA-AUscheduler_ptr@Concurrency@@XZ.c)
 */

__int64 __fastcall Concurrency::details::_Task_impl_base::_GetScheduler(__int64 a1, __int64 a2)
{
  Custom::_TaskCollectionImpl::_GetScheduler(a1 + 128, a2);
  return a2;
}
