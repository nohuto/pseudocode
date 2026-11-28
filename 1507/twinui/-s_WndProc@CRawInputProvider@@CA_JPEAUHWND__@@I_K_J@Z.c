/*
 * XREFs of ?s_WndProc@CRawInputProvider@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18005F070
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnRawInput@CRawInputProvider@@AEAAXPEAUHRAWINPUT__@@@Z @ 0x1800093D4 (-_OnRawInput@CRawInputProvider@@AEAAXPEAUHRAWINPUT__@@@Z.c)
 */

LRESULT __fastcall CRawInputProvider::s_WndProc(HWND a1, UINT a2, WPARAM a3, HRAWINPUT a4)
{
  __int64 v4; // rbx
  CRawInputProvider *WindowLongPtrW; // rax
  HWND v11; // rcx

  v4 = 0LL;
  if ( a2 == 2 )
  {
    SetWindowLongPtrW(a1, 0, 0LL);
    return v4;
  }
  WindowLongPtrW = (CRawInputProvider *)GetWindowLongPtrW(a1, 0);
  if ( !WindowLongPtrW )
  {
    v11 = a1;
    return DefWindowProcW(v11, a2, a3, (LPARAM)a4);
  }
  if ( a2 != 255 )
  {
    v11 = (HWND)*((_QWORD *)WindowLongPtrW + 18);
    return DefWindowProcW(v11, a2, a3, (LPARAM)a4);
  }
  CRawInputProvider::_OnRawInput(WindowLongPtrW, a4);
  return v4;
}
