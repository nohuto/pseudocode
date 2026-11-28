/*
 * XREFs of ?Invoke@CSecondaryTilePopup@@QEAAJPEAUIPopupWindow@@PEAUIPopupCommand@@@Z @ 0x1804E6D60
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_Close@CSecondaryTilePopup@@AEAAXXZ @ 0x1804E7338 (-_Close@CSecondaryTilePopup@@AEAAXXZ.c)
 *     ?_ExtractData@CSecondaryTilePopup@@AEAAJXZ @ 0x1804E7CDC (-_ExtractData@CSecondaryTilePopup@@AEAAJXZ.c)
 */

__int64 __fastcall CSecondaryTilePopup::Invoke(
        CSecondaryTilePopup *this,
        struct IPopupWindow *a2,
        struct IPopupCommand *a3)
{
  int Data; // ebx
  int v6; // [rsp+40h] [rbp+18h] BYREF

  Data = 0;
  if ( a3 )
  {
    Data = (*(__int64 (__fastcall **)(struct IPopupCommand *, int *))(*(_QWORD *)a3 + 32LL))(a3, &v6);
    if ( Data >= 0 )
    {
      if ( v6 == 37920 )
      {
        Data = CSecondaryTilePopup::_ExtractData(this);
      }
      else if ( v6 != 37921 )
      {
        return (unsigned int)Data;
      }
      if ( Data >= 0 )
        CSecondaryTilePopup::_Close(this);
    }
  }
  return (unsigned int)Data;
}
