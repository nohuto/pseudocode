/*
 * XREFs of ?_SetFocus@CDefView@@AEAAXXZ
 * Callers:
 *     ?UIActivate@CDefView@@UEAAJI@Z
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?_ViewWindowSetFocus@CDefView@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CDefView::_SetFocus(CDefView *this)
{
  __int64 v2; // rcx
  SHORT KeyState; // bx
  SHORT v4; // ax
  _BOOL8 v5; // rdx

  v2 = *((_QWORD *)this + 116);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v2 + 24LL))(v2, 18LL, 0LL);
  }
  if ( *((_QWORD *)this + 162) && (*((_DWORD *)this + 222) & 0x40000) != 0 )
  {
    CDefView::_ViewWindowSetFocus(this);
    KeyState = GetKeyState(16);
    v4 = GetKeyState(17);
    v5 = KeyState >= 0 || v4 < 0;
    (*(void (__fastcall **)(_QWORD, _BOOL8))(**((_QWORD **)this + 162) + 88LL))(*((_QWORD *)this + 162), v5);
  }
}
