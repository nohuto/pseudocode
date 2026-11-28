/*
 * XREFs of ?GetColor@CListViewHost@@UEAAJW4VPCOLORFLAGS@@PEAK@Z @ 0x18003DA90
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180083C80 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_SetViewColors@CDefView@@AEAAXXZ @ 0x180085EE8 (-_SetViewColors@CDefView@@AEAAXXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CListViewHost::GetColor(CListViewHost *this, unsigned int a2, unsigned int *a3)
{
  __int64 v4; // rdi
  int v6; // esi
  __int64 v8; // [rsp+20h] [rbp-38h] BYREF

  *a3 = -1;
  v4 = *((_QWORD *)this + 34);
  if ( a2 == 5 )
  {
    return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, unsigned int *))(*(_QWORD *)v4 + 88LL))(
                           *((_QWORD *)this + 34),
                           a3);
  }
  else
  {
    v8 = 0LL;
    v6 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v4)(
           v4,
           &GUID_e693cf68_d967_4112_8763_99172aee5e5a,
           &v8);
    if ( v6 >= 0 )
      v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, unsigned int *))(*(_QWORD *)v8 + 40LL))(v8, a2, a3);
    if ( v8 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v6;
}
