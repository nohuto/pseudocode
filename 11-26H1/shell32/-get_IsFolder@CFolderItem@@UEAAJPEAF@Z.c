/*
 * XREFs of ?get_IsFolder@CFolderItem@@UEAAJPEAF@Z @ 0x180550660
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFolderItem::get_IsFolder(CFolderItem *this, __int16 *a2)
{
  return CFolderItem::_CheckAttribute(this, 0x20000000, a2);
}
