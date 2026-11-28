/*
 * XREFs of ?_OnEnumDoneMessage@CDefView@@AEAAXXZ @ 0x180085238
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180083C80 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z @ 0x1800862DC (-_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall CDefView::_OnEnumDoneMessage(CDefView *this)
{
  __int64 v2; // rdi

  *((_DWORD *)this + 317) = 1;
  CDefView::_FireEvent(this, 201, 0LL);
  IUnknown_Exec(*((_QWORD *)this + 68), &CGID_Explorer, 73LL, 0LL, 0LL, 0LL);
  if ( (*((_DWORD *)this + 198) & 0x600000) != 0x600000 )
    ++*((_DWORD *)this + 226);
  v2 = *((_QWORD *)this + 115);
  if ( v2 )
  {
    *((_QWORD *)this + 115) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 24LL))(v2);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
}
