/*
 * XREFs of SetNavPaneContextMenuExpandToCurrentFolderOption @ 0x1802E7440
 * Callers:
 *     ?InvokeCommand@CNullSpaceContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1803B1A50 (-InvokeCommand@CNullSpaceContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     ?SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z @ 0x1802E70D0 (-SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z.c)
 *     BroadcastNavPaneSettingChangeAsync @ 0x1805399C8 (BroadcastNavPaneSettingChangeAsync.c)
 */

__int64 __fastcall SetNavPaneContextMenuExpandToCurrentFolderOption(int a1)
{
  int v1; // ebx

  v1 = SHRegSetBOOL(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
         (const unsigned __int16 *)"N\x00a\x00v\x00P\x00a\x00n\x00e\x00E\x00x\x00p\x00a\x00n\x00d\x00T\x00o\x00C\x00u\x00r\x00r\x00e\x00n\x00t\x00F\x00o\x00l\x00d\x00e\x00r",
         a1);
  if ( v1 >= 0 )
    BroadcastNavPaneSettingChangeAsync(2LL);
  return (unsigned int)v1;
}
