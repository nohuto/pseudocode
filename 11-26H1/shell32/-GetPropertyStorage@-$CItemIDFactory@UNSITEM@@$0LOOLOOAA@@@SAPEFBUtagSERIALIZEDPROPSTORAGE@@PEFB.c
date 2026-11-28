/*
 * XREFs of ?GetPropertyStorage@?$CItemIDFactory@UNSITEM@@$0LOOLOOAA@@@SAPEFBUtagSERIALIZEDPROPSTORAGE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x1801F42EC
 * Callers:
 *     ?GetPropertyFromIDList@?$CItemIDFactory@UNSITEM@@$0LOOLOOAA@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x18044D374 (-GetPropertyFromIDList@-$CItemIDFactory@UNSITEM@@$0LOOLOOAA@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU.c)
 * Callees:
 *     ?_IsValid@?$CItemIDFactory@UNSITEM@@$0LOOLOOAA@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x18009A008 (-_IsValid@-$CItemIDFactory@UNSITEM@@$0LOOLOOAA@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELATIVE@.c)
 */

unsigned __int16 *__fastcall CItemIDFactory<NSITEM,3203132928>::GetPropertyStorage(unsigned __int16 *a1)
{
  unsigned __int16 *v1; // rax
  _DWORD *v2; // r8
  int v3; // ecx
  unsigned __int16 *result; // rax

  v1 = CItemIDFactory<NSITEM,3203132928>::_IsValid(a1);
  if ( !v1 || !v1[5] )
    return 0LL;
  v3 = v1[5];
  result = v1 + 9;
  *v2 = v3;
  return result;
}
