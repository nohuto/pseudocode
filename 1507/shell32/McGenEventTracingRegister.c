/*
 * XREFs of McGenEventTracingRegister @ 0x1805D68D0
 * Callers:
 *     ??0AutoProviderRegistrar@@QEAA@P6AXXZ0@Z @ 0x1800AAF9C (--0AutoProviderRegistrar@@QEAA@P6AXXZ0@Z.c)
 *     sub_1800AB130 @ 0x1800AB130 (sub_1800AB130.c)
 *     McGenEventTracingRegister @ 0x1805D68D0 (McGenEventTracingRegister.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     McGenEventTracingRegister @ 0x1805D68D0 (McGenEventTracingRegister.c)
 */

__int64 __fastcall McGenEventTracingRegister(
        const GUID *a1,
        ULONG (__cdecl *a2)(WMIDPREQUESTCODE, PVOID, ULONG *, PVOID),
        void *a3,
        _QWORD *a4)
{
  unsigned int v4; // ebx
  int v10; // esi
  char v11; // al
  HMODULE ModuleHandleW; // rdi
  _TRACE_GUID_REGISTRATION TraceGuidReg; // [rsp+40h] [rbp-178h] BYREF
  _OSVERSIONINFOW VersionInformation; // [rsp+50h] [rbp-168h] BYREF

  v4 = 0;
  if ( !a4 )
    return 87LL;
  if ( *a4 )
    return v4;
  v10 = 0;
  if ( McGenTracingSupportInit )
  {
    v11 = McGenPreVista;
    goto LABEL_22;
  }
  VersionInformation.dwOSVersionInfoSize = 276;
  if ( !GetVersionExW(&VersionInformation) )
    goto LABEL_11;
  v11 = VersionInformation.dwMajorVersion < 6;
  McGenPreVista = VersionInformation.dwMajorVersion < 6;
  if ( VersionInformation.dwMajorVersion > 6
    || VersionInformation.dwMajorVersion == 6 && VersionInformation.dwMinorVersion > 1 )
  {
    v10 = 1;
  }
  if ( VersionInformation.dwMajorVersion >= 6 )
  {
LABEL_11:
    ModuleHandleW = GetModuleHandleW(L"advapi32.dll");
    if ( ModuleHandleW || v10 && (ModuleHandleW = GetModuleHandleW(L"api-ms-win-eventing-provider-l1-1-0.dll")) != 0LL )
    {
      PfnEventWrite = (__int64)GetProcAddress(ModuleHandleW, "EventWrite");
      if ( PfnEventWrite )
      {
        PfnEventRegister = (LPWSTR)GetProcAddress(ModuleHandleW, "EventRegister");
        if ( PfnEventRegister )
        {
          PfnEventUnregister = (LPWSTR)GetProcAddress(ModuleHandleW, "EventUnregister");
          if ( PfnEventUnregister )
          {
            v11 = McGenPreVista;
            goto LABEL_20;
          }
        }
        PfnEventRegister = (LPWSTR)McGenEventTracingRegister;
      }
    }
    v11 = 1;
    McGenPreVista = 1;
  }
LABEL_20:
  McGenTracingSupportInit = 1;
LABEL_22:
  if ( !v11 )
    return (unsigned int)((__int64 (__fastcall *)())PfnEventRegister)();
  if ( a3 )
  {
    if ( !a2 )
      a2 = (ULONG (__cdecl *)(WMIDPREQUESTCODE, PVOID, ULONG *, PVOID))McGenControlCallback;
    *a4 = a3;
    TraceGuidReg.Guid = a1;
    TraceGuidReg.RegHandle = 0LL;
    return RegisterTraceGuidsW(a2, a3, a1, 1u, &TraceGuidReg, 0LL, 0LL, (PTRACEHANDLE)a3);
  }
  return 87;
}
