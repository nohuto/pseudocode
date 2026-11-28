/*
 * XREFs of wil_UninitializeFeatureStaging @ 0x14003357C
 * Callers:
 *     DriverEntry @ 0x140014FD0 (DriverEntry.c)
 *     Ucx_EvtDriverUnload @ 0x140015A70 (Ucx_EvtDriverUnload.c)
 * Callees:
 *     <none>
 */

NTSTATUS wil_UninitializeFeatureStaging()
{
  NTSTATUS result; // eax

  if ( WPP_MAIN_CB.Dpc.DeferredContext )
  {
    result = RtlUnregisterFeatureConfigurationChangeNotification(WPP_MAIN_CB.Dpc.DeferredContext);
    WPP_MAIN_CB.Dpc.DeferredContext = 0LL;
  }
  if ( g_wil_details_featureUsageProvider )
  {
    result = RtlUnregisterFeatureUsageProvider();
    g_wil_details_featureUsageProvider = 0LL;
  }
  LODWORD(WPP_MAIN_CB.Dpc.DpcData) = 0;
  return result;
}
