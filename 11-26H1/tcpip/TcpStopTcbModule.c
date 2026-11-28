/*
 * XREFs of TcpStopTcbModule @ 0x1401505A0
 * Callers:
 *     <none>
 * Callees:
 *     PplDestroyLookasideList @ 0x1401506B0 (PplDestroyLookasideList.c)
 *     TcpUninitializeFastopenKeyGeneration @ 0x140150720 (TcpUninitializeFastopenKeyGeneration.c)
 *     Feature_TCPIP_2025_KCSAN_RemoveHistograms__private_IsEnabledDeviceUsageNoInline @ 0x140150F60 (Feature_TCPIP_2025_KCSAN_RemoveHistograms__private_IsEnabledDeviceUsageNoInline.c)
 */

void TcpStopTcbModule()
{
  int v0; // eax

  ExFreePoolWithTag(TcpCreateAndConnectTcbCancelQueue, 0);
  NetioShutdownWorkQueue(&TcpQuerySecurityTcbWorkQueue);
  NetioShutdownWorkQueue(&TcpNotificationChannelTcbWorkQueue);
  NetioShutdownWorkQueue(&TcpCleanupTcbWorkQueue);
  NetioShutdownWorkQueue(&TcpCloseTcbWorkQueue);
  NetioShutdownWorkQueue(&TcpCreateAndConnectTcbWorkQueue);
  PplDestroyLookasideList(TcpConnectionTuplePool, 0x54436354u);
  PplDestroyLookasideList(TcpTcbPool, 0x62635454u);
  TcpUninitializeFastopenKeyGeneration();
  if ( (Feature_TCPIP_2025_KCSAN_RemoveHistograms__private_featureState & 0x10) != 0 )
    v0 = Feature_TCPIP_2025_KCSAN_RemoveHistograms__private_featureState & 1;
  else
    v0 = Feature_TCPIP_2025_KCSAN_RemoveHistograms__private_IsEnabledDeviceUsageNoInline();
  if ( !v0 )
  {
    ExFreePoolWithTag(qword_140230800, 0);
    ExFreePoolWithTag(qword_14022D370, 0x6F486354u);
    ExFreePoolWithTag(qword_14022D358, 0x6F486354u);
  }
  TcpStartedModules &= ~4uLL;
}
