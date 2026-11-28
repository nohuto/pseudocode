/*
 * XREFs of ?ConvertStringToRegistryType@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAK@Z @ 0x18000CDB4
 * Callers:
 *     ?Parse@CSetRegKeyAction@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x1800A1300 (-Parse@CSetRegKeyAction@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@.c)
 *     ?Parse@CRegistryKeyFilter@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x1800B6F40 (-Parse@CRegistryKeyFilter@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?Return_Win32PreRelease@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18001E358 (-Return_Win32PreRelease@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::ConvertStringToRegistryType(wchar_t *String2, _DWORD *a2)
{
  const wchar_t *v4; // rdx
  const wchar_t *v5; // rcx
  bool v6; // si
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
  const wchar_t *v28; // rcx
  bool v29; // bl
  wchar_t *String1[2]; // [rsp+20h] [rbp-30h] BYREF
  __int64 v32; // [rsp+30h] [rbp-20h]
  unsigned __int64 v33; // [rsp+38h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]

  *a2 = 0;
  v32 = 0LL;
  LOWORD(String1[0]) = 0;
  v33 = 7LL;
  std::wstring::assign((void **)String1, (char *)L"REG_BINARY", 0xAuLL);
  if ( *((_QWORD *)String2 + 3) < 8uLL )
    v4 = String2;
  else
    v4 = *(const wchar_t **)String2;
  v5 = (const wchar_t *)String1;
  if ( v33 >= 8 )
    v5 = String1[0];
  v6 = _wcsicmp(v5, v4) == 0;
  if ( v33 >= 8 )
    operator delete(String1[0]);
  if ( v6 )
  {
    *a2 = 3;
    return 0LL;
  }
  v33 = 7LL;
  v32 = 0LL;
  LOWORD(String1[0]) = 0;
  std::wstring::assign((void **)String1, (char *)L"REG_DWORD", 9uLL);
  if ( *((_QWORD *)String2 + 3) < 8uLL )
    v7 = String2;
  else
    v7 = *(const wchar_t **)String2;
  v8 = (const wchar_t *)String1;
  if ( v33 >= 8 )
    v8 = String1[0];
  v9 = _wcsicmp(v8, v7) == 0;
  if ( v33 >= 8 )
    operator delete(String1[0]);
  if ( v9 )
  {
    *a2 = 4;
    return 0LL;
  }
  v33 = 7LL;
  v32 = 0LL;
  LOWORD(String1[0]) = 0;
  std::wstring::assign((void **)String1, (char *)L"REG_DWORD_BIG_ENDIAN", 0x14uLL);
  if ( *((_QWORD *)String2 + 3) < 8uLL )
    v10 = String2;
  else
    v10 = *(const wchar_t **)String2;
  v11 = (const wchar_t *)String1;
  if ( v33 >= 8 )
    v11 = String1[0];
  v12 = _wcsicmp(v11, v10) == 0;
  if ( v33 >= 8 )
    operator delete(String1[0]);
  if ( v12 )
  {
    *a2 = 5;
    return 0LL;
  }
  v33 = 7LL;
  v32 = 0LL;
  LOWORD(String1[0]) = 0;
  std::wstring::assign((void **)String1, (char *)L"REG_EXPAND_SZ", 0xDuLL);
  if ( *((_QWORD *)String2 + 3) < 8uLL )
    v13 = String2;
  else
    v13 = *(const wchar_t **)String2;
  v14 = (const wchar_t *)String1;
  if ( v33 >= 8 )
    v14 = String1[0];
  v15 = _wcsicmp(v14, v13) == 0;
  if ( v33 >= 8 )
    operator delete(String1[0]);
  if ( v15 )
  {
    *a2 = 2;
    return 0LL;
  }
  v33 = 7LL;
  v32 = 0LL;
  LOWORD(String1[0]) = 0;
  std::wstring::assign((void **)String1, (char *)L"REG_LINK", 8uLL);
  if ( *((_QWORD *)String2 + 3) < 8uLL )
    v16 = String2;
  else
    v16 = *(const wchar_t **)String2;
  v17 = (const wchar_t *)String1;
  if ( v33 >= 8 )
    v17 = String1[0];
  v18 = _wcsicmp(v17, v16) == 0;
  if ( v33 >= 8 )
    operator delete(String1[0]);
  if ( v18 )
  {
    *a2 = 6;
    return 0LL;
  }
  v33 = 7LL;
  v32 = 0LL;
  LOWORD(String1[0]) = 0;
  std::wstring::assign((void **)String1, (char *)L"REG_MULTI_SZ", 0xCuLL);
  if ( *((_QWORD *)String2 + 3) < 8uLL )
    v19 = String2;
  else
    v19 = *(const wchar_t **)String2;
  v20 = (const wchar_t *)String1;
  if ( v33 >= 8 )
    v20 = String1[0];
  v21 = _wcsicmp(v20, v19) == 0;
  if ( v33 >= 8 )
    operator delete(String1[0]);
  if ( v21 )
  {
    *a2 = 7;
    return 0LL;
  }
  v33 = 7LL;
  v32 = 0LL;
  LOWORD(String1[0]) = 0;
  std::wstring::assign((void **)String1, (char *)L"REG_NONE", 8uLL);
  if ( *((_QWORD *)String2 + 3) < 8uLL )
    v22 = String2;
  else
    v22 = *(const wchar_t **)String2;
  v23 = (const wchar_t *)String1;
  if ( v33 >= 8 )
    v23 = String1[0];
  v24 = _wcsicmp(v23, v22) == 0;
  if ( v33 >= 8 )
    operator delete(String1[0]);
  if ( v24 )
  {
    *a2 = 0;
    return 0LL;
  }
  v33 = 7LL;
  v32 = 0LL;
  LOWORD(String1[0]) = 0;
  std::wstring::assign((void **)String1, (char *)L"REG_QWORD", 9uLL);
  if ( *((_QWORD *)String2 + 3) < 8uLL )
    v25 = String2;
  else
    v25 = *(const wchar_t **)String2;
  v26 = (const wchar_t *)String1;
  if ( v33 >= 8 )
    v26 = String1[0];
  v27 = _wcsicmp(v26, v25) == 0;
  if ( v33 >= 8 )
    operator delete(String1[0]);
  if ( v27 )
  {
    *a2 = 11;
    return 0LL;
  }
  v33 = 7LL;
  v32 = 0LL;
  LOWORD(String1[0]) = 0;
  std::wstring::assign((void **)String1, (char *)L"REG_SZ", 6uLL);
  if ( *((_QWORD *)String2 + 3) >= 8uLL )
    String2 = *(wchar_t **)String2;
  v28 = (const wchar_t *)String1;
  if ( v33 >= 8 )
    v28 = String1[0];
  v29 = _wcsicmp(v28, String2) == 0;
  if ( v33 >= 8 )
    operator delete(String1[0]);
  if ( v29 )
  {
    *a2 = 1;
    return 0LL;
  }
  return wil::details::in1diag3::Return_Win32PreRelease(
           retaddr,
           (void *)0x3E5,
           (unsigned int)"base\\diagnosis\\diagtrack\\common\\utils.cpp",
           (const char *)0x64A,
           (unsigned int)String1[0]);
}
