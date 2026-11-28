/*
 * XREFs of ??$_QuerySourceAny@V_lambda_604d7c292e5690e4c037a03c83f25412_@@@CAssocElement@@IEAAJW4ASSOCQUERY@@0PEBGAEBV_lambda_604d7c292e5690e4c037a03c83f25412_@@@Z @ 0x180004E68
 * Callers:
 *     ?QueryGuid@CAssocElement@@UEAAJW4ASSOCQUERY@@PEBGPEAU_GUID@@@Z @ 0x180004F40 (-QueryGuid@CAssocElement@@UEAAJW4ASSOCQUERY@@PEBGPEAU_GUID@@@Z.c)
 * Callees:
 *     ??$_QueryKeyValAny@V_lambda_604d7c292e5690e4c037a03c83f25412_@@@CAssocElement@@IEAAJPEBUQUERYKEYVAL@@IPEAUIQuerySource@@W4ASSOCQUERY@@PEBGAEBV_lambda_604d7c292e5690e4c037a03c83f25412_@@@Z @ 0x180004D94 (--$_QueryKeyValAny@V_lambda_604d7c292e5690e4c037a03c83f25412_@@@CAssocElement@@IEAAJPEBUQUERYKEY.c)
 *     ?_GetQueryKeyVal@CAssocShellElement@@MEAAIPEAPEBUQUERYKEYVAL@@@Z @ 0x1800319F0 (-_GetQueryKeyVal@CAssocShellElement@@MEAAIPEAPEBUQUERYKEYVAL@@@Z.c)
 *     ?_GetQueryKeyVal@CAssocShellVerbElement@@EEAAIPEAPEBUQUERYKEYVAL@@@Z @ 0x180031CE0 (-_GetQueryKeyVal@CAssocShellVerbElement@@EEAAIPEAPEBUQUERYKEYVAL@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CAssocElement::_QuerySourceAny<_lambda_604d7c292e5690e4c037a03c83f25412_>(
        CAssocShellVerbElement *a1,
        int a2,
        unsigned int a3,
        const WCHAR *a4,
        _QWORD *a5)
{
  unsigned int (__fastcall *v7)(CAssocShellElement *__hidden, const struct QUERYKEYVAL **); // rbx
  unsigned int QueryKeyVal; // eax
  __int64 v9; // rcx
  __int64 v10; // r9
  int KeyVal; // eax
  int v12; // ebx
  struct QUERYKEYVAL *v14; // [rsp+40h] [rbp-38h] BYREF

  if ( a3 != 17760256 && a3 != 18284545 )
  {
    if ( (a2 & a3) != a2 )
      return (unsigned int)-2147023741;
    v7 = *(unsigned int (__fastcall **)(CAssocShellElement *__hidden, const struct QUERYKEYVAL **))(*(_QWORD *)a1 + 48LL);
    if ( v7 == CAssocShellVerbElement::_GetQueryKeyVal )
    {
      QueryKeyVal = CAssocShellVerbElement::_GetQueryKeyVal(a1, &v14);
    }
    else if ( v7 == CAssocShellElement::_GetQueryKeyVal )
    {
      QueryKeyVal = CAssocShellElement::_GetQueryKeyVal(a1, &v14);
    }
    else
    {
      QueryKeyVal = v7(a1, &v14);
    }
    KeyVal = CAssocElement::_QueryKeyValAny<_lambda_604d7c292e5690e4c037a03c83f25412_>(
               v9,
               (__int64)v14,
               QueryKeyVal,
               v10,
               a3,
               (__int64)a4,
               a5);
    goto LABEL_7;
  }
  v12 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const WCHAR *, _QWORD))(**(_QWORD **)(*a5 + 24LL) + 48LL))(
          *(_QWORD *)(*a5 + 24LL),
          0LL,
          a4,
          a5[1]);
  if ( v12 < 0 && a3 == 17760256 && a4 && (!StrCmpICW(L"DocObject", a4) || !StrCmpICW(L"BrowseInPlace", a4)) )
  {
    KeyVal = (*(__int64 (__fastcall **)(_QWORD, const WCHAR *, _QWORD, _QWORD))(**(_QWORD **)(*a5 + 24LL) + 48LL))(
               *(_QWORD *)(*a5 + 24LL),
               a4,
               0LL,
               a5[1]);
LABEL_7:
    v12 = KeyVal;
  }
  if ( v12 == -2147024894 )
    return (unsigned int)-2147023741;
  return (unsigned int)v12;
}
