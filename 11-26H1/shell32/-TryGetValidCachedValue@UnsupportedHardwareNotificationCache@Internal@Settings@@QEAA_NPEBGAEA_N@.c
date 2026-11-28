/*
 * XREFs of ?TryGetValidCachedValue@UnsupportedHardwareNotificationCache@Internal@Settings@@QEAA_NPEBGAEA_N@Z @ 0x180143588
 * Callers:
 *     ?s_IsMachineUnsupported@CDesktopWatermark@@CA_NXZ @ 0x18002015C (-s_IsMachineUnsupported@CDesktopWatermark@@CA_NXZ.c)
 * Callees:
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x1800694B0 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x180134AD8 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ?EnsureOpenCacheRegistryKey@UnsupportedHardwareNotificationCache@Internal@Settings@@AEAAXXZ @ 0x18014367C (-EnsureOpenCacheRegistryKey@UnsupportedHardwareNotificationCache@Internal@Settings@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

char __fastcall Settings::Internal::UnsupportedHardwareNotificationCache::TryGetValidCachedValue(
        Settings::Internal::UnsupportedHardwareNotificationCache *this,
        const unsigned __int16 *a2,
        bool *a3)
{
  LSTATUS ValueW; // eax
  wil *v5; // rcx
  bool v6; // bl
  HKEY *v8; // rax
  const char *v9; // r9
  int pvData; // [rsp+44h] [rbp-24h] BYREF
  DWORD pcbData; // [rsp+48h] [rbp-20h] BYREF
  HKEY v12; // [rsp+50h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  try
  {
    v6 = 0;
    Settings::Internal::UnsupportedHardwareNotificationCache::EnsureOpenCacheRegistryKey(this);
    pvData = 0;
    pcbData = 4;
    ValueW = RegGetValueW(CDesktopWatermark::s_unsupportedHardwareCache, 0LL, L"SV2", 0x18u, 0LL, &pvData, &pcbData);
  }
  catch ( ... )
  {
    if ( (unsigned int)wil::ResultFromCaughtException(v5) + 2147024894 > 1 )
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x40,
        (unsigned int)"onecoreuap\\internal\\shell\\inc\\UnsupportedHardwareNotificationCache.h",
        v9);
    return 0;
  }
  if ( !ValueW )
  {
    if ( pvData )
    {
      *a3 = 1;
      v12 = 0LL;
      v8 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(&v12);
      v6 = RegOpenKeyW(CDesktopWatermark::s_unsupportedHardwareCache, L"Cached", v8) == 0;
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&v12);
    }
    else
    {
      *a3 = 0;
      return 1;
    }
  }
  return v6;
}
