/*
 * XREFs of ?InsertItem@CFolderItemsMultiLevel@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180550E60
 * Callers:
 *     <none>
 * Callees:
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180029D88 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     DPA_InsertPtr @ 0x18007C0A4 (DPA_InsertPtr.c)
 *     ?_GetHDPA@CFolderItemsMultiLevel@@IEAAPEAU_DPA@@XZ @ 0x18055168C (-_GetHDPA@CFolderItemsMultiLevel@@IEAAPEAU_DPA@@XZ.c)
 */

__int64 __fastcall CFolderItemsMultiLevel::InsertItem(HDPA *this, const ITEMIDLIST *a2)
{
  int v4; // ebx
  void *p; // [rsp+30h] [rbp+8h] BYREF

  v4 = 1;
  if ( CFolderItemsMultiLevel::_GetHDPA((CFolderItemsMultiLevel *)(this - 4)) )
  {
    p = 0LL;
    v4 = SHILClone(a2, (struct _ITEMIDLIST_RELATIVE **)&p);
    if ( v4 >= 0 && DPA_InsertPtr(this[8], 0x7FFFFFFF, p) == -1 )
    {
      ILFree((LPITEMIDLIST)p);
      return (unsigned int)-2147467259;
    }
  }
  return (unsigned int)v4;
}
