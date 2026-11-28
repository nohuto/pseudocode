/*
 * XREFs of McGenEventTracingRegister @ 0x18012EAC0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

ULONG __fastcall McGenEventTracingRegister(
        LPCGUID ControlGuid,
        WMIDPREQUEST RequestAddress,
        PTRACEHANDLE RegistrationHandle,
        _QWORD *a4)
{
  ULONG result; // eax
  int v9; // edi
  ULONG (__cdecl *v10)(WMIDPREQUESTCODE, PVOID, ULONG *, PVOID); // rdx
  HMODULE ModuleHandleW; // rbx
  ULONG (__cdecl *v12)(WMIDPREQUESTCODE, PVOID, ULONG *, PVOID); // rcx
  _TRACE_GUID_REGISTRATION TraceGuidReg; // [rsp+40h] [rbp-178h] BYREF
  _OSVERSIONINFOW VersionInformation; // [rsp+50h] [rbp-168h] BYREF

  if ( !a4 )
    return 87;
  result = 0;
  if ( *a4 )
    return result;
  memset_0(&VersionInformation, 0, sizeof(VersionInformation));
  if ( McGenTracingSupportInit )
    goto LABEL_9;
  VersionInformation.dwOSVersionInfoSize = 276;
  v9 = 0;
  if ( !GetVersionExW(&VersionInformation) )
    goto LABEL_14;
  McGenPreVista = VersionInformation.dwMajorVersion < 6;
  if ( VersionInformation.dwMajorVersion > 6
    || VersionInformation.dwMajorVersion == 6 && VersionInformation.dwMinorVersion > 1 )
  {
    v9 = 1;
  }
  if ( VersionInformation.dwMajorVersion >= 6 )
  {
LABEL_14:
    ModuleHandleW = GetModuleHandleW(L"advapi32.dll");
    if ( ModuleHandleW || v9 && (ModuleHandleW = GetModuleHandleW(L"api-ms-win-eventing-provider-l1-1-0.dll")) != 0LL )
    {
      PfnEventWrite = (__int64)GetProcAddress(ModuleHandleW, "EventWrite");
      if ( PfnEventWrite )
      {
        PfnEventRegister = (__int64 (__fastcall *)(LPCGUID, WMIDPREQUEST, PTRACEHANDLE))GetProcAddress(
                                                                                          ModuleHandleW,
                                                                                          "EventRegister");
        if ( PfnEventRegister )
        {
          PfnEventUnregister = (__int64)GetProcAddress(ModuleHandleW, "EventUnregister");
          if ( PfnEventUnregister )
            goto LABEL_8;
        }
        PfnEventRegister = McGenEventTracingRegister;
      }
    }
    McGenPreVista = 1;
  }
LABEL_8:
  McGenTracingSupportInit = 1;
LABEL_9:
  if ( !McGenPreVista )
  {
    v10 = (ULONG (__cdecl *)(WMIDPREQUESTCODE, PVOID, ULONG *, PVOID))McGenControlCallbackV2;
    if ( RequestAddress )
      v10 = RequestAddress;
    return PfnEventRegister(ControlGuid, v10, RegistrationHandle);
  }
  if ( !RegistrationHandle )
    return 87;
  v12 = McGenControlCallback;
  if ( RequestAddress )
    v12 = RequestAddress;
  *a4 = RegistrationHandle;
  TraceGuidReg.Guid = ControlGuid;
  TraceGuidReg.RegHandle = 0LL;
  return RegisterTraceGuidsW(v12, RegistrationHandle, ControlGuid, 1u, &TraceGuidReg, 0LL, 0LL, RegistrationHandle);
}
