/*
 * XREFs of InetStartInspectModule @ 0x1C007DB00
 * Callers:
 *     <none>
 * Callees:
 *     InetStartInspectionModule @ 0x1C008E3AC (InetStartInspectionModule.c)
 *     WfpAleInitialize @ 0x1C009012C (WfpAleInitialize.c)
 *     WPP_SF_d @ 0x1C011882C (WPP_SF_d.c)
 *     InetStopInspectionModule @ 0x1C013563C (InetStopInspectionModule.c)
 *     WfpAleUninitialize @ 0x1C0140D98 (WfpAleUninitialize.c)
 *     EQoSStartModules @ 0x1C0214048 (EQoSStartModules.c)
 */

__int64 InetStartInspectModule()
{
  int started; // ebx
  TraceLoggingHProvider v2; // rcx
  __int64 v3; // rdx

  started = WfpAleInitialize();
  if ( started < 0 )
  {
    v2 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control
      || !*((_BYTE *)WPP_GLOBAL_Control + 41)
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
    {
      return (unsigned int)started;
    }
    v3 = 12LL;
LABEL_24:
    WPP_SF_d(*((_QWORD *)v2 + 3), v3, &WPP_d2aa0b8137b38413f84139276a7b5dc8_Traceguids, (unsigned int)started);
    return (unsigned int)started;
  }
  started = InetStartInspectionModule();
  if ( started < 0 )
  {
    v2 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control
      || !*((_BYTE *)WPP_GLOBAL_Control + 41)
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
    {
      return (unsigned int)started;
    }
    v3 = 11LL;
    goto LABEL_24;
  }
  started = WfpStartStreamShim(
              &InetInspectInjectSend,
              &InetInspectInjectReceive,
              &InetInspectInjectDisconnect,
              &InetInspectInjectRemoteDisconnect,
              InetInspectDisconnectComplete,
              InetInspectReceiveComplete,
              InetInspectDisconnectComplete,
              InetInspectReferenceEndpoint,
              InetInspectDereferenceEndpoint,
              WfpAleOobAcquireStreamEndpoint,
              WfpShimIndicateDiscardGeneral);
  if ( started < 0 )
  {
    v2 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control
      || !*((_BYTE *)WPP_GLOBAL_Control + 41)
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
    {
      return (unsigned int)started;
    }
    v3 = 10LL;
    goto LABEL_24;
  }
  started = EQoSStartModules();
  if ( started < 0 )
  {
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        13LL,
        &WPP_d2aa0b8137b38413f84139276a7b5dc8_Traceguids,
        (unsigned int)started);
    }
    WfpStopStreamShim();
    InetStopInspectionModule();
    WfpAleUninitialize();
  }
  else
  {
    _InterlockedExchangeAdd(&InetStartedModules, 1u);
  }
  return (unsigned int)started;
}
