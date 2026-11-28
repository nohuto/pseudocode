/*
 * XREFs of ?_GetBitmap@CSFToolbar@@MEAAHHPEAVIBDATA@@H@Z @ 0x18053F250
 * Callers:
 *     ?_GetBitmap@CMenuSFToolbar@@MEAAHHPEAVIBDATA@@H@Z @ 0x18054C880 (-_GetBitmap@CMenuSFToolbar@@MEAAHHPEAVIBDATA@@H@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CSFToolbar::_GetBitmap(IShellFolder **this, __int64 a2, struct ORDERITEM **a3, int a4)
{
  if ( ((_DWORD)this[45] & 0x2000) != 0 || !a3 || ((_BYTE)a3[2] & 1) != 0 )
    return -1;
  else
    return OrderItem_GetSystemImageListIndex(a3[3], this[26], a4);
}
