/*
 * XREFs of SetNavPaneContextMenuShowLibrariesOption
 * Callers:
 *     ?InvokeCommand@CNullSpaceContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z
 * Callees:
 *     ?SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z
 *     BroadcastNavPaneSettingChangeAsync
 */

__int64 __fastcall SetNavPaneContextMenuShowLibrariesOption(int a1)
{
  int v1; // ebx

  v1 = SHRegSetBOOL(
         HKEY_CURRENT_USER,
         L"Software\\Classes\\CLSID\\{031E4825-7B94-4dc3-B131-E946B44C8DD5}",
         L"System.IsPinnedToNameSpaceTree",
         a1);
  if ( v1 >= 0 )
  {
    BroadcastNavPaneSettingChangeAsync(1u);
  }
  return (unsigned int)v1;
}
