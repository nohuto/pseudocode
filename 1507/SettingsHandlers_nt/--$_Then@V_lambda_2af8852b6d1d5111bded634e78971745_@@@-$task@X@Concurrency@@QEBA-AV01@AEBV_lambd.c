/*
 * XREFs of ??$_Then@V_lambda_2af8852b6d1d5111bded634e78971745_@@@?$task@X@Concurrency@@QEBA?AV01@AEBV_lambda_2af8852b6d1d5111bded634e78971745_@@PEAV_CancellationTokenState@details@pplx@@_NW4_TaskInliningMode@Custom@@@Z @ 0x1800FCF2C
 * Callers:
 *     ?_Perform@?$_WhenAllImpl@XV?$_Array_iterator@V?$task@X@Concurrency@@$04@std@@@details@Concurrency@@SA?AV?$task@X@3@AEBVtask_options@3@V?$_Array_iterator@V?$task@X@Concurrency@@$04@std@@1@Z @ 0x18010A300 (-_Perform@-$_WhenAllImpl@XV-$_Array_iterator@V-$task@X@Concurrency@@$04@std@@@details@Concurrenc.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000ADC0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$_ThenImpl@XV_lambda_2af8852b6d1d5111bded634e78971745_@@@?$task@E@Concurrency@@AEBA?AV?$task@X@1@AEBV_lambda_2af8852b6d1d5111bded634e78971745_@@PEAV_CancellationTokenState@details@pplx@@AEBVtask_continuation_context@1@Uscheduler_ptr@1@_NW4_TaskInliningMode@Custom@@@Z @ 0x1800FD1B4 (--$_ThenImpl@XV_lambda_2af8852b6d1d5111bded634e78971745_@@@-$task@E@Concurrency@@AEBA-AV-$task@X.c)
 *     ??0scheduler_ptr@Concurrency@@QEAA@AEBU01@@Z @ 0x1800FE134 (--0scheduler_ptr@Concurrency@@QEAA@AEBU01@@Z.c)
 *     ?_GetScheduler@_Task_impl_base@details@Concurrency@@QEBA?AUscheduler_ptr@3@XZ @ 0x1801082D0 (-_GetScheduler@_Task_impl_base@details@Concurrency@@QEBA-AUscheduler_ptr@3@XZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Concurrency::task<void>::_Then<_lambda_2af8852b6d1d5111bded634e78971745_>(
        _QWORD *a1,
        __int64 a2,
        int a3,
        int a4)
{
  int v7; // ebx
  struct Concurrency::scheduler_ptr *v8; // rax
  int v10; // [rsp+20h] [rbp-68h]
  _BYTE v11[8]; // [rsp+50h] [rbp-38h] BYREF
  std::_Ref_count_base *v12; // [rsp+58h] [rbp-30h]
  _BYTE v13[24]; // [rsp+68h] [rbp-20h] BYREF

  v7 = (int)a1;
  Concurrency::details::_Task_impl_base::_GetScheduler(*a1, v11);
  v8 = (struct Concurrency::scheduler_ptr *)Concurrency::scheduler_ptr::scheduler_ptr(
                                              (Concurrency::scheduler_ptr *)v13,
                                              (const struct Concurrency::scheduler_ptr *)v11);
  Concurrency::task<unsigned char>::_ThenImpl<void,_lambda_2af8852b6d1d5111bded634e78971745_>(v7, a2, a3, a4, v10, v8);
  if ( v12 )
    std::_Ref_count_base::_Decref(v12);
  return a2;
}
