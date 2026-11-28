/*
 * XREFs of ?_LoadTypeLib@CAccessible@@AEAAHXZ @ 0x180543E88
 * Callers:
 *     ?GetIDsOfNames@CAccessible@@UEAAJAEBU_GUID@@PEAPEAGIKPEAJ@Z @ 0x180543300 (-GetIDsOfNames@CAccessible@@UEAAJAEBU_GUID@@PEAPEAGIKPEAJ@Z.c)
 *     ?GetTypeInfo@CAccessible@@UEAAJIKPEAPEAUITypeInfo@@@Z @ 0x1805433E0 (-GetTypeInfo@CAccessible@@UEAAJIKPEAPEAUITypeInfo@@@Z.c)
 *     ?Invoke@CAccessible@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z @ 0x180543890 (-Invoke@CAccessible@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEA.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CAccessible::_LoadTypeLib(CAccessible *this)
{
  char *v1; // rsi
  __int64 v3; // rdi
  BOOL SecuritySet[2]; // [rsp+30h] [rbp-18h] BYREF

  v1 = (char *)this + 32;
  if ( *((_QWORD *)this + 4) )
    return 1LL;
  if ( LoadRegTypeLib(&LIBID_Accessibility, 1u, 0, 0, (ITypeLib **)SecuritySet) >= 0 )
  {
    (*(void (__fastcall **)(_QWORD, GUID *, char *))(**(_QWORD **)SecuritySet + 48LL))(
      *(_QWORD *)SecuritySet,
      &IID_IAccessible,
      v1);
    v3 = *(_QWORD *)SecuritySet;
    *(_QWORD *)SecuritySet = 0LL;
    if ( v3 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
    return 1LL;
  }
  return 0LL;
}
