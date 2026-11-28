/*
 * XREFs of ??0CCopyMoveToEnumeration@@QEAA@_N@Z @ 0x1804A31CC
 * Callers:
 *     ?EnumSubCommands@CCopyMoveToMenuCommand@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z @ 0x1804A3830 (-EnumSubCommands@CCopyMoveToMenuCommand@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?Refresh@CAutoDestItemsList@@QEAAJAEBV?$function@$$A6AJPEAUIShellItem2@@W4DESTLISTTYPE@@PEA_N@Z@wistd@@@Z @ 0x180580538 (-Refresh@CAutoDestItemsList@@QEAAJAEBV-$function@$$A6AJPEAUIShellItem2@@W4DESTLISTTYPE@@PEA_N@Z@.c)
 *     ?_Tidy@?$_Func_class@JPEAUIShellItem2@@W4DESTLISTTYPE@@PEA_NU_Nil@wistd@@U34@U34@U34@@wistd@@IEAAXXZ @ 0x180580A64 (-_Tidy@-$_Func_class@JPEAUIShellItem2@@W4DESTLISTTYPE@@PEA_NU_Nil@wistd@@U34@U34@U34@@wistd@@IEA.c)
 */

CCopyMoveToEnumeration *__fastcall CCopyMoveToEnumeration::CCopyMoveToEnumeration(
        CCopyMoveToEnumeration *this,
        char a2)
{
  char *v3; // rcx
  _QWORD v5[14]; // [rsp+20h] [rbp-88h] BYREF

  *((_BYTE *)this + 12) = a2;
  *(_QWORD *)this = &CCopyMoveToEnumeration::`vftable';
  *((_DWORD *)this + 2) = 1;
  v3 = (char *)this + 16;
  *(_QWORD *)v3 = &CAutoDestItemsList::`vftable';
  *((_DWORD *)v3 + 2) = 0;
  *((_QWORD *)v3 + 2) = 0LL;
  *((_DWORD *)v3 + 6) = 0;
  *((_DWORD *)v3 + 7) = 50;
  *((_DWORD *)this + 12) = 0;
  v5[0] = &wistd::_Func_impl<wistd::_Callable_obj<_lambda_dbaa3b949ac2cf46510194b732ab8022_,0>,wistd::details::function_allocator<wistd::_Func_class<long,IShellItem2 *,enum DESTLISTTYPE,bool *,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>>,long,IShellItem2 *,enum DESTLISTTYPE,bool *,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::`vftable';
  v5[12] = v5;
  v5[1] = v3;
  CAutoDestItemsList::Refresh((CAutoDestItemsList *)v3);
  wistd::_Func_class<long,IShellItem2 *,enum DESTLISTTYPE,bool *,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(v5);
  wistd::_Func_class<long,IShellItem2 *,enum DESTLISTTYPE,bool *,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(v5);
  return this;
}
