/*
 * XREFs of ?EnumerateValuesImpl@CGetRegKeyAction@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVCWideStringStream@23@AEBV?$ComPtr@UIXmlWriter@@@WRL@3@@Z @ 0x18009F94C
 * Callers:
 *     ?EnumerateValues@CGetRegKeyAction@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVCWideStringStream@23@AEBV?$ComPtr@UIXmlWriter@@@WRL@3@@Z @ 0x18009F754 (-EnumerateValues@CGetRegKeyAction@Diagnostics@Microsoft@@AEAAJAEBV-$basic_string@GU-$char_traits.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800054C4 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180005B78 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KG@Z @ 0x1800076F0 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_KG@Z.c)
 *     ??$ScopeExit@V_lambda_e05802e17aea8873f46a2916de10c249_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_e05802e17aea8873f46a2916de10c249_@@@details@0@$$QEAV_lambda_e05802e17aea8873f46a2916de10c249_@@@Z @ 0x18000A170 (--$ScopeExit@V_lambda_e05802e17aea8873f46a2916de10c249_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_e0580.c)
 *     ?ConvertRegistryTypeToString@Utils@Diagnostics@Microsoft@@SAJAEAKAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18000D1DC (-ConvertRegistryTypeToString@Utils@Diagnostics@Microsoft@@SAJAEAKAEAV-$basic_string@GU-$char_tra.c)
 *     ?GetValueFromRegKeyQueryResult@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KPEAEK@Z @ 0x180011434 (-GetValueFromRegKeyQueryResult@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18001DA5C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@_KG@Z @ 0x18001E26C (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@_KG@Z.c)
 *     ?Return_Win32PreRelease@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18001E358 (-Return_Win32PreRelease@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 *     ??_U@YAPEAX_K@Z @ 0x1800DDC3C (--_U@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall Microsoft::Diagnostics::CGetRegKeyAction::EnumerateValuesImpl(
        __int64 a1,
        const WCHAR *a2,
        __int64 a3,
        _QWORD *a4)
{
  unsigned __int32 v5; // eax
  unsigned __int64 v6; // r9
  DWORD v7; // r12d
  WCHAR *v8; // r8
  LSTATUS v9; // eax
  DWORD v10; // eax
  __int64 v11; // rdx
  LPWSTR *v12; // rax
  BYTE *lpData; // rbx
  BYTE *v14; // rdi
  WCHAR *v15; // r8
  LSTATUS v16; // eax
  LPWSTR *v17; // rax
  void **ValueFromRegKeyQueryResult; // rax
  int v19; // eax
  unsigned int v20; // edi
  LPWSTR *v21; // rsi
  void **v22; // rsi
  void **v23; // rsi
  __int64 v24; // rdx
  HKEY *v25; // rbx
  DWORD cchValueName[2]; // [rsp+48h] [rbp-C0h] BYREF
  HKEY phkResult; // [rsp+50h] [rbp-B8h] BYREF
  DWORD cbData[2]; // [rsp+58h] [rbp-B0h] BYREF
  HKEY hKey[3]; // [rsp+60h] [rbp-A8h] BYREF
  BYTE *v31; // [rsp+78h] [rbp-90h]
  HKEY *v32; // [rsp+80h] [rbp-88h] BYREF
  char v33; // [rsp+88h] [rbp-80h]
  __int64 v34; // [rsp+90h] [rbp-78h]
  LPWSTR lpValueName[2]; // [rsp+98h] [rbp-70h] BYREF
  unsigned __int64 v36; // [rsp+A8h] [rbp-60h]
  unsigned __int64 v37; // [rsp+B0h] [rbp-58h]
  void *v38[3]; // [rsp+B8h] [rbp-50h] BYREF
  unsigned __int64 v39; // [rsp+D0h] [rbp-38h]
  void *v40[3]; // [rsp+D8h] [rbp-30h] BYREF
  unsigned __int64 v41; // [rsp+F0h] [rbp-18h]
  void *v42[4]; // [rsp+F8h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+160h] [rbp+58h]

  v34 = -2LL;
  memset(hKey, 0, sizeof(hKey));
  if ( *((_QWORD *)a2 + 3) >= 8uLL )
    a2 = *(const WCHAR **)a2;
  phkResult = 0LL;
  v5 = RegOpenKeyExW(*(HKEY *)(a1 + 200), a2, 0, 0x20019u, &phkResult);
  v6 = v5;
  if ( v5 )
    goto LABEL_69;
  v6 = 0LL;
  if ( hKey[0] )
    v6 = (unsigned int)RegCloseKey(hKey[0]);
  hKey[0] = phkResult;
  if ( (_DWORD)v6 )
  {
LABEL_69:
    v20 = wil::details::in1diag3::Return_Win32PreRelease(
            retaddr,
            348LL,
            (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getregkeyaction.cpp",
            (const char *)v6);
  }
  else
  {
    phkResult = (HKEY)hKey;
    wil::ScopeExit<_lambda_e05802e17aea8873f46a2916de10c249_>((__int64)&v32, &phkResult);
    v7 = 0;
    while ( 1 )
    {
      cchValueName[0] = 260;
      std::wstring::wstring((__int64)lpValueName, 0x104uLL);
      LODWORD(phkResult) = 0;
      cbData[0] = 0;
      v8 = (WCHAR *)lpValueName;
      if ( v37 >= 8 )
        v8 = lpValueName[0];
      v9 = RegEnumValueW(hKey[0], v7, v8, cchValueName, 0LL, (LPDWORD)&phkResult, 0LL, cbData);
      if ( v9 < 0 )
      {
        v20 = wil::details::in1diag3::Return_Win32PreRelease(
                retaddr,
                373LL,
                (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getregkeyaction.cpp",
                (const char *)(unsigned int)v9);
        goto LABEL_66;
      }
      if ( cchValueName[0] < 0x104 )
      {
        cchValueName[0] = 260;
      }
      else
      {
        v10 = cchValueName[0] + 1;
        cchValueName[0] = v10;
        v11 = v10;
        if ( v10 > v36 )
        {
          std::wstring::append(lpValueName, v10 - v36, 0);
        }
        else
        {
          v36 = v10;
          v12 = lpValueName;
          if ( v37 >= 8 )
            v12 = (LPWSTR *)lpValueName[0];
          *((_WORD *)v12 + v11) = 0;
        }
      }
      lpData = 0LL;
      v31 = 0LL;
      v14 = (BYTE *)operator new[](cbData[0]);
      if ( v14 )
      {
        operator delete[](0LL);
        lpData = v14;
        v31 = v14;
      }
      v41 = 7LL;
      v40[2] = 0LL;
      LOWORD(v40[0]) = 0;
      v39 = 7LL;
      v38[2] = 0LL;
      LOWORD(v38[0]) = 0;
      v15 = (WCHAR *)lpValueName;
      if ( v37 >= 8 )
        v15 = lpValueName[0];
      v16 = RegEnumValueW(hKey[0], v7, v15, cchValueName, 0LL, (LPDWORD)&phkResult, lpData, cbData);
      if ( v16 )
        break;
      if ( cchValueName[0] > v36 )
      {
        std::wstring::append(lpValueName, cchValueName[0] - v36, 0);
      }
      else
      {
        v36 = cchValueName[0];
        v17 = lpValueName;
        if ( v37 >= 8 )
          v17 = (LPWSTR *)lpValueName[0];
        *((_WORD *)v17 + cchValueName[0]) = 0;
      }
      ValueFromRegKeyQueryResult = Microsoft::Diagnostics::Utils::GetValueFromRegKeyQueryResult(
                                     v42,
                                     (int)phkResult,
                                     (char *)lpData,
                                     cbData[0]);
      std::wstring::operator=(v40, ValueFromRegKeyQueryResult);
      if ( v42[3] >= (void *)8 )
        operator delete(v42[0]);
      v19 = Microsoft::Diagnostics::Utils::ConvertRegistryTypeToString(&phkResult, v38);
      v20 = v19;
      if ( v19 < 0 )
      {
        v24 = 406LL;
        goto LABEL_51;
      }
      v19 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const wchar_t *, _QWORD))(*(_QWORD *)*a4 + 216LL))(
              *a4,
              0LL,
              L"value",
              0LL);
      v20 = v19;
      if ( v19 < 0 )
      {
        v24 = 410LL;
        goto LABEL_51;
      }
      v19 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const wchar_t *, _QWORD))(*(_QWORD *)*a4 + 216LL))(
              *a4,
              0LL,
              L"name",
              0LL);
      v20 = v19;
      if ( v19 < 0 )
      {
        v24 = 413LL;
        goto LABEL_51;
      }
      v21 = lpValueName;
      if ( v37 >= 8 )
        v21 = (LPWSTR *)lpValueName[0];
      v19 = (*(__int64 (__fastcall **)(_QWORD, LPWSTR *))(*(_QWORD *)*a4 + 224LL))(*a4, v21);
      v20 = v19;
      if ( v19 < 0 )
      {
        v24 = 414LL;
        goto LABEL_51;
      }
      v19 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a4 + 120LL))(*a4);
      v20 = v19;
      if ( v19 < 0 )
      {
        v24 = 415LL;
        goto LABEL_51;
      }
      v19 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const wchar_t *, _QWORD))(*(_QWORD *)*a4 + 216LL))(
              *a4,
              0LL,
              L"type",
              0LL);
      v20 = v19;
      if ( v19 < 0 )
      {
        v24 = 418LL;
        goto LABEL_51;
      }
      v22 = v38;
      if ( v39 >= 8 )
        v22 = (void **)v38[0];
      v19 = (*(__int64 (__fastcall **)(_QWORD, void **))(*(_QWORD *)*a4 + 224LL))(*a4, v22);
      v20 = v19;
      if ( v19 < 0 )
      {
        v24 = 419LL;
        goto LABEL_51;
      }
      v19 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a4 + 120LL))(*a4);
      v20 = v19;
      if ( v19 < 0 )
      {
        v24 = 420LL;
        goto LABEL_51;
      }
      v19 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const wchar_t *, _QWORD))(*(_QWORD *)*a4 + 216LL))(
              *a4,
              0LL,
              L"data",
              0LL);
      v20 = v19;
      if ( v19 < 0 )
      {
        v24 = 423LL;
        goto LABEL_51;
      }
      v23 = v40;
      if ( v41 >= 8 )
        v23 = (void **)v40[0];
      v19 = (*(__int64 (__fastcall **)(_QWORD, void **))(*(_QWORD *)*a4 + 224LL))(*a4, v23);
      v20 = v19;
      if ( v19 < 0 )
      {
        v24 = 424LL;
        goto LABEL_51;
      }
      v19 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a4 + 120LL))(*a4);
      v20 = v19;
      if ( v19 < 0 )
      {
        v24 = 425LL;
        goto LABEL_51;
      }
      v19 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a4 + 120LL))(*a4);
      v20 = v19;
      if ( v19 < 0 )
      {
        v24 = 427LL;
LABEL_51:
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)v24,
          (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getregkeyaction.cpp",
          (const char *)(unsigned int)v19);
        goto LABEL_65;
      }
      ++v7;
      std::wstring::_Tidy(v38, 1, 0LL);
      std::wstring::_Tidy(v40, 1, 0LL);
      operator delete[](lpData);
      std::wstring::_Tidy((void **)lpValueName, 1, 0LL);
    }
    v20 = (unsigned __int16)v16 | 0x80070000;
    if ( v16 <= 0 )
      v20 = v16;
LABEL_65:
    std::wstring::_Tidy(v38, 1, 0LL);
    std::wstring::_Tidy(v40, 1, 0LL);
    operator delete[](lpData);
LABEL_66:
    std::wstring::_Tidy((void **)lpValueName, 1, 0LL);
    if ( v33 )
    {
      v25 = v32;
      if ( *v32 )
      {
        RegCloseKey(*v32);
        *v25 = 0LL;
      }
    }
  }
  if ( hKey[0] )
    RegCloseKey(hKey[0]);
  return v20;
}
