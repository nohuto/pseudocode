/*
 * XREFs of ?s_WndProc@CImpWorkerWndProc@@KA_JPEAUHWND__@@I_K_J@Z @ 0x18005F2A0
 * Callers:
 *     <none>
 * Callees:
 *     ?v_WndProc@CHostedApplicationActivationManager@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x180013640 (-v_WndProc@CHostedApplicationActivationManager@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?v_WndProc@AltEscHotkeyHandler@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800AB8D0 (-v_WndProc@AltEscHotkeyHandler@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?v_WndProc@UserTile@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x18010A720 (-v_WndProc@UserTile@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?v_WndProc@CSystemTileElement@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x18010DA20 (-v_WndProc@CSystemTileElement@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

LRESULT __fastcall CImpWorkerWndProc::s_WndProc(HWND a1, UINT a2, WPARAM a3, LPARAM a4)
{
  CSystemTileElement *WindowLongPtrW; // rax
  CSystemTileElement *v9; // rbx
  LRESULT (__fastcall *v10)(CHostedApplicationActivationManager *, HWND, UINT, WPARAM, LPARAM); // rsi
  LRESULT v11; // rax
  LRESULT v12; // rsi

  WindowLongPtrW = (CSystemTileElement *)GetWindowLongPtrW(a1, 0);
  v9 = WindowLongPtrW;
  if ( !WindowLongPtrW )
    return DefWindowProcW(a1, a2, a3, a4);
  v10 = **(LRESULT (__fastcall ***)(CHostedApplicationActivationManager *, HWND, UINT, WPARAM, LPARAM))WindowLongPtrW;
  if ( (char *)v10 == (char *)CSystemTileElement::v_WndProc )
  {
    v11 = CSystemTileElement::v_WndProc(WindowLongPtrW, a1, a2, a3, a4);
  }
  else if ( (char *)v10 == (char *)UserTile::v_WndProc )
  {
    v11 = UserTile::v_WndProc(WindowLongPtrW, a1, a2, a3, a4);
  }
  else if ( (char *)v10 == (char *)AltEscHotkeyHandler::v_WndProc )
  {
    v11 = AltEscHotkeyHandler::v_WndProc(WindowLongPtrW, a1, a2, a3, a4);
  }
  else if ( v10 == CHostedApplicationActivationManager::v_WndProc )
  {
    v11 = CHostedApplicationActivationManager::v_WndProc(WindowLongPtrW, a1, a2, a3, a4);
  }
  else
  {
    v11 = v10(WindowLongPtrW, a1, a2, a3, a4);
  }
  v12 = v11;
  if ( a2 == 130 )
  {
    SetWindowLongPtrW(a1, 0, 0LL);
    *((_QWORD *)v9 + 1) = 0LL;
  }
  return v12;
}
