/*
 * XREFs of ?_Close@CSecondaryTilePopup@@AEAAXXZ @ 0x1804E7338
 * Callers:
 *     ?Invoke@CSecondaryTilePopup@@QEAAJPEAUIPopupWindow@@PEAUIPopupCommand@@@Z @ 0x1804E6D60 (-Invoke@CSecondaryTilePopup@@QEAAJPEAUIPopupWindow@@PEAUIPopupCommand@@@Z.c)
 *     ?OnListenedInput@CSecondaryTilePopup@@UEAAXPEAVElement@DirectUI@@PEAUInputEvent@3@@Z @ 0x1804E6DE0 (-OnListenedInput@CSecondaryTilePopup@@UEAAXPEAVElement@DirectUI@@PEAUInputEvent@3@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CSecondaryTilePopup::_Close(CSecondaryTilePopup *this)
{
  __int64 v1; // rdi

  *((_DWORD *)this + 19) = 0;
  v1 = *((_QWORD *)this + 6);
  if ( v1 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v1 + 328LL))(*((_QWORD *)this + 6));
}
