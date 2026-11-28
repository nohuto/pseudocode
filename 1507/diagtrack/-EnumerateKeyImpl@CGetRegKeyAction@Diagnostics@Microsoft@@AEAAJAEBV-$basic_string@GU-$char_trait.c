/*
 * XREFs of ?EnumerateKeyImpl@CGetRegKeyAction@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVCWideStringStream@23@_NAEBV?$ComPtr@UIXmlWriter@@@WRL@3@@Z @ 0x18009F31C
 * Callers:
 *     ?EnumerateKey@CGetRegKeyAction@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVCWideStringStream@23@_NAEBV?$ComPtr@UIXmlWriter@@@WRL@3@@Z @ 0x18009F130 (-EnumerateKey@CGetRegKeyAction@Diagnostics@Microsoft@@AEAAJAEBV-$basic_string@GU-$char_traits@G@.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800054C4 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$ScopeExit@V_lambda_e05802e17aea8873f46a2916de10c249_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_e05802e17aea8873f46a2916de10c249_@@@details@0@$$QEAV_lambda_e05802e17aea8873f46a2916de10c249_@@@Z @ 0x18000A170 (--$ScopeExit@V_lambda_e05802e17aea8873f46a2916de10c249_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_e0580.c)
 *     ?GetStringFromHive@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAUHKEY__@@_N@Z @ 0x180010E80 (-GetStringFromHive@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V-$al.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@PEBG@Z @ 0x180018C44 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@PEBG@Z @ 0x180018DEC (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_180018DEC.c)
 *     ?Return_Win32PreRelease@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18001E358 (-Return_Win32PreRelease@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@AEBV10@@Z @ 0x180026DE0 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_180026DE0.c)
 *     ?EnumerateKey@CGetRegKeyAction@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVCWideStringStream@23@_NAEBV?$ComPtr@UIXmlWriter@@@WRL@3@@Z @ 0x18009F130 (-EnumerateKey@CGetRegKeyAction@Diagnostics@Microsoft@@AEAAJAEBV-$basic_string@GU-$char_traits@G@.c)
 *     ?EnumerateValues@CGetRegKeyAction@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVCWideStringStream@23@AEBV?$ComPtr@UIXmlWriter@@@WRL@3@@Z @ 0x18009F754 (-EnumerateValues@CGetRegKeyAction@Diagnostics@Microsoft@@AEAAJAEBV-$basic_string@GU-$char_traits.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall Microsoft::Diagnostics::CGetRegKeyAction::EnumerateKeyImpl(
        __int64 a1,
        WCHAR *a2,
        _FILETIME a3,
        char a4,
        _QWORD *a5)
{
  int v8; // eax
  unsigned int v9; // ebx
  int v10; // eax
  __int64 v11; // rdx
  __int64 v12; // r15
  _QWORD *v13; // rax
  _QWORD *v14; // rax
  _QWORD *v15; // rdi
  unsigned __int64 v16; // r9
  const WCHAR *v17; // rdx
  unsigned __int32 v18; // eax
  unsigned __int64 v19; // r9
  __int64 v20; // rdi
  DWORD i; // ebx
  unsigned __int32 v22; // eax
  _QWORD *v23; // rax
  _QWORD *v24; // rax
  __int64 v25; // r9
  int v26; // eax
  HKEY *v27; // rdi
  HKEY phkResult; // [rsp+48h] [rbp-C0h] BYREF
  _FILETIME ftLastWriteTime; // [rsp+50h] [rbp-B8h] BYREF
  HKEY hKey[4]; // [rsp+58h] [rbp-B0h] BYREF
  void *v32[3]; // [rsp+78h] [rbp-90h] BYREF
  unsigned __int64 v33; // [rsp+90h] [rbp-78h]
  HKEY *v34; // [rsp+98h] [rbp-70h] BYREF
  char v35; // [rsp+A0h] [rbp-68h]
  __int64 v36; // [rsp+A8h] [rbp-60h]
  unsigned __int64 v37; // [rsp+B0h] [rbp-58h]
  void *Src[3]; // [rsp+B8h] [rbp-50h] BYREF
  unsigned __int64 v39; // [rsp+D0h] [rbp-38h]
  WCHAR Name[264]; // [rsp+D8h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+330h] [rbp+228h]

  hKey[3] = HKEY_DYN_DATA|0x7FFFFFF8LL;
  ftLastWriteTime = a3;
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
      (void *)0xD9,
      (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getregkeyaction.cpp",
      (const char *)(unsigned int)v8);
    return v9;
  }
  Microsoft::Diagnostics::Utils::GetStringFromHive((__int64)v32, *(_QWORD *)(a1 + 200), 1);
  v10 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const wchar_t *, _QWORD))(*(_QWORD *)*a5 + 216LL))(
          *a5,
          0LL,
          L"name",
          0LL);
  v9 = v10;
  if ( v10 < 0 )
  {
    v11 = 222LL;
LABEL_15:
    v16 = (unsigned int)v10;
LABEL_16:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v11,
      (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getregkeyaction.cpp",
      (const char *)v16);
    if ( v33 >= 8 )
      operator delete(v32[0]);
    return v9;
  }
  v12 = *a5;
  v13 = std::operator+<unsigned short>(Src, v32, L"\\");
  v14 = std::operator+<unsigned short>(&v34, (_WORD **)v13, a2);
  v15 = v14;
  if ( v14[3] >= 8uLL )
    v15 = (_QWORD *)*v14;
  v9 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v12 + 224LL))(v12, v15);
  if ( v37 >= 8 )
    operator delete(v34);
  v37 = 7LL;
  v36 = 0LL;
  LOWORD(v34) = 0;
  if ( v39 >= 8 )
    operator delete(Src[0]);
  if ( (v9 & 0x80000000) != 0 )
  {
    v16 = v9;
    v11 = 223LL;
    goto LABEL_16;
  }
  v10 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a5 + 120LL))(*a5);
  v9 = v10;
  if ( v10 < 0 )
  {
    v11 = 224LL;
    goto LABEL_15;
  }
  if ( v33 >= 8 )
    operator delete(v32[0]);
  memset(hKey, 0, 24);
  if ( *((_QWORD *)a2 + 3) < 8uLL )
    v17 = a2;
  else
    v17 = *(const WCHAR **)a2;
  phkResult = 0LL;
  v18 = RegOpenKeyExW(*(HKEY *)(a1 + 200), v17, 0, 0x20019u, &phkResult);
  v19 = v18;
  if ( v18 )
    goto LABEL_43;
  v19 = 0LL;
  if ( hKey[0] )
    v19 = (unsigned int)RegCloseKey(hKey[0]);
  hKey[0] = phkResult;
  if ( (_DWORD)v19 )
  {
LABEL_43:
    v9 = wil::details::in1diag3::Return_Win32PreRelease(
           retaddr,
           229LL,
           (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getregkeyaction.cpp",
           (const char *)v19);
  }
  else
  {
    phkResult = (HKEY)hKey;
    wil::ScopeExit<_lambda_e05802e17aea8873f46a2916de10c249_>((__int64)&v34, &phkResult);
    v20 = (__int64)ftLastWriteTime;
    ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))Microsoft::Diagnostics::CGetRegKeyAction::EnumerateValues)(
      a1,
      a2,
      ftLastWriteTime,
      a5);
    if ( a4 )
    {
      for ( i = 0; ; ++i )
      {
        LODWORD(phkResult) = 260;
        ftLastWriteTime = 0LL;
        v22 = RegEnumKeyExW(hKey[0], i, Name, (LPDWORD)&phkResult, 0LL, 0LL, 0LL, &ftLastWriteTime);
        if ( v22 == 259 )
          break;
        if ( v22 )
        {
          v9 = wil::details::in1diag3::Return_Win32PreRelease(
                 retaddr,
                 259LL,
                 (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getregkeyaction.cpp",
                 (const char *)v22);
          goto LABEL_40;
        }
        v23 = std::operator+<unsigned short>(Src, a2, L"\\");
        v24 = std::operator+<unsigned short>(v32, v23, Name);
        LOBYTE(v25) = 1;
        Microsoft::Diagnostics::CGetRegKeyAction::EnumerateKey(a1, (__int64)v24, v20, v25, a5);
        if ( v33 >= 8 )
          operator delete(v32[0]);
        v33 = 7LL;
        v32[2] = 0LL;
        LOWORD(v32[0]) = 0;
        if ( v39 >= 8 )
          operator delete(Src[0]);
      }
    }
    v26 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a5 + 120LL))(*a5);
    v9 = v26;
    if ( v26 >= 0 )
      v9 = 0;
    else
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x10F,
        (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getregkeyaction.cpp",
        (const char *)(unsigned int)v26);
LABEL_40:
    if ( v35 )
    {
      v27 = v34;
      if ( *v34 )
      {
        RegCloseKey(*v34);
        *v27 = 0LL;
      }
    }
  }
  if ( hKey[0] )
    RegCloseKey(hKey[0]);
  return v9;
}
