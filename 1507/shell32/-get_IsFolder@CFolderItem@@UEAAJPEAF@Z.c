/*
 * XREFs of ?get_IsFolder@CFolderItem@@UEAAJPEAF@Z @ 0x18052B2D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFolderItem::get_IsFolder(CFolderItem *this, __int16 *a2)
{
  return CFolderItem::_CheckAttribute(this, 0x20000000, a2);
}
