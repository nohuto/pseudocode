/*
 * XREFs of ?EnsureOpenCacheRegistryKey@UnsupportedHardwareNotificationCache@Internal@Settings@@AEAAXXZ @ 0x18014367C
 * Callers:
 *     ?TryGetValidCachedValue@UnsupportedHardwareNotificationCache@Internal@Settings@@QEAA_NPEBGAEA_N@Z @ 0x180143588 (-TryGetValidCachedValue@UnsupportedHardwareNotificationCache@Internal@Settings@@QEAA_NPEBGAEA_N@.c)
 *     ?SetCachedValueWithReason@UnsupportedHardwareNotificationCache@Internal@Settings@@QEAAXPEBG_N0@Z @ 0x180201744 (-SetCachedValueWithReason@UnsupportedHardwareNotificationCache@Internal@Settings@@QEAAXPEBG_N0@Z.c)
 *     ?SetCachedValue@UnsupportedHardwareNotificationCache@Internal@Settings@@QEAAXPEBG_N@Z @ 0x180201BA8 (-SetCachedValue@UnsupportedHardwareNotificationCache@Internal@Settings@@QEAAXPEBG_N@Z.c)
 * Callees:
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x1800694B0 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@.c)
 *     ?_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1802035E0 (-_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 */

void __fastcall Settings::Internal::UnsupportedHardwareNotificationCache::EnsureOpenCacheRegistryKey(
        Settings::Internal::UnsupportedHardwareNotificationCache *this)
{
  HKEY *phkResult; // rax
  unsigned int Key; // eax
  DWORD dwOptions; // [rsp+20h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  if ( !CDesktopWatermark::s_unsupportedHardwareCache )
  {
    phkResult = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(&CDesktopWatermark::s_unsupportedHardwareCache);
    Key = RegCreateKeyExW(
            HKEY_CURRENT_USER,
            L"Control Panel\\UnsupportedHardwareNotificationCache",
            0,
            0LL,
            0,
            0x2001Fu,
            0LL,
            phkResult,
            0LL);
    if ( Key )
      wil::details::in1diag3::_Throw_Win32(
        retaddr,
        (void *)0x79,
        (unsigned int)"onecoreuap\\internal\\shell\\inc\\UnsupportedHardwareNotificationCache.h",
        (const char *)Key,
        dwOptions);
  }
}
