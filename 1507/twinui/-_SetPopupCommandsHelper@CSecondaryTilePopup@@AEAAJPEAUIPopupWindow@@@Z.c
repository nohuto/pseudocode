/*
 * XREFs of ?_SetPopupCommandsHelper@CSecondaryTilePopup@@AEAAJPEAUIPopupWindow@@@Z @ 0x1804E8314
 * Callers:
 *     ?_SetDUIContentHelper@CSecondaryTilePopup@@AEAAJPEAUIPopupWindow@@H@Z @ 0x1804E80AC (-_SetDUIContentHelper@CSecondaryTilePopup@@AEAAJPEAUIPopupWindow@@H@Z.c)
 * Callees:
 *     ??$SafeRelease@UISharedBitmap@@@@YAXPEAPEAUISharedBitmap@@@Z @ 0x180024450 (--$SafeRelease@UISharedBitmap@@@@YAXPEAPEAUISharedBitmap@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_CreateCommand@CSecondaryTilePopup@@AEAAJIPEAPEAUIPopupCommand@@@Z @ 0x1804E74CC (-_CreateCommand@CSecondaryTilePopup@@AEAAJIPEAPEAUIPopupCommand@@@Z.c)
 */

__int64 __fastcall CSecondaryTilePopup::_SetPopupCommandsHelper(CSecondaryTilePopup *this, struct IPopupWindow *a2)
{
  int v2; // ebx
  struct IPopupCommand *v5; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  if ( !*((_BYTE *)this + 73) )
  {
    v5 = 0LL;
    v2 = CSecondaryTilePopup::_CreateCommand(this, 37921 - (unsigned int)(*((_BYTE *)this + 72) != 0), &v5);
    if ( v2 >= 0 )
      v2 = (*(__int64 (__fastcall **)(struct IPopupWindow *, __int64, struct IPopupCommand **))(*(_QWORD *)a2 + 64LL))(
             a2,
             1LL,
             &v5);
    SafeRelease<ISharedBitmap>((__int64 *)&v5);
  }
  return (unsigned int)v2;
}
