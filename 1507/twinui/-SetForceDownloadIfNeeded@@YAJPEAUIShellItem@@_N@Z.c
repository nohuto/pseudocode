/*
 * XREFs of ?SetForceDownloadIfNeeded@@YAJPEAUIShellItem@@_N@Z @ 0x1801E6CB4
 * Callers:
 *     ?_IsFileLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG_N2@Z @ 0x1801E83D0 (-_IsFileLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG_N2@Z.c)
 *     ?_UpdateForceDownloadIfRequired@CImmersiveOpenWithUI@@AEAAXAEBV?$ComPtr@UIAssocHandler@@@WRL@Microsoft@@@Z @ 0x180277EA0 (-_UpdateForceDownloadIfRequired@CImmersiveOpenWithUI@@AEAAXAEBV-$ComPtr@UIAssocHandler@@@WRL@Mic.c)
 * Callees:
 *     ?GetUpdateInformation@@YAJPEAUIShellItem@@PEAPEAUHSTRING__@@1PEAUSUpdateContext@@PEAPEAUIPropertyStore@@@Z @ 0x1801E4F54 (-GetUpdateInformation@@YAJPEAUIShellItem@@PEAPEAUHSTRING__@@1PEAUSUpdateContext@@PEAPEAUIPropert.c)
 *     ?SetForceDownload@@YAJPEAUIShellItem@@_N@Z @ 0x1801E6C08 (-SetForceDownload@@YAJPEAUIShellItem@@_N@Z.c)
 *     GetAttributesFromItem @ 0x18051791C (GetAttributesFromItem.c)
 */

__int64 __fastcall SetForceDownloadIfNeeded(struct IShellItem *a1, char a2)
{
  unsigned int v4; // ebx
  ITEMIDLIST *v5; // r9

  v4 = 0;
  if ( (GetAttributesFromItem(a1, 0x40000LL) & 0x40000) == 0
    && (int)GetUpdateInformation((IUnknown *)a1, 0LL, 0LL, v5) >= 0 )
  {
    return (unsigned int)SetForceDownload(a1, a2);
  }
  return v4;
}
