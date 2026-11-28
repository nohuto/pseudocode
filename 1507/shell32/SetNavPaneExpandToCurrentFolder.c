/*
 * XREFs of SetNavPaneExpandToCurrentFolder @ 0x18020F380
 * Callers:
 *     ?InvokeCommand@CNullSpaceContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1803E4A00 (-InvokeCommand@CNullSpaceContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     BroadcastNavPaneSettingChangeAsync @ 0x1804FBFAC (BroadcastNavPaneSettingChangeAsync.c)
 *     SHRegSetBOOLW @ 0x18055802C (SHRegSetBOOLW.c)
 */

__int64 __fastcall SetNavPaneExpandToCurrentFolder(unsigned int a1)
{
  int v1; // ebx

  v1 = SHRegSetBOOLW(
         -2147483647LL,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
         L"NavPaneExpandToCurrentFolder",
         a1);
  if ( v1 >= 0 )
    BroadcastNavPaneSettingChangeAsync(2LL);
  return (unsigned int)v1;
}
