/*
 * XREFs of ?_Move@?$_Func_impl@U?$_Callable_obj@V_lambda_2c5fa7d77b6e40c485e52a66d96392b0_@@$0A@@std@@V?$allocator@V?$_Func_class@XAEAV?$CComPtr@UIUpdateCollection@@@ATL@@JU_Nil@std@@U34@U34@U34@U34@@std@@@2@XAEAV?$CComPtr@UIUpdateCollection@@@ATL@@JU_Nil@2@U62@U62@U62@U62@@std@@UEAAPEAV?$_Func_base@XAEAV?$CComPtr@UIUpdateCollection@@@ATL@@JU_Nil@std@@U34@U34@U34@U34@@2@PEAX@Z @ 0x18020BC70
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000C724 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x18000C9BC (-_Xbad_alloc@std@@YAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::_Func_impl<std::_Callable_obj<_lambda_2c5fa7d77b6e40c485e52a66d96392b0_,0>,std::allocator<std::_Func_class<void,ATL::CComPtr<IUpdateCollection> &,long,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,void,ATL::CComPtr<IUpdateCollection> &,long,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Move(
        __int64 a1,
        _QWORD *a2)
{
  if ( !a2 )
  {
    a2 = operator new(0x18uLL);
    if ( !a2 )
      std::_Xbad_alloc();
  }
  *a2 = &std::_Func_impl<std::_Callable_obj<_lambda_2c5fa7d77b6e40c485e52a66d96392b0_,0>,std::allocator<std::_Func_class<void,ATL::CComPtr<IUpdateCollection> &,long,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,void,ATL::CComPtr<IUpdateCollection> &,long,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vftable';
  a2[1] = *(_QWORD *)(a1 + 8);
  return a2;
}
