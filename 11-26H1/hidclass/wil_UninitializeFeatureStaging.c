/*
 * XREFs of wil_UninitializeFeatureStaging @ 0x1800396B8
 * Callers:
 *     DllUnload @ 0x180039090 (DllUnload.c)
 * Callees:
 *     <none>
 */

NTSTATUS wil_UninitializeFeatureStaging()
{
  NTSTATUS result; // eax

  if ( WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink )
  {
    result = RtlUnregisterFeatureConfigurationChangeNotification(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink);
    WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink = 0LL;
  }
  if ( g_wil_details_featureUsageProvider )
  {
    result = RtlUnregisterFeatureUsageProvider();
    g_wil_details_featureUsageProvider = 0LL;
  }
  *((_DWORD *)&WPP_MAIN_CB.Reserved + 2) = 0;
  return result;
}
