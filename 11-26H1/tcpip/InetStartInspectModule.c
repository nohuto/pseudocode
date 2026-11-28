/*
 * XREFs of InetStartInspectModule @ 0x14015C8A0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_d @ 0x1401563CC (WPP_SF_d.c)
 *     InetStartInspectionModule @ 0x14016F21C (InetStartInspectionModule.c)
 *     InetStopInspectionModule @ 0x14016F968 (InetStopInspectionModule.c)
 *     WfpAleInitialize @ 0x140173A14 (WfpAleInitialize.c)
 *     WfpAleUninitialize @ 0x140174004 (WfpAleUninitialize.c)
 *     EQoSStartModules @ 0x14028DC54 (EQoSStartModules.c)
 */

__int64 InetStartInspectModule()
{
  int started; // ebx
  PDEVICE_OBJECT v1; // rcx
  unsigned __int16 v2; // dx

  started = WfpAleInitialize();
  if ( started < 0 )
  {
    v1 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41)
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      v2 = 12;
      goto LABEL_24;
    }
  }
  else
  {
    started = InetStartInspectionModule();
    if ( started < 0 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41)
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xBu,
          (__int64)&WPP_65d7dd570e463c3899c619bdc3bfe32b_Traceguids,
          started);
      }
      goto LABEL_19;
    }
    started = WfpStartStreamShim(
                InetInspectInjectSend,
                InetInspectInjectReceive,
                InetInspectInjectDisconnect,
                InetInspectInjectRemoteDisconnect,
                InetInspectSendComplete,
                InetInspectReceiveComplete,
                InetInspectDisconnectComplete,
                InetInspectReferenceEndpoint,
                InetInspectDereferenceEndpoint,
                WfpAleOobAcquireStreamEndpoint,
                WfpShimIndicateDiscardGeneral,
                FwpsFreeCloneNetBufferList0,
                TcpipDriverObject);
    if ( started < 0 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41)
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xAu,
          (__int64)&WPP_65d7dd570e463c3899c619bdc3bfe32b_Traceguids,
          started);
      }
      InetStopInspectionModule();
LABEL_19:
      WfpAleUninitialize();
      return (unsigned int)started;
    }
    started = EQoSStartModules();
    if ( started >= 0 )
    {
      InetStartedModules |= 1uLL;
    }
    else
    {
      v1 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        v2 = 13;
LABEL_24:
        WPP_SF_d(*((_QWORD *)v1 + 3), v2, (__int64)&WPP_65d7dd570e463c3899c619bdc3bfe32b_Traceguids, started);
      }
    }
  }
  return (unsigned int)started;
}
