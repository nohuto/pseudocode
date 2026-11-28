/*
 * XREFs of ??0?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z @ 0x1800FDD70
 * Callers:
 *     ??$?0V_lambda_5324368cecc1700bf09dd4af1be54a48_@@@?$task@X@Concurrency@@QEAA@V_lambda_5324368cecc1700bf09dd4af1be54a48_@@AEBVtask_options@1@@Z @ 0x1800FBEFC (--$-0V_lambda_5324368cecc1700bf09dd4af1be54a48_@@@-$task@X@Concurrency@@QEAA@V_lambda_5324368cec.c)
 *     ??$?0V_lambda_79970520d6ddfc2c97850e4ba1a15c6f_@@@?$task@X@Concurrency@@QEAA@V_lambda_79970520d6ddfc2c97850e4ba1a15c6f_@@AEBVtask_options@1@@Z @ 0x1800FC010 (--$-0V_lambda_79970520d6ddfc2c97850e4ba1a15c6f_@@@-$task@X@Concurrency@@QEAA@V_lambda_79970520d6.c)
 *     ??$?0V_lambda_93c01105bf8db68b510a265c81b79ad7_@@@?$task@X@Concurrency@@QEAA@V_lambda_93c01105bf8db68b510a265c81b79ad7_@@AEBVtask_options@1@@Z @ 0x1800FC124 (--$-0V_lambda_93c01105bf8db68b510a265c81b79ad7_@@@-$task@X@Concurrency@@QEAA@V_lambda_93c01105bf.c)
 *     ??$?0V_lambda_bc8f703ca264af36c0e12bac781dfb5b_@@@?$task@X@Concurrency@@QEAA@V_lambda_bc8f703ca264af36c0e12bac781dfb5b_@@AEBVtask_options@1@@Z @ 0x1800FC238 (--$-0V_lambda_bc8f703ca264af36c0e12bac781dfb5b_@@@-$task@X@Concurrency@@QEAA@V_lambda_bc8f703ca2.c)
 *     ??$?0V_lambda_c7d8a374e10586aa8f67cf34d76c8b42_@@@?$task@X@Concurrency@@QEAA@V_lambda_c7d8a374e10586aa8f67cf34d76c8b42_@@AEBVtask_options@1@@Z @ 0x1800FC34C (--$-0V_lambda_c7d8a374e10586aa8f67cf34d76c8b42_@@@-$task@X@Concurrency@@QEAA@V_lambda_c7d8a374e1.c)
 *     ??$_Cancel@V?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@@?$task_completion_event@E@Concurrency@@QEBA_NV?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@PEAX@Z @ 0x1800FC948 (--$_Cancel@V-$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@@-$task_completion_event@E.c)
 *     ??0?$_ContinuationTaskHandle@EXV_lambda_551b68cbe210aa81e3cebe54c7acd985_@@U?$integral_constant@_N$0A@@std@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@E@Concurrency@@QEAA@AEBV?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@0AEBV_lambda_551b68cbe210aa81e3cebe54c7acd985_@@AEBVtask_continuation_context@2@W4_TaskInliningMode@Custom@@@Z @ 0x1800FD978 (--0-$_ContinuationTaskHandle@EXV_lambda_551b68cbe210aa81e3cebe54c7acd985_@@U-$integral_constant@.c)
 *     ??0?$_ContinuationTaskHandle@XXV_lambda_2af8852b6d1d5111bded634e78971745_@@U?$integral_constant@_N$00@std@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@E@Concurrency@@QEAA@AEBV?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@0AEBV_lambda_2af8852b6d1d5111bded634e78971745_@@AEBVtask_continuation_context@2@W4_TaskInliningMode@Custom@@@Z @ 0x1800FD9EC (--0-$_ContinuationTaskHandle@XXV_lambda_2af8852b6d1d5111bded634e78971745_@@U-$integral_constant@.c)
 *     ??4?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800FE9E8 (--4-$shared_ptr@U-$_Task_impl@E@details@Concurrency@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     _lambda_1a04336100d94f9086f0d99cba777a14_::operator() @ 0x1800FEA38 (_lambda_1a04336100d94f9086f0d99cba777a14_--operator().c)
 *     _lambda_2af8852b6d1d5111bded634e78971745_::operator() @ 0x1800FEAE8 (_lambda_2af8852b6d1d5111bded634e78971745_--operator().c)
 *     ?_CancelAndRunContinuations@?$_Task_impl@E@details@Concurrency@@UEAA_N_N00AEBV?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@@Z @ 0x180105D60 (-_CancelAndRunContinuations@-$_Task_impl@E@details@Concurrency@@UEAA_N_N00AEBV-$shared_ptr@U_Exc.c)
 *     ?_ToExceptionHolder@?$task_completion_event@E@Concurrency@@CA?AV?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@AEBV34@PEAX@Z @ 0x18010B9C0 (-_ToExceptionHolder@-$task_completion_event@E@Concurrency@@CA-AV-$shared_ptr@U_ExceptionHolder@d.c)
 *     ?push_back@?$vector@V?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@V?$allocator@V?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@@2@@std@@QEAAXAEBV?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@2@@Z @ 0x18010BC4C (-push_back@-$vector@V-$shared_ptr@U-$_Task_impl@E@details@Concurrency@@@std@@V-$allocator@V-$sha.c)
 * Callees:
 *     ?_Reset0@?$_Ptr_base@VCHandWritingData@@@std@@QEAAXPEAVCHandWritingData@@PEAV_Ref_count_base@2@@Z @ 0x18010AC14 (-_Reset0@-$_Ptr_base@VCHandWritingData@@@std@@QEAAXPEAVCHandWritingData@@PEAV_Ref_count_base@2@@.c)
 */

_QWORD *__fastcall std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>(
        _QWORD *a1,
        __int64 *a2)
{
  __int64 v3; // r8
  __int64 v4; // rdx

  *a1 = 0LL;
  a1[1] = 0LL;
  v3 = a2[1];
  v4 = *a2;
  if ( v3 )
    _InterlockedIncrement((volatile signed __int32 *)(v3 + 8));
  std::_Ptr_base<CHandWritingData>::_Reset0(a1, v4, v3);
  return a1;
}
