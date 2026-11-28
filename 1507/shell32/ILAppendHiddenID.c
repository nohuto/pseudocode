/*
 * XREFs of ILAppendHiddenID @ 0x1804EFF04
 * Callers:
 *     ?HiddenProperties_CreateIDListWithPropStore@@YAJW4IDLHID@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIUnknown@@PEAPEAU2@@Z @ 0x1802020EC (-HiddenProperties_CreateIDListWithPropStore@@YAJW4IDLHID@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIUnknown.c)
 *     ?DataEntryToIDList@CBitBucket@@IEAAPEAU_ITEMID_CHILD@@PEBUtagDELETEDITEM@@@Z @ 0x1802B76E4 (-DataEntryToIDList@CBitBucket@@IEAAPEAU_ITEMID_CHILD@@PEBUtagDELETEDITEM@@@Z.c)
 *     ?_CopyHiddenData@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@W4CREATE_IDLIST_FLAGS@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1803FC1BC (-_CopyHiddenData@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@W4CREATE_IDLIST_FLAGS@@PEAPEAU_ITEMI.c)
 *     ?_CreateIDList@CFSFolder@@IEAAJPEBUtagWIN32_FIND_DATA_EX@@PEFBU_ITEMIDLIST_RELATIVE@@PEBG2W4IDLHID@@W4CREATE_IDLIST_FLAGS@@W4FOLDER_ENUM_MODE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1803FC8D8 (-_CreateIDList@CFSFolder@@IEAAJPEBUtagWIN32_FIND_DATA_EX@@PEFBU_ITEMIDLIST_RELATIVE@@PEBG2W4IDLH.c)
 *     ILAppendHiddenStringW @ 0x1804EFF44 (ILAppendHiddenStringW.c)
 *     SHCreateIDListWithFilters @ 0x1804F8F94 (SHCreateIDListWithFilters.c)
 * Callees:
 *     ILCloneWithHiddenID @ 0x1804F0014 (ILCloneWithHiddenID.c)
 */

void *__fastcall ILAppendHiddenID(_WORD *pv, void *a2)
{
  void *v2; // rbx
  void *v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = pv;
  v2 = pv;
  if ( pv && *pv )
  {
    ILCloneWithHiddenID(pv, a2, &v4);
    CoTaskMemFree(v2);
    return v4;
  }
  return v2;
}
