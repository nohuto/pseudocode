/*
 * XREFs of ?FindLauncherShortcutForAppPath@CCacheInstance@@QEBAPEBVCCacheShortcut@@PEBG@Z @ 0x1805A1294
 * Callers:
 *     ?GetLauncherAppIDForItem@CAppResolver@@UEAAJPEAUIShellItem@@PEAPEAG@Z @ 0x180597A70 (-GetLauncherAppIDForItem@CAppResolver@@UEAAJPEAUIShellItem@@PEAPEAG@Z.c)
 * Callees:
 *     ?AreImmersiveShortcutsDisabled@@YA_NXZ @ 0x1800C67E4 (-AreImmersiveShortcutsDisabled@@YA_NXZ.c)
 *     ?GetLauncherShortcutByIndex@CCacheInstance@@QEBAPEBVCCacheShortcut@@H@Z @ 0x1800F9C78 (-GetLauncherShortcutByIndex@CCacheInstance@@QEBAPEBVCCacheShortcut@@H@Z.c)
 *     ?GetLauncherShortcutCount@CCacheInstance@@QEBAHXZ @ 0x1800F9CC8 (-GetLauncherShortcutCount@CCacheInstance@@QEBAHXZ.c)
 */

const struct CCacheShortcut *__fastcall CCacheInstance::FindLauncherShortcutForAppPath(
        CCacheInstance *this,
        LPCWCH lpString2)
{
  const struct CCacheShortcut *v2; // rdi
  int i; // ebx
  CCacheInstance *v6; // rcx
  const struct CCacheShortcut *LauncherShortcutByIndex; // rax
  const struct CCacheShortcut *v8; // rsi
  const WCHAR *v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9

  v2 = 0LL;
  for ( i = 0; i < (int)CCacheInstance::GetLauncherShortcutCount(this); ++i )
  {
    LauncherShortcutByIndex = CCacheInstance::GetLauncherShortcutByIndex(v6, i);
    v8 = LauncherShortcutByIndex;
    if ( *((_DWORD *)LauncherShortcutByIndex + 13) == -1 )
      v9 = 0LL;
    else
      v9 = (const WCHAR *)(*((_QWORD *)this + 2) + *((unsigned int *)LauncherShortcutByIndex + 13));
    if ( CompareStringOrdinal(v9, -1, lpString2, -1, 1) == 2 )
    {
      if ( AreImmersiveShortcutsDisabled(v11, v10, v12, v13) && (*((_BYTE *)v8 + 76) & 4) != 0 )
        return v2;
      v2 = v8;
    }
  }
  return v2;
}
