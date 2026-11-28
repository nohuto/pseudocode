/*
 * XREFs of ?_IsValid@?$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x18031F144
 * Callers:
 *     ?_GetItemIcon@CPCSettingsFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x18024FF54 (-_GetItemIcon@CPCSettingsFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?CallBack@CPCSettingsFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x18031B200 (-CallBack@CPCSettingsFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 *     ?GetPropertyStorage@?$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@SAPEFBUtagSERIALIZEDPROPSTORAGE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x18031BF38 (-GetPropertyStorage@-$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@SAPEFBUtagSERIALIZEDPROPSTORAGE.c)
 * Callees:
 *     <none>
 */

unsigned __int16 *__fastcall CItemIDFactory<PCSETTINGIDL,2226236028>::_IsValid(unsigned __int16 *a1)
{
  if ( a1 && *a1 >= 0x1Eu && *(_DWORD *)(a1 + 3) == -2068731268 && *a1 >= (unsigned __int64)a1[5] + 30 )
    return a1;
  else
    return 0LL;
}
