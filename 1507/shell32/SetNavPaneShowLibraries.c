/*
 * XREFs of SetNavPaneShowLibraries @ 0x18020F420
 * Callers:
 *     ?InvokeCommand@CNullSpaceContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1803E4A00 (-InvokeCommand@CNullSpaceContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     BroadcastNavPaneSettingChangeAsync @ 0x1804FBFAC (BroadcastNavPaneSettingChangeAsync.c)
 *     SHRegSetBOOLW @ 0x18055802C (SHRegSetBOOLW.c)
 */

__int64 __fastcall SetNavPaneShowLibraries(unsigned int a1)
{
  int v1; // ebx

  v1 = SHRegSetBOOLW(
         -2147483647LL,
         L"Software\\Classes\\CLSID\\{031E4825-7B94-4dc3-B131-E946B44C8DD5}",
         L"System.IsPinnedToNameSpaceTree",
         a1);
  if ( v1 >= 0 )
    BroadcastNavPaneSettingChangeAsync(1LL);
  return (unsigned int)v1;
}
