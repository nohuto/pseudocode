/*
 * XREFs of ?_QueryStringFallback@CAssocProgidElement@@IEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x180030B5C
 * Callers:
 *     ?QueryStringNoDelegate@CAssocProgidElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x180004680 (-QueryStringNoDelegate@CAssocProgidElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     ?QueryString@CAssocProgidElement@@MEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x1800309E0 (-QueryString@CAssocProgidElement@@MEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 * Callees:
 *     ??$_QueryKeyValAny@V_lambda_a942937153a5c8f4429aea6a46b401a0_@@@CAssocElement@@IEAAJPEBUQUERYKEYVAL@@IPEAUIQuerySource@@W4ASSOCQUERY@@PEBGAEBV_lambda_a942937153a5c8f4429aea6a46b401a0_@@@Z @ 0x180031438 (--$_QueryKeyValAny@V_lambda_a942937153a5c8f4429aea6a46b401a0_@@@CAssocElement@@IEAAJPEBUQUERYKEY.c)
 *     ?QueryString@CAssocShellElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x180031AB0 (-QueryString@CAssocShellElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800D9CB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?IsUrlProtocol@@YAHPEBG@Z @ 0x1804E9044 (-IsUrlProtocol@@YAHPEBG@Z.c)
 */

__int64 __fastcall CAssocProgidElement::_QueryStringFallback(__int64 a1, int a2, __int64 a3, LPWSTR *a4)
{
  unsigned int v6; // edi
  __int64 v7; // r14
  int v8; // edx
  int v9; // edx
  int v10; // edx
  int v11; // edx
  int v12; // eax
  WCHAR *v15; // rcx
  LPWSTR *v16; // rdx
  _QWORD v17[2]; // [rsp+40h] [rbp-148h] BYREF
  WCHAR sz[128]; // [rsp+50h] [rbp-138h] BYREF

  *a4 = 0LL;
  v6 = -2147024894;
  if ( a2 < 0 && *(_QWORD *)(a1 + 192) )
  {
    v17[0] = a1;
    v17[1] = a4;
    return (unsigned int)CAssocElement::_QueryKeyValAny<_lambda_a942937153a5c8f4429aea6a46b401a0_>(
                           a1,
                           a2,
                           a3,
                           (_DWORD)a4,
                           a2,
                           a3,
                           (__int64)v17);
  }
  v7 = *(_QWORD *)(a1 + 24);
  if ( !v7 )
    return v6;
  v8 = a2 - 458753;
  if ( !v8 )
  {
    if ( CompareStringOrdinal((LPCWCH)(a1 + 208), -1, L"Undecided", -1, 1) == 2 )
      return v6;
    return (unsigned int)CAssocShellElement::QueryString(a1 + 8, 33619975LL, L"open", a4);
  }
  v9 = v8 - 3;
  if ( !v9 )
  {
    v15 = (WCHAR *)(a1 + 208);
    if ( !*v15 )
      return v6;
    goto LABEL_16;
  }
  v10 = v9 - 1;
  if ( !v10 )
    return (unsigned int)(*(__int64 (__fastcall **)(__int64, const WCHAR *, const wchar_t *, LPWSTR *))(*(_QWORD *)v7 + 32LL))(
                           v7,
                           L"Application",
                           L"AppUserModelID",
                           a4);
  v11 = v10 - 1048571;
  if ( !v11 )
    return (unsigned int)(*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, LPWSTR *))(*(_QWORD *)v7 + 32LL))(
                           v7,
                           0LL,
                           0LL,
                           a4);
  if ( v11 != 32112668 )
    return v6;
  v12 = *(_DWORD *)(a1 + 204);
  if ( (v12 & 8) != 0 )
  {
    v15 = (WCHAR *)L"file:";
LABEL_16:
    v16 = a4;
    return (unsigned int)SHStrDupW(v15, v16);
  }
  if ( (v12 & 4) != 0 || (v12 & 2) == 0 && (unsigned int)IsUrlProtocol(*(LPCWSTR *)(a1 + 40)) )
  {
    StringCchPrintfW(sz, 0x80uLL, L"%s:", *(_QWORD *)(a1 + 40));
    CharLowerW(sz);
    v16 = a4;
    v15 = sz;
    return (unsigned int)SHStrDupW(v15, v16);
  }
  return v6;
}
