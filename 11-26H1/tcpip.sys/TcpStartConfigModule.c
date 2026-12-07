/*
 * XREFs of TcpStartConfigModule
 * Callers:
 *     <none>
 * Callees:
 *     Feature_TCPIP_TcpUdpNsiVersioning__private_IsEnabledDeviceUsageNoInline
 *     InetStartNsiProvider
 *     TcpPortPropertyInitialize
 *     TcpPortPropertyResetAllObjects
 *     TcpQueryGlobalObjectSecurity
 *     WPP_SF_d
 */

__int64 TcpStartConfigModule()
{
  char v0; // si
  int IsEnabledDeviceUsageNoInline; // edi
  int started; // ebx
  _QWORD *v3; // r14
  _QWORD *v4; // rcx
  int v5; // eax
  void *v6; // rdx

  v0 = 1;
  if ( (Feature_TCPIP_TcpUdpNsiVersioning__private_featureState & 0x10) != 0 )
  {
    IsEnabledDeviceUsageNoInline = Feature_TCPIP_TcpUdpNsiVersioning__private_featureState & 1;
  }
  else
  {
    IsEnabledDeviceUsageNoInline = Feature_TCPIP_TcpUdpNsiVersioning__private_IsEnabledDeviceUsageNoInline();
  }
  started = TcpPortPropertyInitialize();
  v3 = &off_14021C268;
  if ( started < 0 )
  {
    v0 = 0;
  }
  else
  {
    if ( (int)TcpQueryGlobalObjectSecurity() >= 0 )
    {
      v4 = &off_14021C268;
      if ( !IsEnabledDeviceUsageNoInline )
      {
        v4 = &off_14021B2F8;
      }
      *v4 = qword_14022D2E8;
    }
    if ( (Feature_TCPIP_TcpUdpNsiVersioning__private_featureState & 0x10) != 0 )
    {
      v5 = Feature_TCPIP_TcpUdpNsiVersioning__private_featureState & 1;
    }
    else
    {
      v5 = Feature_TCPIP_TcpUdpNsiVersioning__private_IsEnabledDeviceUsageNoInline();
    }
    v6 = &TcpNsiInterfaceDispatch;
    if ( !v5 )
    {
      v6 = &TcpNsiInterfaceDispatch_UnVersioned;
    }
    started = InetStartNsiProvider((__int64)&TcpInetTransport, (__int64)v6);
    if ( started >= 0 )
    {
      TcpStartedModules |= 0x10uLL;
      return (unsigned int)started;
    }
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level
      && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
    {
      WPP_SF_d(WPP_GLOBAL_Control->Logger, 0xBu, (__int64)&WPP_51d71de6cec2340c8e07230f6d121707_Traceguids, started);
    }
  }
  if ( qword_14022D2E8 )
  {
    ExFreePoolWithTag(&qword_14022D2E8, 'NpcT');
    qword_14022D2E8 = 0LL;
    if ( !IsEnabledDeviceUsageNoInline )
    {
      v3 = &off_14021B2F8;
    }
    *v3 = &TcpipDefaultSdData;
  }
  if ( v0 )
  {
    TcpPortPropertyResetAllObjects();
  }
  return (unsigned int)started;
}
