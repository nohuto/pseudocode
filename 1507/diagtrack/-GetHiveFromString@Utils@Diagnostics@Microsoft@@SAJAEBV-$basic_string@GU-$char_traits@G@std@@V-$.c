/*
 * XREFs of ?GetHiveFromString@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_NAEAPEAUHKEY__@@@Z @ 0x180010F9C
 * Callers:
 *     ?Parse@CGetRegKeyAction@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x1800A0840 (-Parse@CGetRegKeyAction@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@.c)
 *     ?Parse@CSetRegKeyAction@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x1800A1300 (-Parse@CSetRegKeyAction@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@.c)
 *     ?Parse@CRegistryKeyFilter@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x1800B6F40 (-Parse@CRegistryKeyFilter@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800054C4 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::GetHiveFromString(wchar_t *String2, char a2, _QWORD *a3)
{
  char v6; // r15
  const wchar_t *v7; // rdx
  const wchar_t *v8; // rcx
  bool v9; // si
  const wchar_t *v10; // rdx
  const wchar_t *v11; // rcx
  bool v12; // si
  const wchar_t *v13; // rdx
  const wchar_t *v14; // rcx
  bool v15; // si
  const wchar_t *v16; // rdx
  const wchar_t *v17; // rcx
  bool v18; // si
  const wchar_t *v19; // rdx
  const wchar_t *v20; // rcx
  bool v21; // si
  const wchar_t *v22; // rdx
  const wchar_t *v23; // rcx
  bool v24; // si
  const wchar_t *v25; // rdx
  const wchar_t *v26; // rcx
  bool v27; // si
  char v28; // si
  const wchar_t *v29; // rdx
  const wchar_t *v30; // rcx
  char v31; // r14
  const wchar_t *v32; // rcx
  wchar_t *String1[2]; // [rsp+28h] [rbp-28h] BYREF
  __int64 v35; // [rsp+38h] [rbp-18h]
  unsigned __int64 v36; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+38h]

  *a3 = -2147483646LL;
  v36 = 7LL;
  v35 = 0LL;
  LOWORD(String1[0]) = 0;
  v6 = 0;
  std::wstring::assign((void **)String1, (char *)L"HKEY_CLASSES_ROOT", 0x11uLL);
  if ( *((_QWORD *)String2 + 3) < 8uLL )
    v7 = String2;
  else
    v7 = *(const wchar_t **)String2;
  v8 = (const wchar_t *)String1;
  if ( v36 >= 8 )
    v8 = String1[0];
  v9 = _wcsicmp(v8, v7) == 0;
  if ( v36 >= 8 )
    operator delete(String1[0]);
  if ( v9 )
  {
    *a3 = 0xFFFFFFFF80000000uLL;
    return 0LL;
  }
  v36 = 7LL;
  v35 = 0LL;
  LOWORD(String1[0]) = 0;
  std::wstring::assign((void **)String1, (char *)L"HKEY_CURRENT_CONFIG", 0x13uLL);
  if ( *((_QWORD *)String2 + 3) < 8uLL )
    v10 = String2;
  else
    v10 = *(const wchar_t **)String2;
  v11 = (const wchar_t *)String1;
  if ( v36 >= 8 )
    v11 = String1[0];
  v12 = _wcsicmp(v11, v10) == 0;
  if ( v36 >= 8 )
    operator delete(String1[0]);
  if ( v12 )
  {
    *a3 = -2147483643LL;
    return 0LL;
  }
  v36 = 7LL;
  v35 = 0LL;
  LOWORD(String1[0]) = 0;
  std::wstring::assign((void **)String1, (char *)L"HKEY_LOCAL_MACHINE", 0x12uLL);
  if ( *((_QWORD *)String2 + 3) < 8uLL )
    v13 = String2;
  else
    v13 = *(const wchar_t **)String2;
  v14 = (const wchar_t *)String1;
  if ( v36 >= 8 )
    v14 = String1[0];
  v15 = _wcsicmp(v14, v13) == 0;
  if ( v36 >= 8 )
    operator delete(String1[0]);
  if ( v15 )
  {
    *a3 = -2147483646LL;
    return 0LL;
  }
  v36 = 7LL;
  v35 = 0LL;
  LOWORD(String1[0]) = 0;
  std::wstring::assign((void **)String1, (char *)L"HKEY_PERFORMANCE_DATA", 0x15uLL);
  if ( *((_QWORD *)String2 + 3) < 8uLL )
    v16 = String2;
  else
    v16 = *(const wchar_t **)String2;
  v17 = (const wchar_t *)String1;
  if ( v36 >= 8 )
    v17 = String1[0];
  v18 = _wcsicmp(v17, v16) == 0;
  if ( v36 >= 8 )
    operator delete(String1[0]);
  if ( v18 )
  {
    *a3 = -2147483644LL;
    return 0LL;
  }
  v36 = 7LL;
  v35 = 0LL;
  LOWORD(String1[0]) = 0;
  std::wstring::assign((void **)String1, (char *)L"HKEY_PERFORMANCE_NLSTEXT", 0x18uLL);
  if ( *((_QWORD *)String2 + 3) < 8uLL )
    v19 = String2;
  else
    v19 = *(const wchar_t **)String2;
  v20 = (const wchar_t *)String1;
  if ( v36 >= 8 )
    v20 = String1[0];
  v21 = _wcsicmp(v20, v19) == 0;
  if ( v36 >= 8 )
    operator delete(String1[0]);
  if ( v21 )
  {
    *a3 = -2147483552LL;
    return 0LL;
  }
  v36 = 7LL;
  v35 = 0LL;
  LOWORD(String1[0]) = 0;
  std::wstring::assign((void **)String1, (char *)L"HKEY_PERFORMANCE_TEXT", 0x15uLL);
  if ( *((_QWORD *)String2 + 3) < 8uLL )
    v22 = String2;
  else
    v22 = *(const wchar_t **)String2;
  v23 = (const wchar_t *)String1;
  if ( v36 >= 8 )
    v23 = String1[0];
  v24 = _wcsicmp(v23, v22) == 0;
  if ( v36 >= 8 )
    operator delete(String1[0]);
  if ( v24 )
  {
    *a3 = -2147483568LL;
    return 0LL;
  }
  v36 = 7LL;
  v35 = 0LL;
  LOWORD(String1[0]) = 0;
  std::wstring::assign((void **)String1, (char *)L"HKEY_USERS", 0xAuLL);
  if ( *((_QWORD *)String2 + 3) < 8uLL )
    v25 = String2;
  else
    v25 = *(const wchar_t **)String2;
  v26 = (const wchar_t *)String1;
  if ( v36 >= 8 )
    v26 = String1[0];
  v27 = _wcsicmp(v26, v25) == 0;
  if ( v36 >= 8 )
    operator delete(String1[0]);
  if ( v27 )
  {
    *a3 = -2147483645LL;
    return 0LL;
  }
  v28 = 1;
  if ( !a2 )
    goto LABEL_71;
  v36 = 7LL;
  v35 = 0LL;
  LOWORD(String1[0]) = 0;
  std::wstring::assign((void **)String1, (char *)L"HKEY_CURRENT_USER", 0x11uLL);
  v6 = 1;
  if ( *((_QWORD *)String2 + 3) < 8uLL )
    v29 = String2;
  else
    v29 = *(const wchar_t **)String2;
  v30 = (const wchar_t *)String1;
  if ( v36 >= 8 )
    v30 = String1[0];
  v31 = 1;
  if ( _wcsicmp(v30, v29) )
LABEL_71:
    v31 = 0;
  if ( (v6 & 1) != 0 )
  {
    v6 &= ~1u;
    if ( v36 >= 8 )
      operator delete(String1[0]);
  }
  if ( v31 )
  {
    *a3 = -2147483647LL;
    return 0LL;
  }
  if ( !a2 )
    goto LABEL_83;
  v36 = 7LL;
  v35 = 0LL;
  LOWORD(String1[0]) = 0;
  std::wstring::assign((void **)String1, (char *)L"HKEY_CURRENT_USER_LOCAL_SETTINGS", 0x20uLL);
  v6 |= 2u;
  if ( *((_QWORD *)String2 + 3) >= 8uLL )
    String2 = *(wchar_t **)String2;
  v32 = (const wchar_t *)String1;
  if ( v36 >= 8 )
    v32 = String1[0];
  if ( _wcsicmp(v32, String2) )
LABEL_83:
    v28 = 0;
  if ( (v6 & 2) != 0 && v36 >= 8 )
    operator delete(String1[0]);
  if ( v28 )
  {
    *a3 = -2147483641LL;
    return 0LL;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0xB9B,
    (__int64)"base\\diagnosis\\diagtrack\\common\\utils.cpp",
    (const char *)0x80004005LL);
  return 2147500037LL;
}
