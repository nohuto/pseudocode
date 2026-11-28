/*
 * XREFs of SHQueryShellFolderValue @ 0x18029C520
 * Callers:
 *     GetCLSIDExtensionForName @ 0x18020B9C4 (GetCLSIDExtensionForName.c)
 *     ?GetChildClassID@CUniversalDelegateFolder@@MEAAJPEAU_GUID@@PEAUIPropertyBag@@@Z @ 0x18030F9E0 (-GetChildClassID@CUniversalDelegateFolder@@MEAAJPEAU_GUID@@PEAUIPropertyBag@@@Z.c)
 *     ?_Bind@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x1803FA0D8 (-_Bind@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetNormalDisplayName@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@KW4FSIS_UINAME_OPTIONS@@PEAGI@Z @ 0x1804018D8 (-_GetNormalDisplayName@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@KW4FSIS_UINAME_OPTIONS@@PEAGI@Z.c)
 *     ?_ItemHasNavigationEnum@CFSFolder@@IEAAHPEFBU_ITEMID_CHILD@@@Z @ 0x180405034 (-_ItemHasNavigationEnum@CFSFolder@@IEAAHPEFBU_ITEMID_CHILD@@@Z.c)
 *     ?s_GetDropTarget@CFSFolder@@SAJPEAV1@PEAUHWND__@@PEAUIBindCtx@@PEBQEFBU_ITEMID_CHILD@@IPEFBUIDFOLDER@@AEBU_GUID@@PEAPEAX@Z @ 0x180406FC0 (-s_GetDropTarget@CFSFolder@@SAJPEAV1@PEAUHWND__@@PEAUIBindCtx@@PEBQEFBU_ITEMID_CHILD@@IPEFBUIDFO.c)
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_GetEntry@CCLSIDInfoCache@@AEAAXAEBU_GUID@@PEAUCLSID_CACHE_ENTRY@@@Z @ 0x18029BF6C (-_GetEntry@CCLSIDInfoCache@@AEAAXAEBU_GUID@@PEAUCLSID_CACHE_ENTRY@@@Z.c)
 */

_BOOL8 __fastcall SHQueryShellFolderValue(struct _GUID *a1, int a2)
{
  struct _GUID v4; // [rsp+20h] [rbp-38h] BYREF
  int v5; // [rsp+44h] [rbp-14h]

  CCLSIDInfoCache::_GetEntry((CCLSIDInfoCache *)a1, a1, &v4);
  return a2 == (a2 & v5);
}
