/*
 * XREFs of ??1Completer@?$static_lazy@VCSurfaceHubSettingsTelemetry@@@details@wil@@QEAA@XZ @ 0x18055D66C
 * Callers:
 *     ?LogMessageInternal@CSurfaceHubSettingsTelemetry@@SAXAEBGPEBD1ZZ @ 0x18055E5F0 (-LogMessageInternal@CSurfaceHubSettingsTelemetry@@SAXAEBGPEBD1ZZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Instance@SurfaceHubSettingsEnvironmentLogger@@KAPEAV1@XZ @ 0x18055E3F8 (-Instance@SurfaceHubSettingsEnvironmentLogger@@KAPEAV1@XZ.c)
 */

BOOL __fastcall wil::details::static_lazy<CSurfaceHubSettingsTelemetry>::Completer::~Completer(__int64 a1)
{
  LPINIT_ONCE v2; // rdi
  _RTL_RUN_ONCE v3; // rdx
  _RTL_RUN_ONCE v4; // rax

  if ( !*(_DWORD *)(a1 + 8) )
  {
    v2 = *(LPINIT_ONCE *)a1;
    v3.Ptr = *(PVOID *)((char *)SurfaceHubSettingsEnvironmentLogger::Instance() + 8);
    v4.Ptr = v2[1].Ptr;
    v2[2].Ptr = v3.Ptr;
    LOBYTE(v2[3].Ptr) = 0;
    HIDWORD(v2[3].Ptr) = 1;
    (*((void (__fastcall **)(LPINIT_ONCE))v4.Ptr + 1))(v2 + 1);
  }
  return InitOnceComplete(*(LPINIT_ONCE *)a1, *(_DWORD *)(a1 + 8), (LPVOID)(*(_QWORD *)a1 + 8LL));
}
