/*
 * XREFs of ?_GetEnumMode@CFSFolder@@IEAA?AW4FOLDER_ENUM_MODE@@PEFBU_ITEMID_CHILD@@W42@@Z @ 0x1803FF110
 * Callers:
 *     ?_CreateIDList@CFSFolder@@IEAAJPEBUtagWIN32_FIND_DATA_EX@@PEFBU_ITEMIDLIST_RELATIVE@@PEBG2W4IDLHID@@W4CREATE_IDLIST_FLAGS@@W4FOLDER_ENUM_MODE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1803FC8D8 (-_CreateIDList@CFSFolder@@IEAAJPEBUtagWIN32_FIND_DATA_EX@@PEFBU_ITEMIDLIST_RELATIVE@@PEBG2W4IDLH.c)
 * Callees:
 *     ?_ItemHasNavigationEnum@CFSFolder@@IEAAHPEFBU_ITEMID_CHILD@@@Z @ 0x180405034 (-_ItemHasNavigationEnum@CFSFolder@@IEAAHPEFBU_ITEMID_CHILD@@@Z.c)
 */

__int64 __fastcall CFSFolder::_GetEnumMode(CFSFolder *this, const struct _ITEMID_CHILD *a2, enum FOLDER_ENUM_MODE a3)
{
  unsigned int v3; // ebx

  v3 = 0;
  if ( a3 == FEM_NAVIGATION )
    return (unsigned int)CFSFolder::_ItemHasNavigationEnum(this, a2) != 0;
  return v3;
}
