/*
 * XREFs of ?GetPropertyStorage@?$CItemIDFactory@UPUBITEMID@@$0BJHGAIAC@@@SAPEFBUtagSERIALIZEDPROPSTORAGE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z
 * Callers:
 *     ?_GetPropertyForItem@CPublishedItemsFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z
 *     ?GetPropertyStorageFromIDList@?$CItemIDFactory@UPUBITEMID@@$0BJHGAIAC@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?_IsValid@?$CItemIDFactory@UPUBITEMID@@$0BJHGAIAC@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELATIVE@@@Z
 */

unsigned __int16 *__fastcall CItemIDFactory<PUBITEMID,427165698>::GetPropertyStorage(unsigned __int16 *a1)
{
  unsigned __int16 *v1; // rax
  _DWORD *v2; // r8
  int v3; // ecx
  unsigned __int16 *result; // rax

  v1 = CItemIDFactory<PUBITEMID,427165698>::_IsValid(a1);
  if ( !v1 || !v1[5] )
  {
    return 0LL;
  }
  v3 = v1[5];
  result = v1 + 9;
  *v2 = v3;
  return result;
}
