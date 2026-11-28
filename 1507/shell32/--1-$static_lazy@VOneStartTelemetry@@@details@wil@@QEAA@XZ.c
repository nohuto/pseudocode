/*
 * XREFs of ??1?$static_lazy@VOneStartTelemetry@@@details@wil@@QEAA@XZ @ 0x180156604
 * Callers:
 *     ??__Fwrapper@?1??Instance@OneStartTelemetry@@KAPEAV1@XZ@YAXXZ @ 0x1801781C0 (--__Fwrapper@-1--Instance@OneStartTelemetry@@KAPEAV1@XZ@YAXXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

int __fastcall wil::details::static_lazy<OneStartTelemetry>::~static_lazy<OneStartTelemetry>(__int64 a1)
{
  int result; // eax
  __int64 v2; // [rsp+30h] [rbp+8h] BYREF
  LPVOID v3; // [rsp+38h] [rbp+10h] BYREF

  v2 = a1;
  result = InitOnceBeginInitialize(&`OneStartTelemetry::Instance'::`2'::wrapper, 0, (PBOOL)&v2, &v3);
  if ( result )
  {
    if ( !(_DWORD)v2 )
      return (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)v3 + 24LL))(v3, 0LL);
  }
  return result;
}
