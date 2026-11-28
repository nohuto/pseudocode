/*
 * XREFs of ?_OnThemeChange@CDefView@@AEAAXXZ @ 0x18016BAF0
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800FAB20 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?SetTheme@CDefView@@UEAAJPEBG0@Z @ 0x18016BB50 (-SetTheme@CDefView@@UEAAJPEBG0@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CDefView::_OnThemeChange(CDefView *this)
{
  CDefView::SetTheme((CDefView *)((char *)this + 248), L"Explorer", 0LL);
  (*(void (__fastcall **)(_QWORD, const WCHAR *))(**((_QWORD **)this + 173) + 232LL))(
    *((_QWORD *)this + 173),
    L"Explorer");
  CDefView::_ReloadView(this, 6LL);
}
