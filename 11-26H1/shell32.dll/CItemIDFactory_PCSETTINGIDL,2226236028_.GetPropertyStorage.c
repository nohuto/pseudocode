/*
 * XREFs of ?GetPropertyStorage@?$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@SAPEFBUtagSERIALIZEDPROPSTORAGE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z
 * Callers:
 *     ?GetPropertyFromIDList@?$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z
 *     ?GetPropertyStorageFromIDList@?$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?_IsValid@?$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELATIVE@@@Z
 */

unsigned __int16 *__fastcall CItemIDFactory<PCSETTINGIDL,2226236028>::GetPropertyStorage(unsigned __int16 *a1)
{
  unsigned __int16 *v1; // rax
  _DWORD *v2; // r8
  int v3; // ecx
  unsigned __int16 *result; // rax

  v1 = CItemIDFactory<PCSETTINGIDL,2226236028>::_IsValid(a1);
  if ( !v1 || !v1[5] )
  {
    return 0LL;
  }
  v3 = v1[5];
  result = v1 + 15;
  *v2 = v3;
  return result;
}
