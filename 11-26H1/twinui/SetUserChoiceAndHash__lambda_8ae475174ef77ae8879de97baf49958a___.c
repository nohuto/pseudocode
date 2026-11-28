/*
 * XREFs of SetUserChoiceAndHash__lambda_8ae475174ef77ae8879de97baf49958a___ @ 0x180371BFC
 * Callers:
 *     ?_SetUserChoiceAndHash@@YAJPEBG0W4ASSOC_MAKE_DEFAULT_FLAGS@@PEAUHKEY__@@0@Z @ 0x180374A44 (-_SetUserChoiceAndHash@@YAJPEBG0W4ASSOC_MAKE_DEFAULT_FLAGS@@PEAUHKEY__@@0@Z.c)
 * Callees:
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x18001C9A8 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001D8D4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800953B8 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ?_EnsureCount@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800C1284 (-_EnsureCount@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180101B5C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     memset_0 @ 0x18010705C (memset_0.c)
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z @ 0x18018EB48 (-SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z.c)
 *     ?AreSystemTimesEqual@@YA_NAEBU_SYSTEMTIME@@0@Z @ 0x18036E67C (-AreSystemTimesEqual@@YA_NAEBU_SYSTEMTIME@@0@Z.c)
 *     ?HashAssociation@@YAJPEBG00AEBU_SYSTEMTIME@@PEAPEAG@Z @ 0x180370BC8 (-HashAssociation@@YAJPEBG00AEBU_SYSTEMTIME@@PEAPEAG@Z.c)
 *     ?IsFileExt@@YAHPEBG@Z @ 0x180370F60 (-IsFileExt@@YAHPEBG@Z.c)
 *     ?RegSetVolatileString@@YAJPEAUHKEY__@@PEBG11@Z @ 0x180370F7C (-RegSetVolatileString@@YAJPEAUHKEY__@@PEBG11@Z.c)
 *     ?_GetAssociationPath@@YAJPEBG_NPEAGI@Z @ 0x18037106C (-_GetAssociationPath@@YAJPEBG_NPEAGI@Z.c)
 *     LogAppDefaultMessage__lambda_baf5d6d1cf956a8c951be3cc9f691ba9___ @ 0x180371558 (LogAppDefaultMessage__lambda_baf5d6d1cf956a8c951be3cc9f691ba9___.c)
 *     ?GetTruncatedSystemTimeFromRegKey@@YAJPEAUHKEY__@@PEBGPEAU_SYSTEMTIME@@@Z @ 0x1803735F4 (-GetTruncatedSystemTimeFromRegKey@@YAJPEAUHKEY__@@PEBGPEAU_SYSTEMTIME@@@Z.c)
 *     ?SHSetProtectedValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x180374368 (-SHSetProtectedValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultHashRotationUpdateHashes@@@details@wil@@QEAA_NXZ @ 0x180374D64 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultHashRotati_ea_180374D64.c)
 */

