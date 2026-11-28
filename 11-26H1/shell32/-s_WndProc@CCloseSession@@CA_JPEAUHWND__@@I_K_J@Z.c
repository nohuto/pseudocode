/*
 * XREFs of ?s_WndProc@CCloseSession@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18049A4A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_WndProc@CCloseSession@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18049A3C8 (-_WndProc@CCloseSession@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 */

LRESULT __fastcall CCloseSession::s_WndProc(HWND a1, UINT a2, WPARAM a3, LPARAM a4)
{
  CCloseSession *WindowLongPtrW; // rax

  WindowLongPtrW = (CCloseSession *)GetWindowLongPtrW(a1, 0);
  if ( WindowLongPtrW )
    return CCloseSession::_WndProc(WindowLongPtrW, a1, a2, a3, a4);
  else
    return DefWindowProcW(a1, a2, a3, a4);
}
