/*
 * XREFs of ?v_WndProc@CExplorerBrowser@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x180327E90
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CExplorerBrowser@@UEAAKXZ @ 0x180062940 (-Release@CExplorerBrowser@@UEAAKXZ.c)
 *     ?_GetFrameOrCurrentView@CExplorerBrowser@@AEAAJPEAPEAUHWND__@@@Z @ 0x1801DAFB0 (-_GetFrameOrCurrentView@CExplorerBrowser@@AEAAJPEAPEAUHWND__@@@Z.c)
 *     ?_SetViewRectAdjustForWrapper@CExplorerBrowser@@AEAAXAEBUtagRECT@@@Z @ 0x1801E1964 (-_SetViewRectAdjustForWrapper@CExplorerBrowser@@AEAAXAEBUtagRECT@@@Z.c)
 */

LRESULT __fastcall CExplorerBrowser::v_WndProc(CExplorerBrowser *this, HWND a2, UINT a3, WPARAM a4, LPARAM lParam)
{
  __int64 v5; // rbp
  CExplorerBrowser *v9; // rsi
  struct tagRECT hWnd[3]; // [rsp+30h] [rbp-38h] BYREF

  v5 = 0LL;
  if ( a3 == 5 )
  {
    v9 = (CExplorerBrowser *)((char *)this - 248);
    if ( *((_QWORD *)this + 4) )
    {
      hWnd[0].right = (unsigned __int16)lParam;
      hWnd[0].bottom = WORD1(lParam);
      *(_QWORD *)&hWnd[0].left = 0LL;
      CExplorerBrowser::_SetViewRectAdjustForWrapper((CExplorerBrowser *)((char *)this - 248), hWnd);
    }
    *(_QWORD *)&hWnd[0].left = 0LL;
    if ( (int)CExplorerBrowser::_GetFrameOrCurrentView(v9, (HWND *)hWnd) >= 0 )
      MoveWindow(*(HWND *)&hWnd[0].left, 0, 0, (unsigned __int16)lParam, WORD1(lParam), 1);
  }
  else if ( a3 == 7 )
  {
    *(_QWORD *)&hWnd[0].left = 0LL;
    if ( (int)CExplorerBrowser::_GetFrameOrCurrentView((CExplorerBrowser *)((char *)this - 248), (HWND *)hWnd) >= 0 )
      SetFocus(*(HWND *)&hWnd[0].left);
  }
  else
  {
    if ( a3 == 129 )
    {
      _InterlockedIncrement((volatile signed __int32 *)this + 4);
    }
    else if ( a3 == 130 )
    {
      CExplorerBrowser::Release((CExplorerBrowser *)((char *)this - 232));
    }
    return DefWindowProcW(a2, a3, a4, lParam);
  }
  return v5;
}
