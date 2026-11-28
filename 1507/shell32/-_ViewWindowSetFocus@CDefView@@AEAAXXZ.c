/*
 * XREFs of ?_ViewWindowSetFocus@CDefView@@AEAAXXZ @ 0x1801E58A4
 * Callers:
 *     ?_SelectAndPosition@CDefView@@AEAAJPEBUtagLCITEM@@IPEAUtagPOINT@@@Z @ 0x18011EF6C (-_SelectAndPosition@CDefView@@AEAAJPEBUtagLCITEM@@IPEAUtagPOINT@@@Z.c)
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z @ 0x18028611C (-_OnCommand@CDefView@@AEAA_J_K_J@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CDefView::_ViewWindowSetFocus(CDefView *this)
{
  HWND v1; // rcx

  v1 = (HWND)*((_QWORD *)this + 79);
  if ( v1 )
    SetFocus(v1);
}
