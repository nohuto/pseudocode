/*
 * XREFs of ?_OnClipboardChange@CDefView@@AEAA_JXZ @ 0x18034A060
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800FAB20 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDefView::_OnClipboardChange(CDefView *this)
{
  int v1; // eax
  __int64 v3; // rcx

  v1 = *((_DWORD *)this + 222);
  if ( (v1 & 4) != 0 )
  {
    *((_DWORD *)this + 222) = v1 & 0xFFFFFFFB;
    v3 = *((_QWORD *)this + 162);
    if ( v3 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 352LL))(v3, 0LL);
    ChangeClipboardChain(*((HWND *)this + 90), *((HWND *)this + 115));
    *((_DWORD *)this + 222) &= ~8u;
    *((_QWORD *)this + 115) = 0LL;
  }
  return 0LL;
}
