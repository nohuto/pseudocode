/*
 * XREFs of TcpStopTcbModule
 * Callers:
 *     <none>
 * Callees:
 *     Feature_TCPIP_2025_KCSAN_RemoveHistograms__private_IsEnabledDeviceUsageNoInline
 *     PplDestroyLookasideList
 *     TcpUninitializeFastopenKeyGeneration
 */

void TcpStopTcbModule()
{
  int v0; // eax

  ExFreePoolWithTag(TcpCreateAndConnectTcbCancelQueue, 0);
  NetioShutdownWorkQueue((__int64)&TcpQuerySecurityTcbWorkQueue);
  NetioShutdownWorkQueue((__int64)&TcpNotificationChannelTcbWorkQueue);
  NetioShutdownWorkQueue((__int64)&TcpCleanupTcbWorkQueue);
  NetioShutdownWorkQueue((__int64)&TcpCloseTcbWorkQueue);
  NetioShutdownWorkQueue((__int64)&TcpCreateAndConnectTcbWorkQueue);
  PplDestroyLookasideList((char *)TcpConnectionTuplePool, 'TCcT');
  PplDestroyLookasideList((char *)TcpTcbPool, 'bcTT');
  TcpUninitializeFastopenKeyGeneration();
  if ( (Feature_TCPIP_2025_KCSAN_RemoveHistograms__private_featureState & 0x10) != 0 )
  {
    v0 = Feature_TCPIP_2025_KCSAN_RemoveHistograms__private_featureState & 1;
  }
  else
  {
    v0 = Feature_TCPIP_2025_KCSAN_RemoveHistograms__private_IsEnabledDeviceUsageNoInline();
  }
  if ( !v0 )
  {
    ExFreePoolWithTag(qword_140230800, 0);
    ExFreePoolWithTag(qword_14022D370, 'oHcT');
    ExFreePoolWithTag(qword_14022D358, 'oHcT');
  }
  TcpStartedModules &= ~4uLL;
}
