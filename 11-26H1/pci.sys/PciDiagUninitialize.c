/*
 * XREFs of PciDiagUninitialize
 * Callers:
 *     PciDriverUnload
 * Callees:
 *     <none>
 */

NTSTATUS PciDiagUninitialize()
{
  if ( PcipDiagConstraintsUpdatedWnfSubscriptionInitialized )
  {
    ExUnsubscribeWnfStateChange(PcipDiagConstraintsUpdatedWnfSubscription);
    PcipDiagConstraintsUpdatedWnfSubscriptionInitialized = 0;
  }
  if ( PcipDiagConstraintsInitializedWnfSubscriptionInitialized )
  {
    ExUnsubscribeWnfStateChange(PcipDiagConstraintsInitializedWnfSubscription);
    PcipDiagConstraintsInitializedWnfSubscriptionInitialized = 0;
  }
  if ( PcipSleepstudyLibraryHandle )
  {
    SleepstudyHelperDestroyLibrary();
    PcipSleepstudyLibraryHandle = 0LL;
  }
  return EtwUnregister(PciDiagHandle);
}
