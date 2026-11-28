/*
 * XREFs of ??_E?$_Func_impl@U?$_Callable_obj@V_lambda_dbaa3b949ac2cf46510194b732ab8022_@@$0A@@wistd@@V?$function_allocator@V?$_Func_class@JPEAUIShellItem2@@W4DESTLISTTYPE@@PEA_NU_Nil@wistd@@U34@U34@U34@@wistd@@@details@2@JPEAUIShellItem2@@W4DESTLISTTYPE@@PEA_NU_Nil@2@U72@U72@U72@@wistd@@UEAAPEAXI@Z @ 0x1803CCD10
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

_QWORD *__fastcall wistd::_Func_impl<wistd::_Callable_obj<_lambda_dbaa3b949ac2cf46510194b732ab8022_,0>,wistd::details::function_allocator<wistd::_Func_class<long,IShellItem2 *,enum DESTLISTTYPE,bool *,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>>,long,IShellItem2 *,enum DESTLISTTYPE,bool *,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::`vector deleting destructor'(
        _QWORD *a1,
        char a2)
{
  *a1 = &wistd::_Func_base<void,enum wil::RegistryChangeKind,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::`vftable';
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(a1);
  return a1;
}
