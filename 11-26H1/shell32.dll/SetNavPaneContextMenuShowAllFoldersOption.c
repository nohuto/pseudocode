/*
 * XREFs of SetNavPaneContextMenuShowAllFoldersOption
 * Callers:
 *     ?InvokeCommand@CNullSpaceContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z
 * Callees:
 *     ?SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z
 *     BroadcastNavPaneSettingChangeAsync
 */

__int64 __fastcall SetNavPaneContextMenuShowAllFoldersOption(int a1)
{
  int v1; // ebx

  v1 = SHRegSetBOOL(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
         L"NavPaneShowAllFolders",
         a1);
  if ( v1 >= 0 )
  {
    BroadcastNavPaneSettingChangeAsync(1u);
  }
  return (unsigned int)v1;
}
