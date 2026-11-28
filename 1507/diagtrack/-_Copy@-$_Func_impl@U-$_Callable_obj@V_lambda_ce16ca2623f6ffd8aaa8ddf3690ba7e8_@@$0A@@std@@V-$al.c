/*
 * XREFs of ?_Copy@?$_Func_impl@U?$_Callable_obj@V_lambda_ce16ca2623f6ffd8aaa8ddf3690ba7e8_@@$0A@@std@@V?$allocator@V?$_Func_class@X_KU_Nil@std@@U12@U12@U12@U12@U12@@std@@@2@X_KU_Nil@2@U42@U42@U42@U42@U42@@std@@UEAAPEAV?$_Func_base@X_KU_Nil@std@@U12@U12@U12@U12@U12@@2@PEAX@Z @ 0x18004BBE0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800DCE68 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x1800DCF20 (--2@YAPEAX_K@Z.c)
 */

_QWORD *__fastcall std::_Func_impl<std::_Callable_obj<_lambda_ce16ca2623f6ffd8aaa8ddf3690ba7e8_,0>,std::allocator<std::_Func_class<void,unsigned __int64,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,void,unsigned __int64,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Copy(
        __int64 a1,
        _QWORD *a2)
{
  if ( !a2 )
  {
    a2 = operator new(0x18uLL);
    if ( !a2 )
      std::_Xbad_alloc();
  }
  *a2 = &std::_Func_impl<std::_Callable_obj<_lambda_ce16ca2623f6ffd8aaa8ddf3690ba7e8_,0>,std::allocator<std::_Func_class<void,unsigned __int64,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,void,unsigned __int64,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vftable';
  a2[1] = *(_QWORD *)(a1 + 8);
  return a2;
}
