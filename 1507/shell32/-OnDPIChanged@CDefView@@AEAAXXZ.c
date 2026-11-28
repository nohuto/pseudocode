/*
 * XREFs of ?OnDPIChanged@CDefView@@AEAAXXZ @ 0x1802794CC
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180083C80 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?SetTheme@CDefView@@UEAAJPEBG0@Z @ 0x180150A60 (-SetTheme@CDefView@@UEAAJPEBG0@Z.c)
 */

void __fastcall CDefView::OnDPIChanged(CDefView *this)
{
  __int64 v2; // rdi

  CDefView::SetTheme((CDefView *)((char *)this + 224), L"Explorer", 0LL);
  (*(void (__fastcall **)(_QWORD, const WCHAR *))(**((_QWORD **)this + 162) + 232LL))(
    *((_QWORD *)this + 162),
    L"Explorer");
  v2 = *((_QWORD *)this + 162);
  *((_DWORD *)this + 198) |= 0x4000000u;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 296LL))(v2);
  *((_DWORD *)this + 198) &= ~0x4000000u;
}
