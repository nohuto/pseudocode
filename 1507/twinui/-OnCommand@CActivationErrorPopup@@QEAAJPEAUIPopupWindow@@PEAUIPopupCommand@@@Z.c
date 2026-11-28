/*
 * XREFs of ?OnCommand@CActivationErrorPopup@@QEAAJPEAUIPopupWindow@@PEAUIPopupCommand@@@Z @ 0x1801C9060
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_Close@CActivationErrorPopup@@AEAAXXZ @ 0x1801C9714 (-_Close@CActivationErrorPopup@@AEAAXXZ.c)
 */

__int64 __fastcall CActivationErrorPopup::OnCommand(
        CActivationErrorPopup *this,
        struct IPopupWindow *a2,
        struct IPopupCommand *a3)
{
  int v4; // ebx
  int v6; // [rsp+40h] [rbp+18h] BYREF

  v4 = (*(__int64 (__fastcall **)(struct IPopupCommand *, int *))(*(_QWORD *)a3 + 32LL))(a3, &v6);
  if ( v4 >= 0 )
  {
    if ( v6 == 10617 )
      *((_DWORD *)this + 14) = 1;
    else
      *((_DWORD *)this + 14) = 3;
    CActivationErrorPopup::_Close(this);
  }
  return (unsigned int)v4;
}
