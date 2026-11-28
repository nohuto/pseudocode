/*
 * XREFs of ??$_Cancel@V?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@@?$task_completion_event@E@Concurrency@@QEBA_NV?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@PEAX@Z @ 0x1800FC948
 * Callers:
 *     _lambda_2af8852b6d1d5111bded634e78971745_::operator() @ 0x1800FEAE8 (_lambda_2af8852b6d1d5111bded634e78971745_--operator().c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000ADC0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$_StoreException@V?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@@?$task_completion_event@E@Concurrency@@QEBA_NV?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@PEAX@Z @ 0x1800FCE48 (--$_StoreException@V-$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@@-$task_completion.c)
 *     ??0?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z @ 0x1800FDD70 (--0-$shared_ptr@U-$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_CancelInternal@?$task_completion_event@E@Concurrency@@AEBA_NXZ @ 0x180105F2C (-_CancelInternal@-$task_completion_event@E@Concurrency@@AEBA_NXZ.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Concurrency::task_completion_event<unsigned char>::_Cancel<std::shared_ptr<Concurrency::details::_ExceptionHolder>>(
        __int64 a1,
        __int64 a2)
{
  __int64 v4; // rax
  char v5; // bl
  std::_Ref_count_base *v6; // rcx
  __int64 v8; // [rsp+28h] [rbp-20h] BYREF

  v4 = std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>(
         &v8,
         a2);
  if ( (unsigned __int8)Concurrency::task_completion_event<unsigned char>::_StoreException<std::shared_ptr<Concurrency::details::_ExceptionHolder>>(
                          a1,
                          v4) )
    v5 = Concurrency::task_completion_event<unsigned char>::_CancelInternal(a1);
  else
    v5 = 0;
  v6 = *(std::_Ref_count_base **)(a2 + 8);
  if ( v6 )
    std::_Ref_count_base::_Decref(v6);
  return v5;
}
