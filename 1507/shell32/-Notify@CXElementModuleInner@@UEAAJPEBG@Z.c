/*
 * XREFs of ?Notify@CXElementModuleInner@@UEAAJPEBG@Z @ 0x1803E0AD0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CXElementModuleInner::Notify(CXElementModuleInner *this, const unsigned __int16 *a2)
{
  int (__fastcall ***v2)(_QWORD, GUID *, __int64 *); // rdi
  __int64 v5; // [rsp+20h] [rbp-18h] BYREF

  v2 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 5);
  if ( v2 && (**v2)(v2, &GUID_1d3293bc_ec01_400f_8179_8de5d53abeb7, &v5) >= 0 )
  {
    (*(void (__fastcall **)(__int64, const unsigned __int16 *))(*(_QWORD *)v5 + 32LL))(v5, a2);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return 0LL;
}
