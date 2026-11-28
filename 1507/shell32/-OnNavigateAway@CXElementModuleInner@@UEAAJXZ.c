/*
 * XREFs of ?OnNavigateAway@CXElementModuleInner@@UEAAJXZ @ 0x1803E0DD0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CXElementModuleInner::OnNavigateAway(CXElementModuleInner *this)
{
  int (__fastcall ***v1)(_QWORD, GUID *, __int64 *); // rdi
  __int64 v4; // [rsp+20h] [rbp-18h] BYREF

  v1 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 5);
  if ( v1 && (**v1)(v1, &GUID_1d3293bc_ec01_400f_8179_8de5d53abeb7, &v4) >= 0 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 40LL))(v4);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  DirectUI::Element::DestroyAll((CXElementModuleInner *)((char *)this - 216), 0);
  return 0LL;
}
