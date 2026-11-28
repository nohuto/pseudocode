/*
 * XREFs of TcpStartConfigModule @ 0x1C00A2F90
 * Callers:
 *     <none>
 * Callees:
 *     InetStartNsiProvider @ 0x1C00A3088 (InetStartNsiProvider.c)
 *     TcpQueryGlobalObjectSecurity @ 0x1C00A3154 (TcpQueryGlobalObjectSecurity.c)
 *     TcpPortPropertyInitialize @ 0x1C00A329C (TcpPortPropertyInitialize.c)
 *     WPP_SF_d @ 0x1C011882C (WPP_SF_d.c)
 *     TcpPortPropertyResetAllObjects @ 0x1C0119998 (TcpPortPropertyResetAllObjects.c)
 *     InetStopNsiProvider @ 0x1C018E2E0 (InetStopNsiProvider.c)
 */

__int64 TcpStartConfigModule()
{
  char v0; // di
  char v1; // si
  int started; // ebx

  v0 = 0;
  v1 = 0;
  started = TcpPortPropertyInitialize();
  if ( started < 0 )
  {
LABEL_14:
    if ( qword_1C01C77E0 )
    {
      ExFreePoolWithTag(&qword_1C01C77E0, 0x4E706354u);
      qword_1C01C77E0 = 0LL;
      off_1C01C0168 = &TcpipDefaultSdData;
    }
    if ( v0 )
      TcpPortPropertyResetAllObjects();
    return (unsigned int)started;
  }
  v0 = 1;
  if ( (int)TcpQueryGlobalObjectSecurity() >= 0 )
    off_1C01C0168 = (_UNKNOWN *)qword_1C01C77E0;
  started = InetStartNsiProvider(&TcpInetTransport, &TcpNsiInterfaceDispatch);
  if ( started < 0 )
  {
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41)
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        10LL,
        &WPP_1bd1877438e885a1dd8cbda612048faf_Traceguids,
        (unsigned int)started);
    }
  }
  else
  {
    v1 = 1;
    _InterlockedExchangeAdd(&TcpStartedModules, 0x10u);
  }
  if ( started < 0 )
  {
    if ( v1 )
      InetStopNsiProvider(&TcpInetTransport);
    goto LABEL_14;
  }
  return (unsigned int)started;
}
