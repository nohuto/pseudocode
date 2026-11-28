/*
 * XREFs of ??_E?$_Func_impl@U?$_Callable_obj@V_lambda_11930e0ce811e1f9ae79fcf4668f88c0_@@$0A@@std@@V?$allocator@V?$_Func_class@JPEAUIPropertySet@Collections@Foundation@Windows@@U_Nil@std@@U56@U56@U56@U56@U56@@std@@@2@JPEAUIPropertySet@Collections@Foundation@Windows@@U_Nil@2@U82@U82@U82@U82@U82@@std@@UEAAPEAXI@Z @ 0x1804F6F00
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$_Func_impl@U?$_Callable_obj@V_lambda_11930e0ce811e1f9ae79fcf4668f88c0_@@$0A@@std@@V?$allocator@V?$_Func_class@JPEAUIPropertySet@Collections@Foundation@Windows@@U_Nil@std@@U56@U56@U56@U56@U56@@std@@@2@JPEAUIPropertySet@Collections@Foundation@Windows@@U_Nil@2@U82@U82@U82@U82@U82@@std@@UEAA@XZ @ 0x1804F64DC (--1-$_Func_impl@U-$_Callable_obj@V_lambda_11930e0ce811e1f9ae79fcf4668f88c0_@@$0A@@std@@V-$alloca.c)
 */

_QWORD *__fastcall std::_Func_impl<std::_Callable_obj<_lambda_11930e0ce811e1f9ae79fcf4668f88c0_,0>,std::allocator<std::_Func_class<long,Windows::Foundation::Collections::IPropertySet *,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,long,Windows::Foundation::Collections::IPropertySet *,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vector deleting destructor'(
        _QWORD *a1,
        char a2)
{
  std::_Func_impl<std::_Callable_obj<_lambda_11930e0ce811e1f9ae79fcf4668f88c0_,0>,std::allocator<std::_Func_class<long,Windows::Foundation::Collections::IPropertySet *,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,long,Windows::Foundation::Collections::IPropertySet *,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::~_Func_impl<std::_Callable_obj<_lambda_11930e0ce811e1f9ae79fcf4668f88c0_,0>,std::allocator<std::_Func_class<long,Windows::Foundation::Collections::IPropertySet *,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,long,Windows::Foundation::Collections::IPropertySet *,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
