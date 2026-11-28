/*
 * XREFs of Concurrency::task_unsigned_char_::_InitialTaskHandle_void__lambda_df74089869ae7ecb512fdcb150aae3e8__Concurrency::details::_TypeSelectorNoAsync_::_Init @ 0x1801EF49C
 * Callers:
 *     Concurrency::details::_PPLTaskHandle_unsigned_char_Concurrency::task_unsigned_char_::_InitialTaskHandle_void__lambda_df74089869ae7ecb512fdcb150aae3e8__Concurrency::details::_TypeSelectorNoAsync__Concurrency::details::_TaskProcHandle_::invoke @ 0x1801F0380 (Concurrency--details--_PPLTaskHandle_unsigned_char_Concurrency--task_unsigned_char__ea_1801F0380.c)
 * Callees:
 *     std::_Func_impl_no_alloc__lambda_df74089869ae7ecb512fdcb150aae3e8__void_::_Func_impl_no_alloc__lambda_df74089869ae7ecb512fdcb150aae3e8__void___lambda_df74089869ae7ecb512fdcb150aae3e8__const_&_0_ @ 0x1801E294C (std--_Func_impl_no_alloc__lambda_df74089869ae7ecb512fdcb150aae3e8__void_--_Func_impl_no_alloc__l.c)
 *     ??R?$_Func_class@_N$$V@std@@QEBA_NXZ @ 0x1801E6860 (--R-$_Func_class@_N$$V@std@@QEBA_NXZ.c)
 *     ?_FinalizeAndRunContinuations@?$_Task_impl@E@details@Concurrency@@QEAAXE@Z @ 0x1801EF23C (-_FinalizeAndRunContinuations@-$_Task_impl@E@details@Concurrency@@QEAAXE@Z.c)
 *     ?_Perform@?$_Init_func_transformer@X@Concurrency@@SA?AV?$function@$$A6AEXZ@std@@V?$function@$$A6AXXZ@4@@Z @ 0x1801EF918 (-_Perform@-$_Init_func_transformer@X@Concurrency@@SA-AV-$function@$$A6AEXZ@std@@V-$function@$$A6.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Concurrency::task_unsigned_char_::_InitialTaskHandle_void__lambda_df74089869ae7ecb512fdcb150aae3e8__Concurrency::details::_TypeSelectorNoAsync_::_Init(
        __int64 a1)
{
  Concurrency::details::_Task_impl_base *v2; // rsi
  __int64 v3; // rdi
  char v4; // bp
  __int64 v5; // rdx
  __int64 v6; // rcx
  _QWORD v7[7]; // [rsp+20h] [rbp-98h] BYREF
  _QWORD *v8; // [rsp+58h] [rbp-60h]
  _BYTE v9[88]; // [rsp+60h] [rbp-58h] BYREF
  Concurrency::details::_TaskEventLogger *v10; // [rsp+D0h] [rbp+18h]

  v2 = *(Concurrency::details::_Task_impl_base **)(a1 + 8);
  v8 = 0LL;
  v8 = std::_Func_impl_no_alloc__lambda_df74089869ae7ecb512fdcb150aae3e8__void_::_Func_impl_no_alloc__lambda_df74089869ae7ecb512fdcb150aae3e8__void___lambda_df74089869ae7ecb512fdcb150aae3e8__const___0_(v7);
  v3 = Concurrency::_Init_func_transformer<void>::_Perform(v9, v7);
  v10 = (Concurrency::details::_TaskEventLogger *)(*(_QWORD *)(a1 + 8) + 352LL);
  Concurrency::details::_TaskEventLogger::_LogWorkItemStarted(v10);
  v4 = std::_Func_class<bool,>::operator()(v3);
  Concurrency::details::_TaskEventLogger::_LogWorkItemCompleted(v10);
  v6 = *(_QWORD *)(v3 + 56);
  if ( v6 )
  {
    LOBYTE(v5) = v6 != v3;
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v6 + 32LL))(v6, v5);
    *(_QWORD *)(v3 + 56) = 0LL;
  }
  Concurrency::details::_Task_impl<unsigned char>::_FinalizeAndRunContinuations(v2, v4);
}
