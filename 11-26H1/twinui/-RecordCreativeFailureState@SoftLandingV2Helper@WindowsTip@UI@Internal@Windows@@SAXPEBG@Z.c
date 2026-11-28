/*
 * XREFs of ?RecordCreativeFailureState@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SAXPEBG@Z @ 0x18032D688
 * Callers:
 *     __lambda_ad770abcf3268a778282296a53832660_::operator()_::_1_::catch$41 @ 0x1803C2E0D (__lambda_ad770abcf3268a778282296a53832660_--operator()_--_1_--catch$41.c)
 * Callees:
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x18001C9A8 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002E034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800953B8 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ?str@?$basic_stringbuf@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@XZ @ 0x18010432C (-str@-$basic_stringbuf@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV-$basic_string@GU-$c.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x1801DD5D0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ??$?6GU?$char_traits@G@std@@@std@@YAAEAV?$basic_ostream@GU?$char_traits@G@std@@@0@AEAV10@AEBU?$_Timeobj@GPEBUtm@@@0@@Z @ 0x180321BFC (--$-6GU-$char_traits@G@std@@@std@@YAAEAV-$basic_ostream@GU-$char_traits@G@std@@@0@AEAV10@AEBU-$_.c)
 *     ??0?$basic_ostringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180324840 (--0-$basic_ostringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ??_D?$basic_ostringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180325A68 (--_D-$basic_ostringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?BuildFailureCooldownKeyPath@WindowsTip@UI@Internal@Windows@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBG@Z @ 0x180325EA8 (-BuildFailureCooldownKeyPath@WindowsTip@UI@Internal@Windows@@YA-AV-$basic_string@GU-$char_traits.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::RecordCreativeFailureState(
        unsigned __int16 *a1)
{
  const WCHAR *v1; // rbx
  HKEY *phkResult; // rax
  int v3; // eax
  int v4; // eax
  const wchar_t *v5; // rax
  LPCVOID *v6; // rcx
  DWORD v7; // eax
  __int64 v8; // rax
  int v9; // eax
  DWORD dwDisposition; // [rsp+50h] [rbp-B0h] BYREF
  int pvData; // [rsp+58h] [rbp-A8h] BYREF
  HKEY hkey; // [rsp+60h] [rbp-A0h] BYREF
  __time64_t Time; // [rsp+68h] [rbp-98h] BYREF
  _BYTE v14[8]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v15[232]; // [rsp+78h] [rbp-88h] BYREF
  LPCVOID lpData[4]; // [rsp+160h] [rbp+60h] BYREF
  LPCWSTR lpSubKey[4]; // [rsp+180h] [rbp+80h] BYREF
  tm Tm; // [rsp+1A0h] [rbp+A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1D8h] [rbp+D8h]

  Windows::Internal::UI::WindowsTip::BuildFailureCooldownKeyPath((__int64)lpSubKey, a1);
  hkey = 0LL;
  v1 = (const WCHAR *)lpSubKey;
  if ( lpSubKey[3] > (LPCWSTR)7 )
    v1 = lpSubKey[0];
  phkResult = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(&hkey);
  *phkResult = 0LL;
  dwDisposition = 0;
  v3 = RegCreateKeyExW(HKEY_CURRENT_USER, v1, 0, 0LL, 0, 0xF003Fu, 0LL, phkResult, &dwDisposition);
  if ( v3 > 0 )
    v3 = (unsigned __int16)v3 | 0x80070000;
  if ( v3 >= 0 )
  {
    pvData = 0;
    dwDisposition = 4;
    RegGetValueW(hkey, 0LL, (LPCWSTR)L"FailureCount", 0x10u, 0LL, &pvData, &dwDisposition);
    dwDisposition = ++pvData;
    v4 = RegSetKeyValueW(hkey, 0LL, (LPCWSTR)L"FailureCount", 4u, &dwDisposition, 4u);
    if ( v4 > 0 )
      v4 = (unsigned __int16)v4 | 0x80070000;
    if ( v4 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x211,
        (int)"shell\\twinui\\softlanding\\lib\\softlandingv2helper.cpp",
        (const char *)(unsigned int)v4);
    Time = (_Xtime_get_ticks() + 432000000000LL) / 10000000;
    memset(&Tm, 0, sizeof(Tm));
    _gmtime64_s(&Tm, &Time);
    std::basic_ostringstream<unsigned short>::basic_ostringstream<unsigned short>((__int64)v14);
    lpData[0] = &Tm;
    v5 = L"%Y-%m-%dT%H:%M:%SZ";
    lpData[1] = L"%Y-%m-%dT%H:%M:%SZ";
    do
      ++v5;
    while ( *v5 );
    lpData[2] = v5;
    std::operator<<<unsigned short,std::char_traits<unsigned short>>((__int64)v14);
    std::basic_stringbuf<unsigned short>::str((__int64)v15, lpData);
    v6 = lpData;
    if ( lpData[3] > (LPCVOID)7 )
      v6 = (LPCVOID *)lpData[0];
    if ( v6 )
    {
      v8 = -1LL;
      do
        ++v8;
      while ( *((_WORD *)v6 + v8) );
      v7 = 2 * v8 + 2;
    }
    else
    {
      v7 = 0;
    }
    v9 = RegSetKeyValueW(hkey, 0LL, (LPCWSTR)L"SuppressedUntil", 1u, v6, v7);
    if ( v9 > 0 )
      v9 = (unsigned __int16)v9 | 0x80070000;
    if ( v9 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x21A,
        (int)"shell\\twinui\\softlanding\\lib\\softlandingv2helper.cpp",
        (const char *)(unsigned int)v9);
    std::wstring::_Tidy_deallocate((__int64)lpData);
    std::basic_ostringstream<unsigned short>::`vbase destructor'((__int64)v14);
  }
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hkey);
  std::wstring::_Tidy_deallocate((__int64)lpSubKey);
}
