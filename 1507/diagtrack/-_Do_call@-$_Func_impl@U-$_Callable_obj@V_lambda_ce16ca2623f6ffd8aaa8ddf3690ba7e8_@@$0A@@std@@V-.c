/*
 * XREFs of ?_Do_call@?$_Func_impl@U?$_Callable_obj@V_lambda_ce16ca2623f6ffd8aaa8ddf3690ba7e8_@@$0A@@std@@V?$allocator@V?$_Func_class@X_KU_Nil@std@@U12@U12@U12@U12@U12@@std@@@2@X_KU_Nil@2@U42@U42@U42@U42@U42@@std@@UEAAX$$QEA_K@Z @ 0x18004BC30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Func_impl<std::_Callable_obj<_lambda_ce16ca2623f6ffd8aaa8ddf3690ba7e8_,0>,std::allocator<std::_Func_class<void,unsigned __int64,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,void,unsigned __int64,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Do_call(
        __int64 a1,
        __int64 *a2)
{
  __int64 result; // rax

  result = *a2;
  *(_QWORD *)(*(_QWORD *)(a1 + 8) + 512LL) = *a2;
  return result;
}
