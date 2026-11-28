/*
 * XREFs of ?_SetFocus@CDefView@@AEAAXXZ @ 0x1801839AC
 * Callers:
 *     ?UIActivate@CDefView@@UEAAJI@Z @ 0x180042800 (-UIActivate@CDefView@@UEAAJI@Z.c)
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800FAB20 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_ViewWindowSetFocus@CDefView@@AEAAXXZ @ 0x180183A60 (-_ViewWindowSetFocus@CDefView@@AEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CDefView::_SetFocus(CDefView *this)
{
  __int64 v2; // rcx
  SHORT KeyState; // bx
  SHORT v4; // ax
  _BOOL8 v5; // rdx

  v2 = *((_QWORD *)this + 116);
  if ( v2 )
    (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v2 + 24LL))(v2, 18LL, 0LL);
  if ( *((_QWORD *)this + 162) && (*((_DWORD *)this + 222) & 0x40000) != 0 )
  {
    CDefView::_ViewWindowSetFocus(this);
    KeyState = GetKeyState(16);
    v4 = GetKeyState(17);
    v5 = KeyState >= 0 || v4 < 0;
    (*(void (__fastcall **)(_QWORD, _BOOL8))(**((_QWORD **)this + 162) + 88LL))(*((_QWORD *)this + 162), v5);
  }
}
