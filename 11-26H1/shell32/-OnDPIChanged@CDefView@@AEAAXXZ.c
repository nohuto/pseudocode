/*
 * XREFs of ?OnDPIChanged@CDefView@@AEAAXXZ @ 0x18034009C
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800FAB20 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?SetTheme@CDefView@@UEAAJPEBG0@Z @ 0x18016BB50 (-SetTheme@CDefView@@UEAAJPEBG0@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CDefView::OnDPIChanged(CDefView *this)
{
  int v2; // eax
  __int64 v3; // rcx

  CDefView::SetTheme((CDefView *)((char *)this + 248), L"Explorer", 0LL);
  (*(void (__fastcall **)(_QWORD, const WCHAR *))(**((_QWORD **)this + 173) + 232LL))(
    *((_QWORD *)this + 173),
    L"Explorer");
  v2 = *((_DWORD *)this + 222);
  if ( (v2 & 0x10000000) == 0 )
  {
    v3 = *((_QWORD *)this + 173);
    *((_DWORD *)this + 222) = v2 | 0x4000000;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 296LL))(v3);
    *((_DWORD *)this + 222) &= ~0x4000000u;
  }
}
