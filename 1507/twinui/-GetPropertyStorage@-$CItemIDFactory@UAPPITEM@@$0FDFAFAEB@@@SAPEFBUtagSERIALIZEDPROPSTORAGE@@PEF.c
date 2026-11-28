/*
 * XREFs of ?GetPropertyStorage@?$CItemIDFactory@UAPPITEM@@$0FDFAFAEB@@@SAPEFBUtagSERIALIZEDPROPSTORAGE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x18028104C
 * Callers:
 *     ?GetPropertyStorageFromIDList@?$CItemIDFactory@UAPPITEM@@$0FDFAFAEB@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x180281080 (-GetPropertyStorageFromIDList@-$CItemIDFactory@UAPPITEM@@$0FDFAFAEB@@@SAJPEFBU_ITEMIDLIST_RELATI.c)
 * Callees:
 *     ?_IsValid@?$CItemIDFactory@UAPPITEM@@$0FDFAFAEB@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180060144 (-_IsValid@-$CItemIDFactory@UAPPITEM@@$0FDFAFAEB@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELATIVE.c)
 */

unsigned __int16 *__fastcall CItemIDFactory<APPITEM,1397772353>::GetPropertyStorage(unsigned __int16 *a1)
{
  unsigned __int16 *v1; // rax
  _DWORD *v2; // r8
  int v3; // ecx
  unsigned __int16 *result; // rax

  v1 = CItemIDFactory<APPITEM,1397772353>::_IsValid(a1);
  if ( !v1 || !v1[5] )
    return 0LL;
  v3 = v1[5];
  result = v1 + 11;
  *v2 = v3;
  return result;
}
