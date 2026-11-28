/*
 * XREFs of ?s_NotifyWindowProc@CMultiComplete@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180460AB0
 * Callers:
 *     <none>
 * Callees:
 *     ?_NotifyWindowProc@CMultiComplete@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18046036C (-_NotifyWindowProc@CMultiComplete@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 */

LRESULT __fastcall CMultiComplete::s_NotifyWindowProc(HWND a1, UINT a2, struct MCSEARCHRESULTS *a3, __int64 a4)
{
  CMultiComplete *WindowLongPtrW; // rax

  WindowLongPtrW = (CMultiComplete *)GetWindowLongPtrW(a1, 0);
  if ( WindowLongPtrW )
    return CMultiComplete::_NotifyWindowProc(WindowLongPtrW, a1, a2, a3, a4);
  else
    return DefWindowProcW(a1, a2, (WPARAM)a3, a4);
}
