/*
 * XREFs of ?_IsValid@?$CItemIDFactory@UITEMID@@$0BJHHABCG@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1802A86D8
 * Callers:
 *     ?GetDisplayNameOf@COtherUsersFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x1802A6180 (-GetDisplayNameOf@COtherUsersFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z.c)
 *     ?GetPropertyStorage@?$CItemIDFactory@UITEMID@@$0BJHHABCG@@@SAPEFBUtagSERIALIZEDPROPSTORAGE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x1802A6650 (-GetPropertyStorage@-$CItemIDFactory@UITEMID@@$0BJHHABCG@@@SAPEFBUtagSERIALIZEDPROPSTORAGE@@PEFB.c)
 * Callees:
 *     <none>
 */

unsigned __int16 *__fastcall CItemIDFactory<ITEMID,427229478>::_IsValid(unsigned __int16 *a1)
{
  if ( a1 && *a1 >= 0x12u && *(_DWORD *)(a1 + 3) == 427229478 && *a1 >= (unsigned __int64)a1[5] + 18 )
    return a1;
  else
    return 0LL;
}
