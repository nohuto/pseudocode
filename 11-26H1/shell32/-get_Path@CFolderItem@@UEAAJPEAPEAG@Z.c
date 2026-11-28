/*
 * XREFs of ?get_Path@CFolderItem@@UEAAJPEAPEAG@Z @ 0x180181600
 * Callers:
 *     ?put_ModifyDate@CFolderItem@@UEAAJN@Z @ 0x180550900 (-put_ModifyDate@CFolderItem@@UEAAJN@Z.c)
 * Callees:
 *     ?_SecurityCheck@CFolderItem@@AEAAJXZ @ 0x180181654 (-_SecurityCheck@CFolderItem@@AEAAJXZ.c)
 *     ?_ItemName@CFolderItem@@AEAAJIPEAPEAG@Z @ 0x180181678 (-_ItemName@CFolderItem@@AEAAJIPEAPEAG@Z.c)
 */

int __fastcall CFolderItem::get_Path(CFolderItem *this, unsigned __int16 **a2)
{
  int result; // eax
  unsigned __int16 **v3; // rdx
  CFolderItem *v4; // r9

  if ( !a2 )
    return -2147024809;
  *a2 = 0LL;
  if ( !*((_DWORD *)this + 26) )
    return -2147418113;
  result = CFolderItem::_SecurityCheck(this);
  if ( result >= 0 )
    return CFolderItem::_ItemName(v4, 0x8000u, v3);
  return result;
}
