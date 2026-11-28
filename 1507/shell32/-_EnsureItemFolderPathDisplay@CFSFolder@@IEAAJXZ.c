/*
 * XREFs of ?_EnsureItemFolderPathDisplay@CFSFolder@@IEAAJXZ @ 0x1803FD86C
 * Callers:
 *     ?GetDisplayNameOf@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x1803F51B0 (-GetDisplayNameOf@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z.c)
 *     ?_GetDirectory@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x1803FEE00 (-_GetDirectory@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z.c)
 *     ?_GetItemFolderPathDisplay@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x180400410 (-_GetItemFolderPathDisplay@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVAR.c)
 *     ?_GetItemFolderPathDisplayNarrow@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x180400450 (-_GetItemFolderPathDisplayNarrow@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagP.c)
 *     ?_GetItemPathDisplayAsString@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAPEAG@Z @ 0x1804006D0 (-_GetItemPathDisplayAsString@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAPEAG@Z.c)
 * Callees:
 *     ?_GetLocalizedFolderPath@CFSFolder@@IEAAJPEAPEAG@Z @ 0x180400FDC (-_GetLocalizedFolderPath@CFSFolder@@IEAAJPEAPEAG@Z.c)
 */

__int64 __fastcall CFSFolder::_EnsureItemFolderPathDisplay(unsigned __int16 **this)
{
  __int64 result; // rax

  result = 0LL;
  if ( !this[58] )
    return CFSFolder::_GetLocalizedFolderPath((CFSFolder *)this, this + 58);
  return result;
}
