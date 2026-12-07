/*
 * XREFs of ?_OnThemeChange@CDefView@@AEAAXXZ
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?_ReloadView@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z
 *     ?SetTheme@CDefView@@UEAAJPEBG0@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CDefView::_OnThemeChange(CDefView *this)
{
  CDefView::SetTheme((CDefView *)((char *)this + 248), L"Explorer", 0LL);
  (*(void (__fastcall **)(_QWORD, const WCHAR *))(**((_QWORD **)this + 173) + 232LL))(
    *((_QWORD *)this + 173),
    L"Explorer");
  CDefView::_ReloadView((unsigned __int64)this, 6);
}
