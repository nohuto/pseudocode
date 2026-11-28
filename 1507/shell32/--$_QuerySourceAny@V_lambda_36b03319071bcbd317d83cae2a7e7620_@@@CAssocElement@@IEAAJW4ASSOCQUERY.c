/*
 * XREFs of ??$_QuerySourceAny@V_lambda_36b03319071bcbd317d83cae2a7e7620_@@@CAssocElement@@IEAAJW4ASSOCQUERY@@0PEBGAEBV_lambda_36b03319071bcbd317d83cae2a7e7620_@@@Z @ 0x180215A00
 * Callers:
 *     ?QueryDirect@CAssocElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAU_FLAGGED_BYTE_BLOB@@@Z @ 0x180215FF0 (-QueryDirect@CAssocElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAU_FLAGGED_BYTE_BLOB@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??$_QueryKeyValAny@V_lambda_36b03319071bcbd317d83cae2a7e7620_@@@CAssocElement@@IEAAJPEBUQUERYKEYVAL@@IPEAUIQuerySource@@W4ASSOCQUERY@@PEBGAEBV_lambda_36b03319071bcbd317d83cae2a7e7620_@@@Z @ 0x1802156FC (--$_QueryKeyValAny@V_lambda_36b03319071bcbd317d83cae2a7e7620_@@@CAssocElement@@IEAAJPEBUQUERYKEY.c)
 */

__int64 __fastcall CAssocElement::_QuerySourceAny<_lambda_36b03319071bcbd317d83cae2a7e7620_>(
        __int64 a1,
        __int64 a2,
        int a3,
        const WCHAR *a4,
        _QWORD *a5)
{
  unsigned int v7; // eax
  __int64 v8; // rcx
  __int64 v9; // r9
  int KeyVal; // eax
  int v11; // ebx
  _DWORD *v13; // [rsp+40h] [rbp-38h] BYREF

  if ( a3 != 17760256 && a3 != 18284545 )
  {
    if ( (a3 & 0x40000) == 0 )
      return (unsigned int)-2147023741;
    v7 = (*(__int64 (__fastcall **)(__int64, _DWORD **))(*(_QWORD *)a1 + 48LL))(a1, &v13);
    KeyVal = CAssocElement::_QueryKeyValAny<_lambda_36b03319071bcbd317d83cae2a7e7620_>(
               v8,
               v13,
               v7,
               v9,
               a3,
               (__int64)a4,
               a5);
    goto LABEL_11;
  }
  v11 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const WCHAR *, _QWORD))(**(_QWORD **)(*a5 + 24LL) + 64LL))(
          *(_QWORD *)(*a5 + 24LL),
          0LL,
          a4,
          a5[1]);
  if ( v11 < 0 && a3 == 17760256 && a4 && (!StrCmpICW(L"DocObject", a4) || !StrCmpICW(L"BrowseInPlace", a4)) )
  {
    KeyVal = (*(__int64 (__fastcall **)(_QWORD, const WCHAR *, _QWORD, _QWORD))(**(_QWORD **)(*a5 + 24LL) + 64LL))(
               *(_QWORD *)(*a5 + 24LL),
               a4,
               0LL,
               a5[1]);
LABEL_11:
    v11 = KeyVal;
  }
  if ( v11 == -2147024894 )
    return (unsigned int)-2147023741;
  return (unsigned int)v11;
}
