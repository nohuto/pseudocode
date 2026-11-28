/*
 * XREFs of ??R?$_Func_class@_N$$V@std@@QEBA_NXZ @ 0x1801E6860
 * Callers:
 *     ?_Bridge@_TaskProcThunk@details@Concurrency@@SAXPEAX@Z @ 0x1801EDA90 (-_Bridge@_TaskProcThunk@details@Concurrency@@SAXPEAX@Z.c)
 *     ?_CancelAndRunContinuations@?$_Task_impl@E@details@Concurrency@@UEAA_N_N00AEBV?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@@Z @ 0x1801EDC00 (-_CancelAndRunContinuations@-$_Task_impl@E@details@Concurrency@@UEAA_N_N00AEBV-$shared_ptr@U_Exc.c)
 *     ?_CancelAndRunContinuations@?$_Task_impl@J@details@Concurrency@@UEAA_N_N00AEBV?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@@Z @ 0x1801EDDD0 (-_CancelAndRunContinuations@-$_Task_impl@J@details@Concurrency@@UEAA_N_N00AEBV-$shared_ptr@U_Exc.c)
 *     ?_CancelAndRunContinuations@?$_Task_impl@_N@details@Concurrency@@UEAA_N_N00AEBV?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@@Z @ 0x1801EDFA0 (-_CancelAndRunContinuations@-$_Task_impl@_N@details@Concurrency@@UEAA_N_N00AEBV-$shared_ptr@U_Ex.c)
 *     ?_Do_call@?$_Func_impl_no_alloc@V_lambda_052e919cc0e5399df76dff3972c0cac1_@@E$$V@std@@EEAAEXZ @ 0x1801EF0A0 (-_Do_call@-$_Func_impl_no_alloc@V_lambda_052e919cc0e5399df76dff3972c0cac1_@@E$$V@std@@EEAAEXZ.c)
 *     Concurrency::task_unsigned_char_::_InitialTaskHandle_void__lambda_df74089869ae7ecb512fdcb150aae3e8__Concurrency::details::_TypeSelectorNoAsync_::_Init @ 0x1801EF49C (Concurrency--task_unsigned_char_--_InitialTaskHandle_void__lambda_df74089869ae7ecb5_ea_1801EF49C.c)
 *     Concurrency::task_bool_::_InitialTaskHandle_bool__lambda_ea73e2aa9741484590daf1fda7e6880a__Concurrency::details::_TypeSelectorNoAsync_::_Init @ 0x1801EF570 (Concurrency--task_bool_--_InitialTaskHandle_bool__lambda_ea73e2aa9741484590daf1fda7_ea_1801EF570.c)
 *     Concurrency::task_bool_::_InitialTaskHandle_bool__lambda_fe4e8d6bf554d92d0ddbf87ea39411d3__Concurrency::details::_TypeSelectorNoAsync_::_Init @ 0x1801EF620 (Concurrency--task_bool_--_InitialTaskHandle_bool__lambda_fe4e8d6bf554d92d0ddbf87ea3_ea_1801EF620.c)
 *     _lambda_da2275e54fc1f0666cf165c961738c3f_::operator() @ 0x18039BD44 (_lambda_da2275e54fc1f0666cf165c961738c3f_--operator().c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Func_class<bool,>::operator()(__int64 a1)
{
  __int64 v1; // rcx

  v1 = *(_QWORD *)(a1 + 56);
  if ( !v1 )
  {
    std::_Xbad_function_call();
    __debugbreak();
  }
  return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
}
