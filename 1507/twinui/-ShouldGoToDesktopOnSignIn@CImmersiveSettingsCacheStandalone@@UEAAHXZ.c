/*
 * XREFs of ?ShouldGoToDesktopOnSignIn@CImmersiveSettingsCacheStandalone@@UEAAHXZ @ 0x1800DCAE0
 * Callers:
 *     <none>
 * Callees:
 *     ?s_ShouldGoToDesktopOnSignIn@CImmersiveSettingsCache@@SA_NPEBUBoolSetting@@@Z @ 0x1800DC610 (-s_ShouldGoToDesktopOnSignIn@CImmersiveSettingsCache@@SA_NPEBUBoolSetting@@@Z.c)
 */

__int64 __fastcall CImmersiveSettingsCacheStandalone::ShouldGoToDesktopOnSignIn(
        CImmersiveSettingsCacheStandalone *this)
{
  unsigned int v1; // ebx
  const struct BoolSetting *v2; // rcx

  v1 = 0;
  v2 = (const struct BoolSetting *)&unk_1805DE370;
  while ( *(_DWORD *)v2 != 1 )
  {
    v2 = (const struct BoolSetting *)((char *)v2 + 56);
    if ( v2 == (const struct BoolSetting *)&unk_1805DE4C0 )
      return v1;
  }
  LOBYTE(v1) = CImmersiveSettingsCache::s_ShouldGoToDesktopOnSignIn(v2) != 0;
  return v1;
}
