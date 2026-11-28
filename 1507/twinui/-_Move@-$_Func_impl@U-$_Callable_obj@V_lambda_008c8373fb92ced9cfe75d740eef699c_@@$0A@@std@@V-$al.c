/*
 * XREFs of ?_Move@?$_Func_impl@U?$_Callable_obj@V_lambda_008c8373fb92ced9cfe75d740eef699c_@@$0A@@std@@V?$allocator@V?$_Func_class@JPEAUIPropertySet@Collections@Foundation@Windows@@U_Nil@std@@U56@U56@U56@U56@U56@@std@@@2@JPEAUIPropertySet@Collections@Foundation@Windows@@U_Nil@2@U82@U82@U82@U82@U82@@std@@UEAAPEAV?$_Func_base@JPEAUIPropertySet@Collections@Foundation@Windows@@U_Nil@std@@U56@U56@U56@U56@U56@@2@PEAX@Z @ 0x1804FB760
 * Callers:
 *     <none>
 * Callees:
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x18013B678 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18013B730 (--2@YAPEAX_K@Z.c)
 *     _lambda_11930e0ce811e1f9ae79fcf4668f88c0_::_lambda_11930e0ce811e1f9ae79fcf4668f88c0_ @ 0x1804F56F8 (_lambda_11930e0ce811e1f9ae79fcf4668f88c0_--_lambda_11930e0ce811e1f9ae79fcf4668f88c0_.c)
 */

_QWORD *__fastcall std::_Func_impl<std::_Callable_obj<_lambda_008c8373fb92ced9cfe75d740eef699c_,0>,std::allocator<std::_Func_class<long,Windows::Foundation::Collections::IPropertySet *,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,long,Windows::Foundation::Collections::IPropertySet *,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Move(
        __int64 a1,
        _QWORD *a2)
{
  _QWORD *v2; // rbx

  v2 = a2;
  if ( !a2 )
  {
    v2 = operator new(0x48uLL);
    if ( !v2 )
      std::_Xbad_alloc();
  }
  if ( v2 )
  {
    *v2 = &std::_Func_impl<std::_Callable_obj<_lambda_008c8373fb92ced9cfe75d740eef699c_,0>,std::allocator<std::_Func_class<long,Windows::Foundation::Collections::IPropertySet *,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,long,Windows::Foundation::Collections::IPropertySet *,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vftable';
    lambda_11930e0ce811e1f9ae79fcf4668f88c0_::_lambda_11930e0ce811e1f9ae79fcf4668f88c0_(
      (__int64)(v2 + 1),
      (_QWORD *)(a1 + 8));
  }
  return v2;
}
