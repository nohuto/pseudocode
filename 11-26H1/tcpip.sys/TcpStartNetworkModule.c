/*
 * XREFs of TcpStartNetworkModule
 * Callers:
 *     <none>
 * Callees:
 *     InetStartNlClientTransport
 *     WPP_SF_d
 */

__int64 TcpStartNetworkModule()
{
  int started; // ebx
  WPP_TRACE_CONTROL_BLOCK *v1; // rcx
  unsigned __int16 v2; // dx

  started = NetioInitializeWorkQueue(
              (__int64)&TcpNlClientWorkQueue,
              (__int64)RawNlClientAddInterface,
              (__int64)TcpipDriverObject,
              0LL);
  if ( started >= 0 )
  {
    started = InetStartNlClientTransport((char *)&TcpInetTransport, 256, (__int64)&TcpNlClientDispatch);
    if ( started < 0 )
    {
      NetioShutdownWorkQueue((__int64)&TcpNlClientWorkQueue);
      v1 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level
        && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
      {
        v2 = 11;
        goto LABEL_12;
      }
    }
    else
    {
      TcpStartedModules |= 0x40uLL;
    }
  }
  else
  {
    v1 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level
      && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
    {
      v2 = 10;
LABEL_12:
      WPP_SF_d(v1->Logger, v2, (__int64)&WPP_52bb9fee00f3340357936e5c1dd4dc4c_Traceguids, started);
    }
  }
  return (unsigned int)started;
}
