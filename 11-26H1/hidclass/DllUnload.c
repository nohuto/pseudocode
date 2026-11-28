/*
 * XREFs of DllUnload @ 0x180039090
 * Callers:
 *     <none>
 * Callees:
 *     McGenEventUnregister_EtwUnregister @ 0x18001F47C (McGenEventUnregister_EtwUnregister.c)
 *     UninitializeTelemetryAssertsKM @ 0x1800272C8 (UninitializeTelemetryAssertsKM.c)
 *     WppCleanupKm @ 0x180039124 (WppCleanupKm.c)
 *     wil_UninitializeFeatureStaging @ 0x1800396B8 (wil_UninitializeFeatureStaging.c)
 *     TlgUnregisterAggregateProvider @ 0x18003C488 (TlgUnregisterAggregateProvider.c)
 */

__int64 DllUnload()
{
  if ( _InterlockedExchange(&g_SleepstudyInitialized, 0) && g_SleepstudyLibraryHandle )
    SleepstudyHelper_Uninitialize();
  if ( _InterlockedExchange(&g_WppInitialized, 0) )
  {
    UninitializeTelemetryAssertsKM();
    TlgUnregisterAggregateProvider();
    McGenEventUnregister_EtwUnregister();
    if ( g_RecorderLog )
    {
      imp_WppRecorderLogDelete(WPP_GLOBAL_Control);
      g_RecorderLog = 0LL;
    }
    WppCleanupKm();
    wil_UninitializeFeatureStaging();
  }
  return 0LL;
}
