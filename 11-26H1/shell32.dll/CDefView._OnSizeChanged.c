/*
 * XREFs of ?_OnSizeChanged@CDefView@@AEAA_JPEAUHWND__@@@Z
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDefView::_OnSizeChanged(CDefView *this, HWND a2)
{
  HWND v3; // rcx
  __int64 v4; // rcx
  tagRECT Rect; // [rsp+40h] [rbp-28h] BYREF

  Rect = 0LL;
  GetClientRect(a2, &Rect);
  v3 = (HWND)*((_QWORD *)this + 91);
  if ( v3 )
  {
    SetWindowPos(v3, 0LL, Rect.left, Rect.top, Rect.right - Rect.left, Rect.bottom - Rect.top, 0x14u);
  }
  v4 = *((_QWORD *)this + 116);
  if ( v4 )
  {
    (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v4 + 24LL))(v4, 57LL, 0LL);
  }
  return 1LL;
}
