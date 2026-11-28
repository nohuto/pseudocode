/*
 * XREFs of ?FindLauncherShortcutForAppID@CAppResolverDataLayer@@UEAAJPEBGPEAPEAUIShortcutInfo@@@Z @ 0x1800C8210
 * Callers:
 *     ?GetItem@CAppResolver@@UEAAJW4START_MENU_APP_ITEMS_FLAGS@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x1800D8A80 (-GetItem@CAppResolver@@UEAAJW4START_MENU_APP_ITEMS_FLAGS@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?FindLauncherShortcutForAppID@CCacheInstance@@QEBAPEBVCCacheShortcut@@PEBG@Z @ 0x1800A6034 (-FindLauncherShortcutForAppID@CCacheInstance@@QEBAPEBVCCacheShortcut@@PEBG@Z.c)
 *     ??$MakeAndInitialize@VCShortcutInfo@@UIShortcutInfo@@PEBXAEAPEBVCCacheShortcut@@@Details@WRL@Microsoft@@YAJPEAPEAUIShortcutInfo@@$$QEAPEBXAEAPEBVCCacheShortcut@@@Z @ 0x180144890 (--$MakeAndInitialize@VCShortcutInfo@@UIShortcutInfo@@PEBXAEAPEBVCCacheShortcut@@@Details@WRL@Mic.c)
 */

__int64 __fastcall CAppResolverDataLayer::FindLauncherShortcutForAppID(
        CCacheInstance **this,
        const unsigned __int16 *a2,
        struct IShortcutInfo **a3)
{
  unsigned int v5; // ebx
  const struct CCacheShortcut *LauncherShortcutForAppID; // [rsp+30h] [rbp+8h] BYREF
  __int64 v8; // [rsp+40h] [rbp+18h] BYREF

  *a3 = 0LL;
  v5 = -2147023728;
  LauncherShortcutForAppID = CCacheInstance::FindLauncherShortcutForAppID(this[2], a2);
  if ( LauncherShortcutForAppID )
  {
    v8 = *((_QWORD *)this[2] + 2);
    return (unsigned int)Microsoft::WRL::Details::MakeAndInitialize<CShortcutInfo,IShortcutInfo,void const *,CCacheShortcut const * &>(
                           a3,
                           &v8,
                           &LauncherShortcutForAppID);
  }
  return v5;
}
