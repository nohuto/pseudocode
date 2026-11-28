/*
 * XREFs of ?_Do_call@?$_Func_impl@U?$_Callable_obj@V_lambda_1a04336100d94f9086f0d99cba777a14_@@$0A@@std@@V?$allocator@V?$_Func_class@EV?$task@X@Concurrency@@U_Nil@std@@U34@U34@U34@U34@U34@@std@@@2@EV?$task@X@Concurrency@@U_Nil@2@U62@U62@U62@U62@U62@@std@@UEAAE$$QEAV?$task@X@Concurrency@@@Z @ 0x180107990
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_1a04336100d94f9086f0d99cba777a14_::operator() @ 0x1800FEA38 (_lambda_1a04336100d94f9086f0d99cba777a14_--operator().c)
 */

char __fastcall std::_Func_impl<std::_Callable_obj<_lambda_1a04336100d94f9086f0d99cba777a14_,0>,std::allocator<std::_Func_class<unsigned char,Concurrency::task<void>,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,unsigned char,Concurrency::task<void>,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Do_call(
        __int64 a1,
        __int64 *a2)
{
  __int64 v2; // rax
  __int64 v3; // rax
  __int64 v5[3]; // [rsp+20h] [rbp-18h] BYREF

  *(_OWORD *)v5 = 0LL;
  if ( v5 != a2 )
  {
    v2 = a2[1];
    a2[1] = 0LL;
    v5[1] = v2;
    v3 = *a2;
    *a2 = 0LL;
    v5[0] = v3;
  }
  return lambda_1a04336100d94f9086f0d99cba777a14_::operator()(a1 + 8, v5);
}
