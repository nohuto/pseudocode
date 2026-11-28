/*
 * XREFs of ?TranslateAcceleratorIO@CXElementModuleInner@@UEAAJPEAUtagMSG@@@Z @ 0x1803E1290
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CXElementModuleInner::TranslateAcceleratorIO(CXElementModuleInner *this, struct tagMSG *a2)
{
  int (__fastcall ***v2)(_QWORD, GUID *, __int64 *); // rdi
  unsigned int v4; // esi
  __int64 v6; // [rsp+20h] [rbp-28h] BYREF

  v2 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 2);
  v4 = 1;
  if ( v2 && (**v2)(v2, &GUID_68284faa_6a48_11d0_8c78_00c04fd918b4, &v6) >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, struct tagMSG *))(*(_QWORD *)v6 + 40LL))(v6, a2);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return v4;
}
