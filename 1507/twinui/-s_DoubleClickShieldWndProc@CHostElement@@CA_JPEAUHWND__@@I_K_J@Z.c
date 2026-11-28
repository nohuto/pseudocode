/*
 * XREFs of ?s_DoubleClickShieldWndProc@CHostElement@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18029C860
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LRESULT __fastcall CHostElement::s_DoubleClickShieldWndProc(HWND hWnd, UINT a2, WPARAM a3, LPARAM a4)
{
  __int64 v4; // rbx
  LPARAM v5; // rsi
  WPARAM v6; // rbp
  HWND v7; // rdi
  tagTRACKMOUSEEVENT EventTrack; // [rsp+20h] [rbp-28h] BYREF

  v4 = 0LL;
  v5 = a4;
  v6 = a3;
  v7 = hWnd;
  switch ( a2 )
  {
    case 0x21u:
      return 3LL;
    case 0x113u:
      goto LABEL_6;
    case 0x200u:
      EventTrack.cbSize = 24;
      EventTrack.hwndTrack = hWnd;
      *(_QWORD *)&EventTrack.dwHoverTime = 0LL;
      EventTrack.dwFlags = 2;
      TrackMouseEvent(&EventTrack);
      a4 = v5;
      a3 = v6;
      a2 = 512;
      hWnd = v7;
      return DefWindowProcW(hWnd, a2, a3, a4);
  }
  if ( a2 != 514 && a2 != 675 )
    return DefWindowProcW(hWnd, a2, a3, a4);
LABEL_6:
  DestroyWindow(hWnd);
  return v4;
}
