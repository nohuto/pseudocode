/*
 * XREFs of ?_ViewWindowSetFocus@CDefView@@AEAAXXZ @ 0x180183A60
 * Callers:
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z @ 0x180182994 (-_OnCommand@CDefView@@AEAA_J_K_J@Z.c)
 *     ?_SetFocus@CDefView@@AEAAXXZ @ 0x1801839AC (-_SetFocus@CDefView@@AEAAXXZ.c)
 *     ?_SelectAndPosition@CDefView@@AEAAJPEBUtagLCITEM@@IPEAUtagPOINT@@@Z @ 0x1801E0380 (-_SelectAndPosition@CDefView@@AEAAJPEBUtagLCITEM@@IPEAUtagPOINT@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CDefView::_ViewWindowSetFocus(CDefView *this)
{
  HWND v1; // rcx

  v1 = (HWND)*((_QWORD *)this + 91);
  if ( v1 )
    SetFocus(v1);
}
