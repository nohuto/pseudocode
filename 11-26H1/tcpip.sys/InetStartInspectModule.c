/*
 * XREFs of InetStartInspectModule
 * Callers:
 *     <none>
 * Callees:
 *     EQoSStartModules
 *     InetStartInspectionModule
 *     InetStopInspectionModule
 *     WfpAleInitialize
 *     WfpAleUninitialize
 *     WPP_SF_d
 */

__int64 InetStartInspectModule()
{
  int started; // ebx
  __int64 v1; // rdx
  __int64 v2; // rcx
  WPP_TRACE_CONTROL_BLOCK *v3; // rcx
  unsigned __int16 v4; // dx

  started = WfpAleInitialize();
  if ( started < 0 )
  {
    v3 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level
      && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
    {
      v4 = 12;
      goto LABEL_24;
    }
  }
  else
  {
    started = InetStartInspectionModule();
    if ( started < 0 )
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level
        && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
      {
        WPP_SF_d(WPP_GLOBAL_Control->Logger, 0xBu, (__int64)&WPP_65d7dd570e463c3899c619bdc3bfe32b_Traceguids, started);
      }
      goto LABEL_19;
    }
    started = WfpStartStreamShim(
                (__int64)InetInspectInjectSend,
                (__int64)InetInspectInjectReceive,
                (__int64)InetInspectInjectDisconnect,
                (__int64)InetInspectInjectRemoteDisconnect,
                (__int64)InetInspectSendComplete,
                (__int64)InetInspectReceiveComplete,
                (__int64)InetInspectDisconnectComplete,
                (__int64)InetInspectReferenceEndpoint,
                (__int64)InetInspectDereferenceEndpoint,
                (__int64)WfpAleOobAcquireStreamEndpoint,
                (__int64)WfpShimIndicateDiscardGeneral,
                (__int64)FwpsFreeCloneNetBufferList0,
                (__int64)TcpipDriverObject);
    if ( started < 0 )
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level
        && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
      {
        WPP_SF_d(WPP_GLOBAL_Control->Logger, 0xAu, (__int64)&WPP_65d7dd570e463c3899c619bdc3bfe32b_Traceguids, started);
      }
      InetStopInspectionModule();
LABEL_19:
      WfpAleUninitialize();
      return (unsigned int)started;
    }
    started = EQoSStartModules(v2, v1);
    if ( started >= 0 )
    {
      InetStartedModules |= 1uLL;
    }
    else
    {
      v3 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 2u
        && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
      {
        v4 = 13;
LABEL_24:
        WPP_SF_d(v3->Logger, v4, (__int64)&WPP_65d7dd570e463c3899c619bdc3bfe32b_Traceguids, started);
      }
    }
  }
  return (unsigned int)started;
}
