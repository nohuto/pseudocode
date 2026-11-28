/*
 * XREFs of TcpStopConfigModule @ 0x140161C60
 * Callers:
 *     <none>
 * Callees:
 *     Feature_TCPIP_TcpUdpNsiVersioning__private_IsEnabledDeviceUsageNoInline @ 0x14015EA20 (Feature_TCPIP_TcpUdpNsiVersioning__private_IsEnabledDeviceUsageNoInline.c)
 *     TcpPortPropertyResetAllObjects @ 0x14016118C (TcpPortPropertyResetAllObjects.c)
 *     InetStopNsiProvider @ 0x1401C39F8 (InetStopNsiProvider.c)
 */

PVOID *TcpStopConfigModule()
{
  int IsEnabledDeviceUsageNoInline; // ebx
  _QWORD *v1; // rax
  PVOID *result; // rax

  if ( (Feature_TCPIP_TcpUdpNsiVersioning__private_featureState & 0x10) != 0 )
    IsEnabledDeviceUsageNoInline = Feature_TCPIP_TcpUdpNsiVersioning__private_featureState & 1;
  else
    IsEnabledDeviceUsageNoInline = Feature_TCPIP_TcpUdpNsiVersioning__private_IsEnabledDeviceUsageNoInline();
  InetStopNsiProvider(&TcpInetTransport);
  if ( qword_14022D2E8 )
  {
    ExFreePoolWithTag(&qword_14022D2E8, 0x4E706354u);
    qword_14022D2E8 = 0LL;
    v1 = &off_14021C268;
    if ( !IsEnabledDeviceUsageNoInline )
      v1 = &off_14021B2F8;
    *v1 = &TcpipDefaultSdData;
  }
  result = TcpPortPropertyResetAllObjects();
  TcpStartedModules &= ~0x10uLL;
  return result;
}
