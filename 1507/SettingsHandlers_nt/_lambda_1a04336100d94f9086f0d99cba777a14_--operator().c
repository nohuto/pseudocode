/*
 * XREFs of _lambda_1a04336100d94f9086f0d99cba777a14_::operator() @ 0x1800FEA38
 * Callers:
 *     ?_Do_call@?$_Func_impl@U?$_Callable_obj@V_lambda_1a04336100d94f9086f0d99cba777a14_@@$0A@@std@@V?$allocator@V?$_Func_class@EV?$task@X@Concurrency@@U_Nil@std@@U34@U34@U34@U34@U34@@std@@@2@EV?$task@X@Concurrency@@U_Nil@2@U62@U62@U62@U62@U62@@std@@UEAAE$$QEAV?$task@X@Concurrency@@@Z @ 0x180107990 (-_Do_call@-$_Func_impl@U-$_Callable_obj@V_lambda_1a04336100d94f9086f0d99cba777a14_@@$0A@@std@@V-.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000ADC0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Xbad_function_call@std@@YAXXZ @ 0x18000C9E4 (-_Xbad_function_call@std@@YAXXZ.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??0?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z @ 0x1800FDD70 (--0-$shared_ptr@U-$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall lambda_1a04336100d94f9086f0d99cba777a14_::operator()(__int64 a1, __int64 *a2)
{
  __int64 v4; // rsi
  std::_Ref_count_base *v5; // rcx
  __int64 v7; // [rsp+28h] [rbp-20h] BYREF
  std::_Ref_count_base *v8; // [rsp+30h] [rbp-18h]

  std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>(
    &v7,
    a2);
  v4 = *(_QWORD *)(a1 + 24);
  if ( !v4 )
    std::_Xbad_function_call();
  (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v4 + 16LL))(v4, &v7);
  if ( v8 )
    std::_Ref_count_base::_Decref(v8);
  v5 = (std::_Ref_count_base *)a2[1];
  if ( v5 )
    std::_Ref_count_base::_Decref(v5);
  return 0;
}