__int64 __fastcall SetUserChoiceAndHash__lambda_8ae475174ef77ae8879de97baf49958a_(
        __int64 a1,
        __int64 a2,
        char *a3,
        const unsigned __int16 *a4,
        unsigned __int16 *a5,
        __int64 a6)
{
  BOOL v8; // r15d
  int AssociationPath; // eax
  unsigned int TruncatedSystemTimeFromRegKey; // ebx
  HKEY *v11; // rax
  const unsigned __int16 *v12; // rdx
  unsigned int v13; // r9d
  HKEY *v14; // rax
  unsigned __int32 Key; // eax
  __int64 v16; // rdx
  __int64 v17; // rax
  const unsigned __int16 *v18; // rdx
  int v19; // eax
  int v20; // eax
  unsigned int v21; // edi
  int v22; // eax
  int v23; // eax
  unsigned __int64 v24; // r9
  __int64 v25; // rdx
  int v26; // edi
  int v27; // eax
  unsigned __int16 *v28; // rsi
  const unsigned __int16 *v29; // rdx
  unsigned int v30; // r9d
  unsigned int v31; // eax
  int v32; // eax
  const unsigned __int16 *v33; // rdx
  __int64 v34; // rdx
  __int64 v35; // r9
  __int64 samDesired; // [rsp+28h] [rbp-E8h]
  LPSECURITY_ATTRIBUTES lpSecurityAttributes; // [rsp+30h] [rbp-E0h]
  PHKEY phkResult; // [rsp+38h] [rbp-D8h]
  LPDWORD lpdwDisposition; // [rsp+40h] [rbp-D0h]
  __int64 v41; // [rsp+48h] [rbp-C8h]
  __int64 v42; // [rsp+50h] [rbp-C0h]
  __int64 v43; // [rsp+58h] [rbp-B8h]
  HKEY hKey; // [rsp+90h] [rbp-80h] BYREF
  unsigned __int16 *v45; // [rsp+98h] [rbp-78h] BYREF
  __int64 v46; // [rsp+A0h] [rbp-70h]
  __int64 v47; // [rsp+A8h] [rbp-68h]
  char *v48; // [rsp+B0h] [rbp-60h]
  unsigned __int16 *v49; // [rsp+B8h] [rbp-58h]
  const unsigned __int16 *v50; // [rsp+C0h] [rbp-50h]
  struct _SYSTEMTIME v51; // [rsp+C8h] [rbp-48h] BYREF
  struct _SYSTEMTIME v52; // [rsp+D8h] [rbp-38h] BYREF
  WCHAR SubKey[264]; // [rsp+F0h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+348h] [rbp+238h]

  v50 = a4;
  v48 = a3;
  v49 = a5;
  LogAppDefaultMessage__lambda_baf5d6d1cf956a8c951be3cc9f691ba9_(a6, L"SetDefault: Association=%ls, ProgId=%ls", a4, a5);
  v8 = IsFileExt(a4);
  memset_0(SubKey, 0, 0x208uLL);
  AssociationPath = _GetAssociationPath(a4, v8, (unsigned __int16 *)SubKey);
  TruncatedSystemTimeFromRegKey = AssociationPath;
  if ( AssociationPath >= 0 )
  {
    hKey = 0LL;
    v11 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(&hKey);
    if ( RegCreateKeyExW(HKEY_CURRENT_USER, SubKey, 0, 0LL, 0, 0x2001Bu, 0LL, v11, 0LL) == 1021 )
    {
      v14 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(&hKey);
      Key = RegCreateKeyExW(HKEY_CURRENT_USER, SubKey, 0, 0LL, 1u, 0x2001Bu, 0LL, v14, 0LL);
      if ( Key )
      {
        v16 = 126LL;
LABEL_11:
        TruncatedSystemTimeFromRegKey = wil::details::in1diag3::Return_Win32(
                                          retaddr,
                                          (void *)v16,
                                          (__int64)"OneCore\\Internal\\Shell\\inc\\userchoicecore.h",
                                          (const char *)Key);
LABEL_49:
        wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
        return TruncatedSystemTimeFromRegKey;
      }
    }
    if ( v8 )
    {
      v17 = -1LL;
      do
        ++v17;
      while ( a5[v17] );
      Key = SHSetProtectedValue(hKey, v12, L"ProgId", v13, a5, 2 * v17 + 2);
      if ( Key )
      {
        v16 = 133LL;
        goto LABEL_11;
      }
    }
    else
    {
      if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_AppDefaultHashRotationUpdateHashes>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_AppDefaultHashRotationUpdateHashes>::GetImpl'::`2'::impl) )
      {
        v19 = SHRegSetString(hKey, L"UserChoice", L"ProgId", (BYTE *)&pszDefault);
        if ( (v19 & 0x1FFF0000) == 0x70000 )
          v19 = (unsigned __int16)v19;
        if ( v19 == 1021 )
        {
          v20 = RegSetVolatileString(hKey, L"UserChoice", L"ProgId", (const BYTE *)&pszDefault);
          v21 = v20;
          if ( v20 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x8E,
              (int)"OneCore\\Internal\\Shell\\inc\\userchoicecore.h",
              (const char *)(unsigned int)v20);
            TruncatedSystemTimeFromRegKey = v21;
            goto LABEL_49;
          }
        }
      }
      v22 = SHRegSetString(hKey, L"UserChoice", L"ProgId", (BYTE *)a5);
      if ( (v22 & 0x1FFF0000) == 0x70000 )
        v22 = (unsigned __int16)v22;
      if ( v22 == 1021 )
      {
        v23 = RegSetVolatileString(hKey, L"UserChoice", L"ProgId", (const BYTE *)a5);
        TruncatedSystemTimeFromRegKey = v23;
        if ( v23 < 0 )
        {
          v24 = (unsigned int)v23;
          v25 = 148LL;
LABEL_48:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v25,
            (int)"OneCore\\Internal\\Shell\\inc\\userchoicecore.h",
            (const char *)v24);
          goto LABEL_49;
        }
      }
    }
    v26 = 0;
    while ( 1 )
    {
      v51 = 0LL;
      TruncatedSystemTimeFromRegKey = GetTruncatedSystemTimeFromRegKey(hKey, v18, &v51);
      if ( (TruncatedSystemTimeFromRegKey & 0x80000000) != 0 )
        break;
      v45 = 0LL;
      v46 = 0LL;
      v47 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v45);
      v46 = -1LL;
      v47 = -1LL;
      v27 = HashAssociation(a3, a4, (char *)a5, &v51, &v45);
      TruncatedSystemTimeFromRegKey = v27;
      if ( v27 < 0 )
      {
        v34 = 166LL;
        goto LABEL_44;
      }
      if ( v8 )
      {
        Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount(&v45);
        v28 = v45;
        v31 = SHSetProtectedValue(hKey, v29, L"Hash", v30, v45, 2 * v46 + 2);
        if ( v31 )
        {
          TruncatedSystemTimeFromRegKey = wil::details::in1diag3::Return_Win32(
                                            retaddr,
                                            (void *)0xAA,
                                            (__int64)"OneCore\\Internal\\Shell\\inc\\userchoicecore.h",
                                            (const char *)v31);
          goto LABEL_46;
        }
      }
      else
      {
        v28 = v45;
        v32 = SHRegSetString(hKey, L"UserChoice", L"Hash", (BYTE *)v45);
        if ( (v32 & 0x1FFF0000) == 0x70000 )
          v32 = (unsigned __int16)v32;
        if ( v32 == 1021 )
        {
          v27 = RegSetVolatileString(hKey, L"UserChoice", L"Hash", (const BYTE *)v28);
          TruncatedSystemTimeFromRegKey = v27;
          if ( v27 < 0 )
          {
            v34 = 176LL;
LABEL_44:
            v35 = (unsigned int)v27;
LABEL_45:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)v34,
              (int)"OneCore\\Internal\\Shell\\inc\\userchoicecore.h",
              (const char *)v35);
LABEL_46:
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v45);
            goto LABEL_49;
          }
        }
      }
      LODWORD(v42) = v51.wMinute;
      LODWORD(v41) = v51.wHour;
      LODWORD(lpdwDisposition) = v51.wDay;
      LODWORD(phkResult) = v51.wDayOfWeek;
      LODWORD(lpSecurityAttributes) = v51.wMonth;
      LODWORD(samDesired) = v51.wYear;
      LogAppDefaultMessage__lambda_baf5d6d1cf956a8c951be3cc9f691ba9_(
        a6,
        L"SetDefault-Info: Association=%ls, ProgId=%ls, U=%ls, T=%02d:%02d:%02d:%02d:%02d:%02d, H=%ls",
        a4,
        a5,
        a3,
        samDesired,
        lpSecurityAttributes,
        phkResult,
        lpdwDisposition,
        v41,
        v42,
        v28);
      v52 = 0LL;
      v27 = GetTruncatedSystemTimeFromRegKey(hKey, v33, &v52);
      TruncatedSystemTimeFromRegKey = v27;
      if ( v27 < 0 )
      {
        v34 = 185LL;
        goto LABEL_44;
      }
      if ( AreSystemTimesEqual(&v51, &v52) )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v45);
