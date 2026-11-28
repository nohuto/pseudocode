/*
 * XREFs of ?SetCachedValueWithReason@UnsupportedHardwareNotificationCache@Internal@Settings@@QEAAXPEBG_N0@Z @ 0x180201744
 * Callers:
 *     ?s_IsMachineUnsupported@CDesktopWatermark@@CA_NXZ @ 0x18002015C (-s_IsMachineUnsupported@CDesktopWatermark@@CA_NXZ.c)
 * Callees:
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z @ 0x1800EB6C4 (-SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z.c)
 *     ?EnsureOpenCacheRegistryKey@UnsupportedHardwareNotificationCache@Internal@Settings@@AEAAXXZ @ 0x18014367C (-EnsureOpenCacheRegistryKey@UnsupportedHardwareNotificationCache@Internal@Settings@@AEAAXXZ.c)
 *     ?SetCachedValue@UnsupportedHardwareNotificationCache@Internal@Settings@@QEAAXPEBG_N@Z @ 0x180201BA8 (-SetCachedValue@UnsupportedHardwareNotificationCache@Internal@Settings@@QEAAXPEBG_N@Z.c)
 *     ?_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1802035E0 (-_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 */

void __fastcall Settings::Internal::UnsupportedHardwareNotificationCache::SetCachedValueWithReason(
        Settings::Internal::UnsupportedHardwareNotificationCache *this,
        const unsigned __int16 *a2,
        bool a3,
        const unsigned __int16 *a4)
{
  const unsigned __int16 *v6; // rdx
  Settings::Internal::UnsupportedHardwareNotificationCache *v7; // rcx
  unsigned int v8; // eax
  unsigned int v9; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  Settings::Internal::UnsupportedHardwareNotificationCache::EnsureOpenCacheRegistryKey(this);
  Settings::Internal::UnsupportedHardwareNotificationCache::SetCachedValue(v7, v6, a3);
  v8 = SHRegSetString(CDesktopWatermark::s_unsupportedHardwareCache, 0LL, L"UnsupportedReason", a4);
  if ( v8 )
    wil::details::in1diag3::_Throw_Win32(
      retaddr,
      (void *)0x4B,
      (unsigned int)"onecoreuap\\internal\\shell\\inc\\UnsupportedHardwareNotificationCache.h",
      (const char *)v8,
      v9);
}
