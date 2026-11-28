/*
 * XREFs of ?DeleteExpiredScenarios@CDatabase@Diagnostics@Microsoft@@QEAAXV?$function@$$A6A_NAEBU_GUID@@@Z@std@@@Z @ 0x18002CBB0
 * Callers:
 *     ?LoadScenariosFromXmlImpl@CScenarioManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18004104C (-LoadScenariosFromXmlImpl@CScenarioManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180006D74 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAA@XZ @ 0x180009DB0 (--1-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$basic_.c)
 *     ?_Reserve@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@IEAAX_K@Z @ 0x180009F48 (-_Reserve@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x18000AAF0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@_KG@Z @ 0x18001E26C (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@_KG@Z.c)
 *     ??1?$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ @ 0x18002CF04 (--1-$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ.c)
 *     ?_Xbad_function_call@std@@YAXXZ @ 0x1800DCE90 (-_Xbad_function_call@std@@YAXXZ.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::CDatabase::DeleteExpiredScenarios(__int64 a1, __int64 a2)
{
  __int64 v3; // rdi
  LSTATUS v4; // eax
  unsigned __int64 v5; // r9
  WCHAR *v6; // r15
  DWORD v7; // r12d
  WCHAR *v8; // r14
  LPCWSTR i; // rbx
  WCHAR *v10; // r8
  LSTATUS v11; // eax
  unsigned __int64 v12; // r9
  const OLECHAR *v13; // rcx
  HRESULT v14; // eax
  __int64 v15; // rax
  char *v16; // rdx
  unsigned __int64 v17; // r8
  signed __int64 v18; // rdi
  void **v19; // rdi
  void **v20; // rdx
  const WCHAR *v21; // rdx
  LSTATUS v22; // eax
  unsigned __int64 v23; // r9
  DWORD cSubKeys; // [rsp+68h] [rbp-79h] BYREF
  DWORD cbMaxSubKeyLen; // [rsp+6Ch] [rbp-75h] BYREF
  LPCWSTR lpSubKey[2]; // [rsp+70h] [rbp-71h] BYREF
  WCHAR *v28; // [rsp+80h] [rbp-61h]
  DWORD cchName; // [rsp+88h] [rbp-59h] BYREF
  __int64 v30; // [rsp+90h] [rbp-51h]
  __int64 v31; // [rsp+98h] [rbp-49h]
  __int64 v32; // [rsp+A0h] [rbp-41h]
  LPWSTR lpName[3]; // [rsp+A8h] [rbp-39h] BYREF
  unsigned __int64 v34; // [rsp+C0h] [rbp-21h]
  void *v35[3]; // [rsp+C8h] [rbp-19h] BYREF
  unsigned __int64 v36; // [rsp+E0h] [rbp-1h]
  CLSID pclsid; // [rsp+E8h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+140h] [rbp+5Fh]

  v31 = -2LL;
  v3 = a1;
  v30 = a1;
  v32 = a2;
  v4 = RegQueryInfoKeyW(*(HKEY *)(a1 + 8), 0LL, 0LL, 0LL, &cSubKeys, &cbMaxSubKeyLen, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
  v5 = (unsigned __int16)v4 | 0x80070000;
  if ( v4 <= 0 )
    v5 = (unsigned int)v4;
  if ( (v5 & 0x80000000) != 0LL )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      238LL,
      (__int64)"base\\diagnosis\\diagtrack\\engine\\database.cpp",
      (const char *)v5);
    __debugbreak();
  }
  std::wstring::wstring((__int64)lpName, cbMaxSubKeyLen + 1);
  *(_OWORD *)lpSubKey = 0LL;
  v6 = 0LL;
  v28 = 0LL;
  v7 = 0;
  v8 = 0LL;
  for ( i = 0LL; v7 < cSubKeys; v3 = v30 )
  {
    cchName = cbMaxSubKeyLen + 1;
    v10 = (WCHAR *)lpName;
    if ( v34 >= 8 )
      v10 = lpName[0];
    v11 = RegEnumKeyExW(*(HKEY *)(v3 + 8), v7, v10, &cchName, 0LL, 0LL, 0LL, 0LL);
    v12 = (unsigned __int16)v11 | 0x80070000;
    if ( v11 <= 0 )
      v12 = (unsigned int)v11;
    if ( (v12 & 0x80000000) != 0LL )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        257LL,
        (__int64)"base\\diagnosis\\diagtrack\\engine\\database.cpp",
        (const char *)v12);
      __debugbreak();
    }
    v13 = (const OLECHAR *)lpName;
    if ( v34 >= 8 )
      v13 = lpName[0];
    v14 = CLSIDFromString(v13, &pclsid);
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        261LL,
        (__int64)"base\\diagnosis\\diagtrack\\engine\\database.cpp",
        (const char *)(unsigned int)v14);
      __debugbreak();
    }
    v15 = *(_QWORD *)(a2 + 24);
    if ( !v15 )
      std::_Xbad_function_call();
    if ( (*(unsigned __int8 (__fastcall **)(_QWORD, CLSID *))(**(_QWORD **)(*(_QWORD *)(v15 + 8) + 576LL) + 48LL))(
           *(_QWORD *)(*(_QWORD *)(v15 + 8) + 576LL),
           &pclsid) )
    {
      goto LABEL_35;
    }
    v16 = (char *)lpName;
    if ( v34 >= 8 )
      v16 = (char *)lpName[0];
    v36 = 7LL;
    v35[2] = 0LL;
    LOWORD(v35[0]) = 0;
    if ( *(_WORD *)v16 )
    {
      v17 = -1LL;
      do
        ++v17;
      while ( *(_WORD *)&v16[2 * v17] );
    }
    else
    {
      v17 = 0LL;
    }
    std::wstring::assign(v35, v16, v17);
    if ( v35 >= (void **)v8 || i > (LPCWSTR)v35 )
    {
      if ( v8 == v6 )
      {
        std::vector<std::wstring>::_Reserve(lpSubKey);
        v6 = v28;
        v8 = (WCHAR *)lpSubKey[1];
        i = lpSubKey[0];
      }
      if ( !v8 )
        goto LABEL_33;
      v20 = v35;
    }
    else
    {
      v18 = (char *)v35 - (char *)i;
      if ( v8 == v6 )
      {
        std::vector<std::wstring>::_Reserve(lpSubKey);
        v6 = v28;
        v8 = (WCHAR *)lpSubKey[1];
        i = lpSubKey[0];
      }
      v19 = (void **)((char *)i + (v18 & 0xFFFFFFFFFFFFFFE0uLL));
      if ( !v8 )
        goto LABEL_33;
      v20 = v19;
    }
    std::wstring::wstring(v8, v20);
LABEL_33:
    v8 += 16;
    lpSubKey[1] = v8;
    if ( v36 >= 8 )
      operator delete(v35[0]);
LABEL_35:
    ++v7;
  }
  while ( i != v8 )
  {
    if ( *((_QWORD *)i + 3) < 8uLL )
      v21 = i;
    else
      v21 = *(const WCHAR **)i;
    v22 = RegDeleteTreeW(*(HKEY *)(v3 + 8), v21);
    v23 = (unsigned __int16)v22 | 0x80070000;
    if ( v22 <= 0 )
      v23 = (unsigned int)v22;
    if ( (v23 & 0x80000000) != 0LL )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        305LL,
        (__int64)"base\\diagnosis\\diagtrack\\engine\\database.cpp",
        (const char *)v23);
      break;
    }
    i += 16;
  }
  std::vector<std::wstring>::~vector<std::wstring>((__int64)lpSubKey);
  if ( v34 >= 8 )
    operator delete(lpName[0]);
  v34 = 7LL;
  lpName[2] = 0LL;
  LOWORD(lpName[0]) = 0;
  return std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>(a2);
}