LABEL_41:
        wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
        return 0LL;
      }
      if ( v26 == 1 )
      {
        LODWORD(v43) = v52.wYear;
        LODWORD(v42) = v51.wMinute;
        LODWORD(v41) = v51.wHour;
        LODWORD(lpdwDisposition) = v51.wDay;
        LODWORD(phkResult) = v51.wDayOfWeek;
        LODWORD(lpSecurityAttributes) = v51.wMonth;
        LODWORD(samDesired) = v51.wYear;
        LogAppDefaultMessage__lambda_baf5d6d1cf956a8c951be3cc9f691ba9_(
          a6,
          L"SetDefault-Mismatch: Association=%ls, ProgId=%ls, U=%ls, T1=%02d:%02d:%02d:%02d:%02d:%02d, T2=%02d:%02d:%02d:%02d:%02d:%02d",
          v50,
          v49,
          v48,
          samDesired,
          lpSecurityAttributes,
          phkResult,
          lpdwDisposition,
          v41,
          v42,
          v43,
          v52.wMonth,
          v52.wDayOfWeek,
          v52.wDay,
          v52.wHour,
          v52.wMinute);
        TruncatedSystemTimeFromRegKey = -2147467259;
        v34 = 199LL;
        v35 = 2147500037LL;
        goto LABEL_45;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v45);
      if ( ++v26 >= 2 )
        goto LABEL_41;
    }
    v24 = TruncatedSystemTimeFromRegKey;
    v25 = 163LL;
    goto LABEL_48;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x64,
    (int)"OneCore\\Internal\\Shell\\inc\\userchoicecore.h",
    (const char *)(unsigned int)AssociationPath);
  return TruncatedSystemTimeFromRegKey;
}
