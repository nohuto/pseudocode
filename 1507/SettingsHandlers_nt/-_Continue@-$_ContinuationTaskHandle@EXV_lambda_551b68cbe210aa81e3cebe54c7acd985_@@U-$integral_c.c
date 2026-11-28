/*
 * XREFs of ?_Continue@?$_ContinuationTaskHandle@EXV_lambda_551b68cbe210aa81e3cebe54c7acd985_@@U?$integral_constant@_N$0A@@std@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@E@Concurrency@@QEBAXU?$integral_constant@_N$0A@@std@@U_TypeSelectorNoAsync@details@3@@Z @ 0x180106550
 * Callers:
 *     ??R?$_PPLTaskHandle@EU?$_ContinuationTaskHandle@EXV_lambda_551b68cbe210aa81e3cebe54c7acd985_@@U?$integral_constant@_N$0A@@std@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@E@Concurrency@@U_ContinuationTaskHandleBase@details@3@@details@Concurrency@@QEBAXXZ @ 0x1800FEF58 (--R-$_PPLTaskHandle@EU-$_ContinuationTaskHandle@EXV_lambda_551b68cbe210aa81e3cebe54c7acd985_@@U-.c)
 * Callees:
 *     ?_Xbad_function_call@std@@YAXXZ @ 0x18000C9E4 (-_Xbad_function_call@std@@YAXXZ.c)
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?_FinalizeAndRunContinuations@?$_Task_impl@E@details@Concurrency@@QEAAXE@Z @ 0x180107D04 (-_FinalizeAndRunContinuations@-$_Task_impl@E@details@Concurrency@@QEAAXE@Z.c)
 *     ?_Perform@?$_Continuation_func_transformer@EX@Concurrency@@SA?AV?$function@$$A6AEE@Z@std@@V?$function@$$A6AXE@Z@4@@Z @ 0x18010A204 (-_Perform@-$_Continuation_func_transformer@EX@Concurrency@@SA-AV-$function@$$A6AEE@Z@std@@V-$fun.c)
 *     ?_Tidy@?$_Func_class@EU_Nil@std@@U12@U12@U12@U12@U12@U12@@std@@IEAAXXZ @ 0x18010B920 (-_Tidy@-$_Func_class@EU_Nil@std@@U12@U12@U12@U12@U12@U12@@std@@IEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Concurrency::task<unsigned char>::_ContinuationTaskHandle<unsigned char,void,_lambda_551b68cbe210aa81e3cebe54c7acd985_,std::integral_constant<bool,0>,Concurrency::details::_TypeSelectorNoAsync>::_Continue(
        __int64 a1)
{
  __int64 v2; // rax
  __int64 v3; // rdi
  _BYTE v5[8]; // [rsp+28h] [rbp-19h] BYREF
  _QWORD *v6; // [rsp+30h] [rbp-11h]
  _QWORD v7[7]; // [rsp+38h] [rbp-9h] BYREF
  _BYTE v8[32]; // [rsp+70h] [rbp+2Fh] BYREF

  v7[5] = -2LL;
  v7[4] = v7;
  v6 = v7;
  v7[6] = v7;
  v7[0] = &std::_Func_impl<std::_Callable_obj<_lambda_551b68cbe210aa81e3cebe54c7acd985_,0>,std::allocator<std::_Func_class<void,unsigned char,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,void,unsigned char,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vftable';
  v7[3] = v7;
  v2 = Concurrency::_Continuation_func_transformer<unsigned char,void>::_Perform(v8, v7);
  v5[0] = *(_BYTE *)(*(_QWORD *)(a1 + 56) + 160LL);
  v3 = *(_QWORD *)(v2 + 24);
  if ( !v3 )
    std::_Xbad_function_call();
  (*(void (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v3 + 16LL))(v3, v5);
  Concurrency::details::_Task_impl<unsigned char>::_FinalizeAndRunContinuations(*(Concurrency::details::_Task_impl_base **)(a1 + 40));
  std::_Func_class<unsigned char,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(v8);
  return std::_Func_class<unsigned char,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(v8);
}
