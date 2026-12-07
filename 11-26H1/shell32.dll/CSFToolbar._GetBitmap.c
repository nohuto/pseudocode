/*
 * XREFs of ?_GetBitmap@CSFToolbar@@MEAAHHPEAVIBDATA@@H@Z
 * Callers:
 *     ?_GetBitmap@CMenuSFToolbar@@MEAAHHPEAVIBDATA@@H@Z
 * Callees:
 *     ?OrderItem_GetSystemImageListIndex@@YAHPEAUORDERITEM@@PEAUIShellFolder@@H@Z
 */

int __fastcall CSFToolbar::_GetBitmap(struct IShellFolder **this, __int64 a2, struct ORDERITEM **a3, int a4)
{
  if ( ((_DWORD)this[46] & 0x2000) != 0 || !a3 || ((_BYTE)a3[2] & 1) != 0 )
  {
    return -1;
  }
  else
  {
    return OrderItem_GetSystemImageListIndex(a3[3], this[27], a4);
  }
}
