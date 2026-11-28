/*
 * XREFs of ?GetQueryParameters@CSettingsManager@Diagnostics@Microsoft@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800242F4
 * Callers:
 *     ?DownloadSettingsForNamespace@CSettingsManager@Diagnostics@Microsoft@@AEAAJPEBG0_NAEB_KW4SettingsType@23@1AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_N@Z @ 0x1800202F8 (-DownloadSettingsForNamespace@CSettingsManager@Diagnostics@Microsoft@@AEAAJPEBG0_NAEB_KW4Setting.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180005928 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KG@Z @ 0x1800076F0 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_KG@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180007800 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180007924 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@AEBV-$basic_string@GU-$char_t.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEBG@Z @ 0x180007A14 (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEBG@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x18000AAF0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ?GetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEBG0AEAK@Z @ 0x1800142FC (-GetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEBG0AEAK@Z.c)
 *     ?GetDeviceId@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAW4DeviceIdType@@@Z @ 0x180015B34 (-GetDeviceId@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocato.c)
 *     ?GetPlatformInfo@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0@Z @ 0x180015F54 (-GetPlatformInfo@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@GU-$char_traits@G@std@@V-$al.c)
 *     ?GetOsVersion@Utils@Diagnostics@Microsoft@@SA_NAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800162E0 (-GetOsVersion@Utils@Diagnostics@Microsoft@@SA_NAEAV-$basic_string@GU-$char_traits@G@std@@V-$allo.c)
 *     ?UrlEscapeString@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180017314 (-UrlEscapeString@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@GU-$char_traits@G@std@@V-$al.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x18001D37C (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18001DA5C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=8
void **__fastcall Microsoft::Diagnostics::CSettingsManager::GetQueryParameters(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // rax
  char OsVersion; // bl
  __int64 v9; // rax
  PZZWSTR *v10; // rax
  WCHAR *v11; // r8
  PZZWSTR *v12; // rax
  unsigned __int64 v13; // rdx
  PZZWSTR *v14; // rax
  __int64 v15; // rax
  wil *v16; // rcx
  void **result; // rax
  void **v18; // rbx
  unsigned int v19; // eax
  unsigned int v20; // [rsp+30h] [rbp-138h] BYREF
  DWORD pcchLanguagesBuffer; // [rsp+34h] [rbp-134h] BYREF
  bool v22; // [rsp+38h] [rbp-130h] BYREF
  ULONG pulNumLanguages[3]; // [rsp+3Ch] [rbp-12Ch] BYREF
  void *v24; // [rsp+48h] [rbp-120h]
  __int64 v25; // [rsp+50h] [rbp-118h]
  PZZWSTR pwszLanguagesBuffer[2]; // [rsp+58h] [rbp-110h] BYREF
  unsigned __int64 v27; // [rsp+68h] [rbp-100h]
  unsigned __int64 v28; // [rsp+70h] [rbp-F8h]
  __int64 v29; // [rsp+78h] [rbp-F0h] BYREF
  void *Src[2]; // [rsp+80h] [rbp-E8h] BYREF
  __int64 v31; // [rsp+90h] [rbp-D8h]
  unsigned __int64 v32; // [rsp+98h] [rbp-D0h]
  int v33; // [rsp+A0h] [rbp-C8h]
  __int16 v34; // [rsp+A4h] [rbp-C4h]
  __int64 v35; // [rsp+A8h] [rbp-C0h]
  void *v36[3]; // [rsp+B0h] [rbp-B8h] BYREF
  unsigned __int64 v37; // [rsp+C8h] [rbp-A0h]
  void *v38[2]; // [rsp+D0h] [rbp-98h] BYREF
  __int64 v39; // [rsp+E0h] [rbp-88h]
  unsigned __int64 v40; // [rsp+E8h] [rbp-80h]
  void *v41; // [rsp+F0h] [rbp-78h] BYREF
  __int64 v42; // [rsp+100h] [rbp-68h]
  unsigned __int64 v43; // [rsp+108h] [rbp-60h]
  void *v44[3]; // [rsp+110h] [rbp-58h] BYREF
  unsigned __int64 v45; // [rsp+128h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+168h] [rbp+0h]

  v25 = -2LL;
  v24 = a2;
  pulNumLanguages[1] = 0;
  try
  {
    v37 = 7LL;
    v36[2] = 0LL;
    LOWORD(v36[0]) = 0;
    if ( *(_QWORD *)(a1 + 272) )
    {
      if ( v36 != (void **)(a1 + 256) )
        std::wstring::assign(v36, (void **)(a1 + 256), 0LL, 0xFFFFFFFFFFFFFFFFuLL);
    }
    else
    {
      v29 = 128LL;
      v32 = 7LL;
      v31 = 0LL;
      LOWORD(Src[0]) = 0;
      std::wstring::assign(Src, (char *)&psz, 0LL);
      v33 = 0;
      v34 = 32;
      v35 = 0LL;
      Microsoft::Diagnostics::CWideStringStream::operator<<((__int64)&v29, (char *)L"?os=windows");
      Microsoft::Diagnostics::Utils::GetDeviceId(v44, &v22);
      if ( (int)Microsoft::Diagnostics::Utils::UrlEscapeString((WCHAR *)v44) >= 0 )
      {
        v4 = Microsoft::Diagnostics::CWideStringStream::operator<<((__int64)&v29, (char *)L"&deviceId=");
        Microsoft::Diagnostics::CWideStringStream::AppendString(v4, v44);
      }
      v20 = 0;
      if ( (int)Microsoft::Diagnostics::Utils::GetRegistryKeyDWORD(
                  L"SOFTWARE\\Microsoft\\Reliability Analysis\\RAC",
                  L"RacSampleNumber",
                  &v20) >= 0 )
      {
        v5 = Microsoft::Diagnostics::CWideStringStream::operator<<((__int64)&v29, (char *)L"&sampleId=");
        Microsoft::Diagnostics::CWideStringStream::operator<<(v5, v20);
      }
      v40 = 7LL;
      v39 = 0LL;
      LOWORD(v38[0]) = 0;
      v43 = 7LL;
      v42 = 0LL;
      LOWORD(v41) = 0;
      if ( (int)Microsoft::Diagnostics::Utils::GetPlatformInfo(v38, &v41) >= 0
        && (int)Microsoft::Diagnostics::Utils::UrlEscapeString((WCHAR *)v38) >= 0 )
      {
        v6 = Microsoft::Diagnostics::CWideStringStream::operator<<((__int64)&v29, (char *)L"&deviceClass=");
        Microsoft::Diagnostics::CWideStringStream::AppendString(v6, v38);
      }
      pcchLanguagesBuffer = 0;
      if ( GetProductInfo(0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, &pcchLanguagesBuffer) )
      {
        v7 = Microsoft::Diagnostics::CWideStringStream::operator<<((__int64)&v29, (char *)L"&sku=");
        Microsoft::Diagnostics::CWideStringStream::operator<<(v7, pcchLanguagesBuffer);
      }
      v28 = 7LL;
      v27 = 0LL;
      LOWORD(pwszLanguagesBuffer[0]) = 0;
      OsVersion = Microsoft::Diagnostics::Utils::GetOsVersion((void **)pwszLanguagesBuffer);
      if ( v27 && (int)Microsoft::Diagnostics::Utils::UrlEscapeString((WCHAR *)pwszLanguagesBuffer) >= 0 )
      {
        v9 = Microsoft::Diagnostics::CWideStringStream::operator<<((__int64)&v29, (char *)L"&osVer=");
        Microsoft::Diagnostics::CWideStringStream::AppendString(v9, pwszLanguagesBuffer);
      }
      std::wstring::operator=(v36, Src);
      if ( OsVersion && (void **)(a1 + 256) != v36 )
        std::wstring::assign((void **)(a1 + 256), v36, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
      if ( v28 >= 8 )
        operator delete(pwszLanguagesBuffer[0]);
      v28 = 7LL;
      v27 = 0LL;
      LOWORD(pwszLanguagesBuffer[0]) = 0;
      if ( v43 >= 8 )
        operator delete(v41);
      v43 = 7LL;
      v42 = 0LL;
      LOWORD(v41) = 0;
      if ( v40 >= 8 )
        operator delete(v38[0]);
      v40 = 7LL;
      v39 = 0LL;
      LOWORD(v38[0]) = 0;
      if ( v45 >= 8 )
        operator delete(v44[0]);
      v45 = 7LL;
      v44[2] = 0LL;
      LOWORD(v44[0]) = 0;
      if ( v32 >= 8 )
        operator delete(Src[0]);
    }
    if ( !*(_QWORD *)(a1 + 304) )
    {
      v29 = 128LL;
      v32 = 7LL;
      v31 = 0LL;
      LOWORD(Src[0]) = 0;
      std::wstring::assign(Src, (char *)&psz, 0LL);
      v33 = 0;
      v34 = 32;
      v35 = 0LL;
      v28 = 7LL;
      v27 = 0LL;
      LOWORD(pwszLanguagesBuffer[0]) = 0;
      pulNumLanguages[0] = 0;
      pcchLanguagesBuffer = 0;
      if ( GetSystemPreferredUILanguages(8u, pulNumLanguages, 0LL, &pcchLanguagesBuffer) || GetLastError() == 122 )
      {
        if ( pcchLanguagesBuffer > v27 )
        {
          std::wstring::append(pwszLanguagesBuffer, pcchLanguagesBuffer - v27, 0);
        }
        else
        {
          v27 = pcchLanguagesBuffer;
          v10 = pwszLanguagesBuffer;
          if ( v28 >= 8 )
            v10 = (PZZWSTR *)pwszLanguagesBuffer[0];
          *((_WORD *)v10 + pcchLanguagesBuffer) = 0;
        }
        v11 = (WCHAR *)pwszLanguagesBuffer;
        if ( v28 >= 8 )
          v11 = pwszLanguagesBuffer[0];
        if ( GetSystemPreferredUILanguages(8u, pulNumLanguages, v11, &pcchLanguagesBuffer) )
        {
          v12 = pwszLanguagesBuffer;
          if ( v28 >= 8 )
            v12 = (PZZWSTR *)pwszLanguagesBuffer[0];
          v13 = -1LL;
          do
            ++v13;
          while ( *((_WORD *)v12 + v13) );
          if ( v13 > v27 )
          {
            std::wstring::append(pwszLanguagesBuffer, v13 - v27, 0);
          }
          else
          {
            v27 = v13;
            v14 = pwszLanguagesBuffer;
            if ( v28 >= 8 )
              v14 = (PZZWSTR *)pwszLanguagesBuffer[0];
            *((_WORD *)v14 + v13) = 0;
          }
          if ( v27 && (int)Microsoft::Diagnostics::Utils::UrlEscapeString((WCHAR *)pwszLanguagesBuffer) >= 0 )
          {
            v15 = Microsoft::Diagnostics::CWideStringStream::operator<<((__int64)&v29, (char *)L"&locale=");
            Microsoft::Diagnostics::CWideStringStream::AppendString(v15, pwszLanguagesBuffer);
          }
        }
      }
      if ( v28 >= 8 )
        operator delete(pwszLanguagesBuffer[0]);
      v20 = 0;
      if ( (int)Microsoft::Diagnostics::Utils::GetRegistryKeyDWORD(
                  L"SOFTWARE\\Policies\\Microsoft\\SQMClient",
                  L"MSFTInternal",
                  &v20) < 0 )
        Microsoft::Diagnostics::Utils::GetRegistryKeyDWORD(L"SOFTWARE\\Microsoft\\SQMClient", L"MSFTInternal", &v20);
      if ( v20 )
        Microsoft::Diagnostics::CWideStringStream::operator<<((__int64)&v29, (char *)L"&ms=1");
      std::wstring::operator=((void **)(a1 + 288), Src);
      if ( v32 >= 8 )
        operator delete(Src[0]);
    }
    std::wstring::append((_WORD **)v36, (_QWORD *)(a1 + 288), 0LL, 0xFFFFFFFFFFFFFFFFuLL);
    std::wstring::wstring(a2, v36);
    if ( v37 >= 8 )
      operator delete(v36[0]);
    result = (void **)a2;
  }
  catch ( ... )
  {
    v19 = wil::ResultFromCaughtException(v16);
    wil::details::in1diag3::Log_Hr(
      retaddr,
      1400LL,
      (__int64)"base\\diagnosis\\diagtrack\\engine\\settingsmanager.cpp",
      (const char *)v19);
    v18 = (void **)v24;
    *((_QWORD *)v24 + 3) = 7LL;
    v18[2] = 0LL;
    *(_WORD *)v18 = 0;
    std::wstring::assign(v18, (char *)L"?os=windows", aOsWindows[0] != 0 ? 0xB : 0);
    return v18;
  }
  return result;
}
