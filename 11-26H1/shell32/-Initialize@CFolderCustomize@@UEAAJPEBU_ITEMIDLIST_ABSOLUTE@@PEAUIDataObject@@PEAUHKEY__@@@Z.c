/*
 * XREFs of ?Initialize@CFolderCustomize@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x180320B30
 * Callers:
 *     <none>
 * Callees:
 *     Pidl_Set @ 0x180072F48 (Pidl_Set.c)
 *     ?DataObj_GetIDList@@YAJPEAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800A31E4 (-DataObj_GetIDList@@YAJPEAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@.c)
 */

HRESULT __fastcall CFolderCustomize::Initialize(
        CFolderCustomize *this,
        const ITEMIDLIST *a2,
        struct IDataObject *a3,
        HKEY a4)
{
  LPCITEMIDLIST *v4; // rbx
  HRESULT result; // eax

  v4 = (LPCITEMIDLIST *)((char *)this + 24);
  if ( a2 )
  {
    if ( !Pidl_Set((volatile __int64 *)this + 3, a2) )
      return -2147024882;
  }
  else
  {
    result = DataObj_GetIDList(a3, DOGIF_DEFAULT, (LPITEMIDLIST *)this + 3);
    if ( result < 0 )
      return result;
  }
  return SHGetViewStatePropertyBag(*v4, L"Shell", 5u, &GUID_55272a00_42cb_11ce_8135_00aa004bb851, (void **)this + 4);
}
