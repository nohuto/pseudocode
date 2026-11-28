/*
 * XREFs of ?GetTransparentBackground@CListViewHost@@UEAAJPEAH@Z @ 0x18003D4C0
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180083C80 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CListViewHost::GetTransparentBackground(CListViewHost *this, unsigned int *a2)
{
  unsigned int v4; // [rsp+20h] [rbp-18h] BYREF

  (*(void (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 29) + 640LL))(*((_QWORD *)this + 29), &v4);
  *a2 = (v4 >> 22) & 1;
  return 0LL;
}
