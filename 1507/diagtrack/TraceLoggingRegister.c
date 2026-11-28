/*
 * XREFs of TraceLoggingRegister @ 0x18000117C
 * Callers:
 *     DllMain @ 0x180008140 (DllMain.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

TLG_STATUS __stdcall TraceLoggingRegister(TraceLoggingHProvider hProvider)
{
  GUID v1; // xmm0
  signed int v2; // eax
  TLG_STATUS v3; // edi
  void *v4; // r14
  unsigned __int16 v5; // bx
  FARPROC ProcAddress; // rax
  HMODULE phModule; // [rsp+20h] [rbp-28h] BYREF
  GUID v9; // [rsp+28h] [rbp-20h] BYREF

  v1 = (GUID)*((_OWORD *)off_180143618 - 1);
  qword_180143638 = 0LL;
  qword_180143640 = 0LL;
  v9 = v1;
  v2 = EventRegister(&v9, (PENABLECALLBACK)TlgEnableCallback, &dword_180143610, &RegHandle);
  v3 = v2;
  if ( v2 )
  {
    v3 = (unsigned __int16)v2 | 0x80070000;
    if ( v2 <= 0 )
      return v2;
  }
  else
  {
    v4 = off_180143618;
    v5 = *(_WORD *)off_180143618;
    if ( GetModuleHandleExW(0, L"api-ms-win-eventing-provider-l1-1-0", &phModule)
      || GetModuleHandleExW(0, L"advapi32", &phModule) )
    {
      ProcAddress = GetProcAddress(phModule, "EventSetInformation");
      if ( ProcAddress )
        ((void (__fastcall *)(REGHANDLE, __int64, void *, _QWORD))ProcAddress)(RegHandle, 2LL, v4, v5);
      FreeLibrary(phModule);
    }
  }
  return v3;
}
