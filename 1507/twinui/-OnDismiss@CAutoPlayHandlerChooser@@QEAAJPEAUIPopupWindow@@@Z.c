/*
 * XREFs of ?OnDismiss@CAutoPlayHandlerChooser@@QEAAJPEAUIPopupWindow@@@Z @ 0x1801EE4E0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     WPP_SF_d @ 0x1801F13A0 (WPP_SF_d.c)
 */

__int64 __fastcall CAutoPlayHandlerChooser::OnDismiss(CAutoPlayHandlerChooser *this, struct IPopupWindow *a2)
{
  __int64 v4; // rax

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 68) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 65) >= 4u )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 7),
      15LL,
      &WPP_180cea8a9b6acfdb60adfa1113078ede_Traceguids,
      *((unsigned int *)this + 2));
  }
  if ( !*((_DWORD *)this + 2) )
  {
    v4 = *((_QWORD *)this + 35);
    if ( v4 && *(_DWORD *)(v4 + 384) && *(_DWORD *)(v4 + 388) )
      (*(void (__fastcall **)(struct IPopupWindow *))(*(_QWORD *)a2 + 280LL))(a2);
    else
      (*(void (__fastcall **)(CAutoPlayHandlerChooser *, _QWORD))(*(_QWORD *)this + 88LL))(this, 0LL);
  }
  return 0LL;
}
