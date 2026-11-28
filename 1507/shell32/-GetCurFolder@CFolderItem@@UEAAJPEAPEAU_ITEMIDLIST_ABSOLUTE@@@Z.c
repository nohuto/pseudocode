/*
 * XREFs of ?GetCurFolder@CFolderItem@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18052A2A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFolderItem::GetCurFolder(CFolderItem *this, LPITEMIDLIST *a2)
{
  return SHFullIDListFromFolderAndRelativeItem(
           *(IUnknown **)(*((_QWORD *)this + 10) + 104LL),
           *((const ITEMIDLIST **)this + 11),
           a2);
}
