/*
 * XREFs of FlStartup @ 0x1C02147EC
 * Callers:
 *     DriverEntry @ 0x1C02145C0 (DriverEntry.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     WPP_SF_ @ 0x1C0117C7C (WPP_SF_.c)
 *     FlCleanup @ 0x1C01EFA9C (FlCleanup.c)
 */

__int64 FlStartup()
{
  int v0; // ebx
  _BYTE VersionInformation[284]; // [rsp+20h] [rbp-138h] BYREF

  dword_1C01B927C = 0;
  word_1C01B9284 = 0;
  dword_1C01B9268 = 36700928;
  dword_1C01B926C = 87032376;
  dword_1C01B9270 = 5242896;
  qword_1C01B9274 = 1573888LL;
  dword_1C01B9280 = 2621697;
  _InterlockedIncrement(&FlpReferenceCount);
  FlpDeviceObject = TcpipDeviceObject;
  memset(VersionInformation, 0, sizeof(VersionInformation));
  *(_DWORD *)VersionInformation = 284;
  if ( RtlGetVersion((PRTL_OSVERSIONINFOW)VersionInformation) < 0 || (FlpIsServerSku = 1, VersionInformation[282] == 1) )
    FlpIsServerSku = 0;
  v0 = RtlInvokeStartRoutines(&FlStartStopRoutines, 8LL, &FlStartedModules);
  if ( v0 < 0 )
  {
    FlCleanup();
    return (unsigned int)v0;
  }
  else
  {
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x20) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xAu, (__int64)&WPP_be632199c3a3bdb9417df9bdbd88f648_Traceguids);
    }
    return 0LL;
  }
}
