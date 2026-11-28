/*
 * XREFs of ?UIActivateIO@CXElementModuleInner@@UEAAJHPEAUtagMSG@@@Z @ 0x1803E1340
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CXElementModuleInner::UIActivateIO(CXElementModuleInner *this, unsigned int a2, struct tagMSG *a3)
{
  int (__fastcall ***v3)(_QWORD, GUID *, __int64 *); // rdi
  unsigned int v4; // esi
  __int64 v8; // [rsp+20h] [rbp-38h] BYREF

  v3 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 2);
  v4 = 0;
  if ( v3 && (**v3)(v3, &GUID_68284faa_6a48_11d0_8c78_00c04fd918b4, &v8) >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, struct tagMSG *))(*(_QWORD *)v8 + 24LL))(v8, a2, a3);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return v4;
}
