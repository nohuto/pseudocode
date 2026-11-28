/*
 * XREFs of ?v_WndProc@TouchpadGestureInputProvider@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800BE4D0
 * Callers:
 *     ?s_WndProcBase@?$CWRLImpWndProc@VTouchpadGestureInputProvider@@@@KA_JPEAUHWND__@@I_K_J@Z @ 0x1800BE370 (-s_WndProcBase@-$CWRLImpWndProc@VTouchpadGestureInputProvider@@@@KA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_OnPointerDown@TouchpadGestureInputProvider@@AEAAJI@Z @ 0x1804EB248 (-_OnPointerDown@TouchpadGestureInputProvider@@AEAAJI@Z.c)
 *     ?_OnPointerUp@TouchpadGestureInputProvider@@AEAAJI@Z @ 0x1804EB314 (-_OnPointerUp@TouchpadGestureInputProvider@@AEAAJI@Z.c)
 *     ?_OnPointerUpdate@TouchpadGestureInputProvider@@AEAAJI@Z @ 0x1804EB3B0 (-_OnPointerUpdate@TouchpadGestureInputProvider@@AEAAJI@Z.c)
 */

LRESULT __fastcall TouchpadGestureInputProvider::v_WndProc(
        TouchpadGestureInputProvider *this,
        HWND a2,
        UINT a3,
        WPARAM a4,
        LPARAM lParam)
{
  __int64 v5; // rbx
  int v7; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v5 = 0LL;
  switch ( a3 )
  {
    case 0x245u:
      TouchpadGestureInputProvider::_OnPointerUpdate(
        (TouchpadGestureInputProvider *)((char *)this - 16),
        (unsigned __int16)a4);
      break;
    case 0x246u:
      TouchpadGestureInputProvider::_OnPointerDown(
        (TouchpadGestureInputProvider *)((char *)this - 16),
        (unsigned __int16)a4);
      break;
    case 0x247u:
      TouchpadGestureInputProvider::_OnPointerUp(
        (TouchpadGestureInputProvider *)((char *)this - 16),
        (unsigned __int16)a4);
      break;
    case 0x24Cu:
      *((_DWORD *)this + 8) = 0;
      v7 = StopInteractionContext(*((_QWORD *)this + 3));
      if ( v7 < 0 )
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0xAA,
          (__int64)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgestureinputprovider.cpp",
          (const char *)(unsigned int)v7);
      break;
    default:
      return DefWindowProcW(a2, a3, a4, lParam);
  }
  return v5;
}
