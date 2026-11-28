/*
 * XREFs of ?s_DlgProc@CScopeDialog@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180453B60
 * Callers:
 *     <none>
 * Callees:
 *     ?_DlgProc@CScopeDialog@@AEAAHI_K_J@Z @ 0x180451264 (-_DlgProc@CScopeDialog@@AEAAHI_K_J@Z.c)
 */

__int64 __fastcall CScopeDialog::s_DlgProc(HWND hWnd, unsigned int a2, __int64 a3, LONG_PTR a4)
{
  HWND *WindowLongPtrW; // rdi
  __int64 result; // rax

  WindowLongPtrW = (HWND *)GetWindowLongPtrW(hWnd, 16);
  if ( a2 == 272 )
  {
    *(_QWORD *)(a4 + 48) = hWnd;
    WindowLongPtrW = (HWND *)a4;
    SetWindowLongPtrW(hWnd, 16, a4);
  }
  if ( WindowLongPtrW )
    LODWORD(result) = CScopeDialog::_DlgProc(WindowLongPtrW, a2, a3, a4);
  else
    LODWORD(result) = 0;
  return (int)result;
}
