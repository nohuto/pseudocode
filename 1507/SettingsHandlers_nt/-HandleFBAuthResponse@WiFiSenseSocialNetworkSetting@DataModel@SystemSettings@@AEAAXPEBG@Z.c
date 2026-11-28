/*
 * XREFs of ?HandleFBAuthResponse@WiFiSenseSocialNetworkSetting@DataModel@SystemSettings@@AEAAXPEBG@Z @ 0x18008EF9C
 * Callers:
 *     _lambda_3cd8b803715dd9dd4ae131b9d79e5c6c_::operator() @ 0x180088D68 (_lambda_3cd8b803715dd9dd4ae131b9d79e5c6c_--operator().c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180004A70 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180005B00 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180086608 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ??1BSTRRef@@QEAA@XZ @ 0x180087E64 (--1BSTRRef@@QEAA@XZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180088D28 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x180096EEC (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ?find@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KPEBG_K1@Z @ 0x180097124 (-find@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_KPEBG_K1@Z.c)
 *     ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z @ 0x1800996F4 (-substr@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ?length@?$char_traits@_W@std@@SA_KPEB_W@Z @ 0x180255D9C (-length@-$char_traits@_W@std@@SA_KPEB_W@Z.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall SystemSettings::DataModel::WiFiSenseSocialNetworkSetting::HandleFBAuthResponse(
        SystemSettings::DataModel::WiFiSenseSocialNetworkSetting *this,
        const unsigned __int16 *a2)
{
  __int64 v3; // rax
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // rax
  _QWORD *v7; // rax
  HLOCAL v8; // rbx
  const WCHAR *v9; // r10
  char v10; // di
  wchar_t *i; // rcx
  __int64 v12; // rax
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // rax
  wchar_t *v16; // rax
  _QWORD *v17; // rax
  const OLECHAR *v18; // rcx
  OLECHAR *v19; // rbx
  DWORD cchResult; // [rsp+48h] [rbp-59h] BYREF
  wchar_t *Context; // [rsp+50h] [rbp-51h] BYREF
  OLECHAR *v22[2]; // [rsp+58h] [rbp-49h] BYREF
  OLECHAR *psz[2]; // [rsp+68h] [rbp-39h] BYREF
  __int64 v24; // [rsp+78h] [rbp-29h]
  unsigned __int64 v25; // [rsp+80h] [rbp-21h]
  LPCWSTR pwzUrl[2]; // [rsp+88h] [rbp-19h] BYREF
  int v27; // [rsp+98h] [rbp-9h]
  unsigned __int64 v28; // [rsp+A0h] [rbp-1h]
  _QWORD v29[4]; // [rsp+A8h] [rbp+7h] BYREF

  v22[1] = (OLECHAR *)-2LL;
  std::wstring::wstring((__int64)pwzUrl);
  v3 = std::char_traits<wchar_t>::length(L"access_token=");
  v6 = std::wstring::find(pwzUrl, v4, v5, v3);
  if ( v6 != -1 )
  {
    v7 = (_QWORD *)std::wstring::substr(pwzUrl, psz, v6, -1LL);
    std::wstring::operator=(pwzUrl, v7);
    std::wstring::_Tidy(psz, 1, 0LL);
    cchResult = v27 + 1;
    v8 = LocalAlloc(0x40u, 2LL * (unsigned int)(v27 + 1));
    if ( v8 )
    {
      v9 = (const WCHAR *)pwzUrl;
      if ( v28 >= 8 )
        v9 = pwzUrl[0];
      if ( CoInternetParseUrl(v9, PARSE_UNESCAPE, 0, (LPWSTR)v8, cchResult, &cchResult, 0) < 0 )
      {
        LocalFree(v8);
      }
      else
      {
        v10 = 0;
        Context = 0LL;
        v25 = 7LL;
        v24 = 0LL;
        LOWORD(psz[0]) = 0;
        for ( i = (wchar_t *)v8; ; i = 0LL )
        {
          v16 = wcstok_s(i, L"&", &Context);
          if ( !v16 )
            break;
          std::wstring::assign(psz, v16);
          v12 = std::char_traits<wchar_t>::length(L"access_token=");
          v15 = std::wstring::find(psz, v13, v14, v12);
          if ( v15 != -1 )
          {
            v17 = (_QWORD *)std::wstring::substr(psz, v29, v15 + 13, -1LL);
            std::wstring::operator=(psz, v17);
            std::wstring::_Tidy(v29, 1, 0LL);
            v10 = 1;
            break;
          }
        }
        LocalFree(v8);
        if ( v10 && v24 )
        {
          v18 = (const OLECHAR *)psz;
          if ( v25 >= 8 )
            v18 = psz[0];
          v19 = SysAllocString(v18);
          v22[0] = v19;
          if ( v19
            && (*(int (__fastcall **)(_QWORD, __int64, OLECHAR *))(**((_QWORD **)this + 28) + 80LL))(
                 *((_QWORD *)this + 28),
                 1LL,
                 v19) >= 0 )
          {
            *((_BYTE *)this + 232) = 1;
            SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_1802DB7E8);
            SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_1802DB858);
          }
          BSTRRef::~BSTRRef(v22);
        }
        std::wstring::_Tidy(psz, 1, 0LL);
      }
    }
  }
  std::wstring::_Tidy(pwzUrl, 1, 0LL);
}
