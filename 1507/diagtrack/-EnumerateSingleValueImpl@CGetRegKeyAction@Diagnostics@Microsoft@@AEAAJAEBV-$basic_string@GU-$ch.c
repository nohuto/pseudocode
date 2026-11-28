/*
 * XREFs of ?EnumerateSingleValueImpl@CGetRegKeyAction@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0PEAVCWideStringStream@23@AEBV?$ComPtr@UIXmlWriter@@@WRL@3@@Z @ 0x1800A013C
 * Callers:
 *     ?EnumerateSingleValue@CGetRegKeyAction@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0PEAVCWideStringStream@23@AEBV?$ComPtr@UIXmlWriter@@@WRL@3@@Z @ 0x18009FF50 (-EnumerateSingleValue@CGetRegKeyAction@Diagnostics@Microsoft@@AEAAJAEBV-$basic_string@GU-$char_t.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800054C4 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180005B78 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180007924 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@AEBV-$basic_string@GU-$char_t.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEBG@Z @ 0x180007A14 (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEBG@Z.c)
 *     ??$ScopeExit@V_lambda_e05802e17aea8873f46a2916de10c249_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_e05802e17aea8873f46a2916de10c249_@@@details@0@$$QEAV_lambda_e05802e17aea8873f46a2916de10c249_@@@Z @ 0x18000A170 (--$ScopeExit@V_lambda_e05802e17aea8873f46a2916de10c249_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_e0580.c)
 *     ?ConvertRegistryTypeToString@Utils@Diagnostics@Microsoft@@SAJAEAKAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18000D1DC (-ConvertRegistryTypeToString@Utils@Diagnostics@Microsoft@@SAJAEAKAEAV-$basic_string@GU-$char_tra.c)
 *     ?GetStringFromHive@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAUHKEY__@@_N@Z @ 0x180010E80 (-GetStringFromHive@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V-$al.c)
 *     ?GetValueFromRegKeyQueryResult@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KPEAEK@Z @ 0x180011434 (-GetValueFromRegKeyQueryResult@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18001DA5C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?Return_Win32PreRelease@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18001E358 (-Return_Win32PreRelease@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 *     ??_U@YAPEAX_K@Z @ 0x1800DDC3C (--_U@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall Microsoft::Diagnostics::CGetRegKeyAction::EnumerateSingleValueImpl(
        __int64 a1,
        WCHAR *a2,
        const WCHAR *a3,
        __int64 a4,
        _QWORD *a5)
{
  int v8; // eax
  unsigned int v9; // ebx
  int v11; // eax
  __int64 appended; // rax
  __int64 v13; // rax
  void **v14; // rdi
  int v15; // eax
  __int64 v16; // rdx
  unsigned __int32 v17; // eax
  unsigned __int64 v18; // r9
  int v19; // eax
  unsigned int v20; // edi
  __int64 v21; // rdx
  __int64 *v22; // rdi
  HKEY v23; // rbx
  const WCHAR *v24; // rdx
  unsigned __int32 Value; // eax
  __int64 v26; // rdx
  HKEY v27; // rdi
  void **ValueFromRegKeyQueryResult; // rax
  int v29; // eax
  __int64 v30; // rdx
  void **v31; // rsi
  void **v32; // rsi
  HKEY *v33; // rbx
  DWORD Type[2]; // [rsp+38h] [rbp-B1h] BYREF
  HKEY phkResult; // [rsp+40h] [rbp-A9h] BYREF
  HKEY hKey[4]; // [rsp+48h] [rbp-A1h] BYREF
  __int64 v37; // [rsp+68h] [rbp-81h] BYREF
  void *v38[2]; // [rsp+70h] [rbp-79h] BYREF
  unsigned __int64 v39; // [rsp+80h] [rbp-69h]
  unsigned __int64 v40; // [rsp+88h] [rbp-61h]
  int v41; // [rsp+90h] [rbp-59h]
  __int16 v42; // [rsp+94h] [rbp-55h]
  __int64 v43; // [rsp+98h] [rbp-51h]
  HKEY *v44; // [rsp+A0h] [rbp-49h] BYREF
  char v45; // [rsp+A8h] [rbp-41h]
  unsigned __int64 v46; // [rsp+B8h] [rbp-31h]
  void *v47[3]; // [rsp+C0h] [rbp-29h] BYREF
  unsigned __int64 v48; // [rsp+D8h] [rbp-11h]
  void *v49[3]; // [rsp+E0h] [rbp-9h] BYREF
  unsigned __int64 v50; // [rsp+F8h] [rbp+Fh]
  wil::details::in1diag3 *retaddr; // [rsp+140h] [rbp+57h]

  hKey[3] = HKEY_DYN_DATA|0x7FFFFFF8LL;
  v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const wchar_t *, _QWORD))(*(_QWORD *)*a5 + 216LL))(
         *a5,
         0LL,
         L"key",
         0LL);
  v9 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x1FA,
      (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getregkeyaction.cpp",
      (const char *)(unsigned int)v8);
    return v9;
  }
  Microsoft::Diagnostics::Utils::GetStringFromHive((__int64)&v44, *(_QWORD *)(a1 + 200), 1);
  v11 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const wchar_t *, _QWORD))(*(_QWORD *)*a5 + 216LL))(
          *a5,
          0LL,
          L"name",
          0LL);
  v9 = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x1FF,
      (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getregkeyaction.cpp",
      (const char *)(unsigned int)v11);
LABEL_15:
    if ( v46 >= 8 )
      operator delete(v44);
    return v9;
  }
  v37 = 128LL;
  v40 = 7LL;
  v39 = 0LL;
  LOWORD(v38[0]) = 0;
  std::wstring::assign(v38, (char *)&psz, 0LL);
  v41 = 0;
  v42 = 32;
  v43 = 0LL;
  appended = Microsoft::Diagnostics::CWideStringStream::AppendString((__int64)&v37, &v44);
  v13 = Microsoft::Diagnostics::CWideStringStream::operator<<(appended, (char *)L"\\");
  Microsoft::Diagnostics::CWideStringStream::AppendString(v13, a2);
  v14 = v38;
  if ( v40 >= 8 )
    v14 = (void **)v38[0];
  v15 = (*(__int64 (__fastcall **)(_QWORD, void **))(*(_QWORD *)*a5 + 224LL))(*a5, v14);
  v9 = v15;
  if ( v15 < 0 )
  {
    v16 = 516LL;
LABEL_12:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v16,
      (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getregkeyaction.cpp",
      (const char *)(unsigned int)v15);
    if ( v40 >= 8 )
      operator delete(v38[0]);
    v40 = 7LL;
    v39 = 0LL;
    LOWORD(v38[0]) = 0;
    goto LABEL_15;
  }
  v15 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a5 + 120LL))(*a5);
  v9 = v15;
  if ( v15 < 0 )
  {
    v16 = 517LL;
    goto LABEL_12;
  }
  if ( v40 >= 8 )
    operator delete(v38[0]);
  v40 = 7LL;
  v39 = 0LL;
  LOWORD(v38[0]) = 0;
  if ( v46 >= 8 )
    operator delete(v44);
  memset(hKey, 0, 24);
  if ( *((_QWORD *)a2 + 3) >= 8uLL )
    a2 = *(WCHAR **)a2;
  phkResult = 0LL;
  v17 = RegOpenKeyExW(*(HKEY *)(a1 + 200), a2, 0, 0x20019u, &phkResult);
  v18 = v17;
  if ( !v17 )
  {
    v18 = 0LL;
    if ( hKey[0] )
      v18 = (unsigned int)RegCloseKey(hKey[0]);
    hKey[0] = phkResult;
    if ( !(_DWORD)v18 )
    {
      phkResult = (HKEY)hKey;
      wil::ScopeExit<_lambda_e05802e17aea8873f46a2916de10c249_>((__int64)&v44, &phkResult);
      v19 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const wchar_t *, _QWORD))(*(_QWORD *)*a5 + 216LL))(
              *a5,
              0LL,
              L"value",
              0LL);
      v20 = v19;
      if ( v19 < 0 )
      {
        v21 = 528LL;
LABEL_38:
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)v21,
          (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getregkeyaction.cpp",
          (const char *)(unsigned int)v19);
LABEL_79:
        if ( v45 )
        {
          v33 = v44;
          if ( *v44 )
          {
            RegCloseKey(*v44);
            *v33 = 0LL;
          }
        }
        goto LABEL_83;
      }
      v19 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const wchar_t *, _QWORD))(*(_QWORD *)*a5 + 216LL))(
              *a5,
              0LL,
              L"name",
              0LL);
      v20 = v19;
      if ( v19 < 0 )
      {
        v21 = 531LL;
        goto LABEL_38;
      }
      if ( *((_QWORD *)a3 + 3) < 8uLL )
        v22 = (__int64 *)a3;
      else
        v22 = *(__int64 **)a3;
      v19 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(*(_QWORD *)*a5 + 224LL))(*a5, v22);
      v20 = v19;
      if ( v19 < 0 )
      {
        v21 = 532LL;
        goto LABEL_38;
      }
      v19 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a5 + 120LL))(*a5);
      v20 = v19;
      if ( v19 < 0 )
      {
        v21 = 533LL;
        goto LABEL_38;
      }
      Type[1] = 0;
      Type[0] = 0;
      v23 = 0LL;
      phkResult = 0LL;
      if ( *((_QWORD *)a3 + 3) < 8uLL )
        v24 = a3;
      else
        v24 = *(const WCHAR **)a3;
      Value = RegQueryValueExW(hKey[0], v24, 0LL, &Type[1], 0LL, Type);
      if ( Value )
      {
        v26 = 539LL;
LABEL_50:
        v20 = wil::details::in1diag3::Return_Win32PreRelease(
                retaddr,
                v26,
                (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getregkeyaction.cpp",
                (const char *)Value);
LABEL_78:
        operator delete[](v23);
        goto LABEL_79;
      }
      v27 = (HKEY)operator new[](Type[0]);
      if ( v27 )
      {
        operator delete[](0LL);
        v23 = v27;
        phkResult = v27;
      }
      if ( *((_QWORD *)a3 + 3) >= 8uLL )
        a3 = *(const WCHAR **)a3;
      Value = RegQueryValueExW(hKey[0], a3, 0LL, &Type[1], (LPBYTE)v23, Type);
      if ( Value )
      {
        v26 = 543LL;
        goto LABEL_50;
      }
      v48 = 7LL;
      v47[2] = 0LL;
      LOWORD(v47[0]) = 0;
      v50 = 7LL;
      v49[2] = 0LL;
      LOWORD(v49[0]) = 0;
      ValueFromRegKeyQueryResult = Microsoft::Diagnostics::Utils::GetValueFromRegKeyQueryResult(
                                     (void **)&v37,
                                     Type[1],
                                     (char *)v23,
                                     Type[0]);
      std::wstring::operator=(v47, ValueFromRegKeyQueryResult);
      if ( v39 >= 8 )
        operator delete((void *)v37);
      v29 = Microsoft::Diagnostics::Utils::ConvertRegistryTypeToString(&Type[1], v49);
      v20 = v29;
      if ( v29 >= 0 )
      {
        v29 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const wchar_t *, _QWORD))(*(_QWORD *)*a5 + 216LL))(
                *a5,
                0LL,
                L"type",
                0LL);
        v20 = v29;
        if ( v29 >= 0 )
        {
          v31 = v49;
          if ( v50 >= 8 )
            v31 = (void **)v49[0];
          v29 = (*(__int64 (__fastcall **)(_QWORD, void **))(*(_QWORD *)*a5 + 224LL))(*a5, v31);
          v20 = v29;
          if ( v29 >= 0 )
          {
            v29 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a5 + 120LL))(*a5);
            v20 = v29;
            if ( v29 >= 0 )
            {
              v29 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const wchar_t *, _QWORD))(*(_QWORD *)*a5 + 216LL))(
                      *a5,
                      0LL,
                      L"data",
                      0LL);
              v20 = v29;
              if ( v29 >= 0 )
              {
                v32 = v47;
                if ( v48 >= 8 )
                  v32 = (void **)v47[0];
                v29 = (*(__int64 (__fastcall **)(_QWORD, void **))(*(_QWORD *)*a5 + 224LL))(*a5, v32);
                v20 = v29;
                if ( v29 >= 0 )
                {
                  v29 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a5 + 120LL))(*a5);
                  v20 = v29;
                  if ( v29 >= 0 )
                  {
                    v29 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a5 + 120LL))(*a5);
                    v20 = v29;
                    if ( v29 >= 0 )
                    {
                      v29 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a5 + 120LL))(*a5);
                      v20 = v29;
                      if ( v29 >= 0 )
                      {
                        v20 = 0;
                        goto LABEL_77;
                      }
                      v30 = 562LL;
                    }
                    else
                    {
                      v30 = 561LL;
                    }
                  }
                  else
                  {
                    v30 = 560LL;
                  }
                }
                else
                {
                  v30 = 558LL;
                }
              }
              else
              {
                v30 = 557LL;
              }
            }
            else
            {
              v30 = 554LL;
            }
          }
          else
          {
            v30 = 553LL;
          }
        }
        else
        {
          v30 = 552LL;
        }
      }
      else
      {
        v30 = 549LL;
      }
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v30,
        (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getregkeyaction.cpp",
        (const char *)(unsigned int)v29);
LABEL_77:
      std::wstring::_Tidy(v49, 1, 0LL);
      std::wstring::_Tidy(v47, 1, 0LL);
      goto LABEL_78;
    }
  }
  v20 = wil::details::in1diag3::Return_Win32PreRelease(
          retaddr,
          522LL,
          (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getregkeyaction.cpp",
          (const char *)v18);
LABEL_83:
  if ( hKey[0] )
    RegCloseKey(hKey[0]);
  return v20;
}
