/*
 * XREFs of ?IsWindowOwner@CMenuBand@@UEAAJPEAUHWND__@@@Z @ 0x18005E480
 * Callers:
 *     ?_GetWindowOwnerPtr@CMBMsgFilter@@QEAAPEAVCMenuBand@@PEAUHWND__@@@Z @ 0x18053BE04 (-_GetWindowOwnerPtr@CMBMsgFilter@@QEAAPEAVCMenuBand@@PEAUHWND__@@@Z.c)
 * Callees:
 *     ?IsWindowOwner@CMenuStaticToolbar@@UEAAJPEAUHWND__@@@Z @ 0x18005F9E0 (-IsWindowOwner@CMenuStaticToolbar@@UEAAJPEAUHWND__@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

_BOOL8 __fastcall CMenuBand::IsWindowOwner(CMenuBand *this, HWND a2)
{
  __int64 v2; // rsi
  CMenuStaticToolbar *v5; // rbx
  __int64 (__fastcall *v6)(CMenuStaticToolbar *__hidden, HWND); // rdi
  _BOOL8 result; // rax

  v2 = *((_QWORD *)this + 11);
  result = 0;
  if ( !v2 || (*(unsigned int (__fastcall **)(_QWORD, HWND))(*(_QWORD *)v2 + 32LL))(*((_QWORD *)this + 11), a2) )
  {
    v5 = (CMenuStaticToolbar *)*((_QWORD *)this + 10);
    if ( !v5 )
      return 1;
    v6 = *(__int64 (__fastcall **)(CMenuStaticToolbar *__hidden, HWND))(*(_QWORD *)v5 + 32LL);
    if ( v6 == CMenuStaticToolbar::IsWindowOwner ? CMenuStaticToolbar::IsWindowOwner(v5, a2) : (unsigned int)v6(v5, a2) )
      return 1;
  }
  return result;
}
