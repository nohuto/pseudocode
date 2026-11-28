/*
 * XREFs of ?_IsValid@?$CItemIDFactory@UAPPITEM@@$0FDFAFAEB@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180060144
 * Callers:
 *     ?_ValidatePidl@?$CAppShellFolderBase@VCAppsFolderItemIDFactory@@$02@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x18002ECA8 (-_ValidatePidl@-$CAppShellFolderBase@VCAppsFolderItemIDFactory@@$02@@IEAAJPEFBU_ITEMIDLIST_RELAT.c)
 *     ?_CompareIDsCanonical@?$CAppShellFolderBase@VCAppsFolderItemIDFactory@@$02@@IEAAJPEFBU_ITEMID_CHILD@@0@Z @ 0x18002ECF0 (-_CompareIDsCanonical@-$CAppShellFolderBase@VCAppsFolderItemIDFactory@@$02@@IEAAJPEFBU_ITEMID_CH.c)
 *     ?GetDataFromIDList@?$CItemIDFactory@UAPPITEM@@$0FDFAFAEB@@@SAPEFBUAPPITEM@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1800FA044 (-GetDataFromIDList@-$CItemIDFactory@UAPPITEM@@$0FDFAFAEB@@@SAPEFBUAPPITEM@@PEFBU_ITEMIDLIST_RELA.c)
 *     ?GetPropertyStorage@?$CItemIDFactory@UAPPITEM@@$0FDFAFAEB@@@SAPEFBUtagSERIALIZEDPROPSTORAGE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x18028104C (-GetPropertyStorage@-$CItemIDFactory@UAPPITEM@@$0FDFAFAEB@@@SAPEFBUtagSERIALIZEDPROPSTORAGE@@PEF.c)
 * Callees:
 *     <none>
 */

unsigned __int16 *__fastcall CItemIDFactory<APPITEM,1397772353>::_IsValid(unsigned __int16 *a1)
{
  if ( a1 && *a1 >= 0x16u && *(_DWORD *)(a1 + 3) == 1397772353 && *a1 >= (unsigned __int64)a1[5] + 22 )
    return a1;
  else
    return 0LL;
}
