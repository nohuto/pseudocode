/*
 * XREFs of DllMain @ 0x180008140
 * Callers:
 *     __DllMainCRTStartup @ 0x1800DD244 (__DllMainCRTStartup.c)
 * Callees:
 *     _TlgWrite @ 0x180001008 (_TlgWrite.c)
 *     TraceLoggingRegister @ 0x18000117C (TraceLoggingRegister.c)
 *     McGenEventUnregister @ 0x18000AEA8 (McGenEventUnregister.c)
 *     McGenEventRegister @ 0x18000AFFC (McGenEventRegister.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// local variable allocation has failed, the output may be wrong!
BOOL __stdcall DllMain(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpvReserved)
{
  TraceLoggingHProvider v3; // rcx
  __int64 v4; // rdx
  const struct _TlgProvider_t *v5; // rcx
  const GUID *v6; // r8
  const GUID *v7; // r9
  __int64 v8; // rdx
  HANDLE v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // r8
  const GUID *v12; // r8
  const GUID *v13; // r9
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF

  if ( fdwReason == 1 )
  {
    DisableThreadLibraryCalls(hinstDLL);
    TraceLoggingRegister(v3);
    if ( (unsigned int)dword_180143610 > 4 )
    {
      v4 = 0x10000LL;
      if ( (qword_180143620 & 0x10000) != 0
        && (TraceLoggingHProvider)((unsigned __int64)hProvider & 0x10000) == hProvider )
      {
        TlgWrite(v5, &unk_1801108B5, v6, v7, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
    McGenEventRegister(&DiagTrackProvider, v4, &DiagTrackProvider_Context, &Microsoft_Windows_DiagTrackHandle);
    McGenEventRegister(&EventLogProvider, v8, &EventLogProvider_Context, &EventLogHandle);
  }
  else if ( !fdwReason )
  {
    v9 = hObject;
    if ( hObject )
    {
      hObject = 0LL;
      CloseHandle(v9);
    }
    McGenEventUnregister(&EventLogHandle, *(_QWORD *)&fdwReason, lpvReserved);
    McGenEventUnregister(&Microsoft_Windows_DiagTrackHandle, v10, v11);
    if ( (unsigned int)dword_180143610 > 4
      && (qword_180143620 & 0x10000) != 0
      && (TraceLoggingHProvider)((unsigned __int64)hProvider & 0x10000) == hProvider )
    {
      TlgWrite((TraceLoggingHProvider)pData, &unk_180110887, v12, v13, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    EventUnregister(RegHandle);
    RegHandle = 0LL;
    dword_180143610 = 0;
  }
  return 1;
}
