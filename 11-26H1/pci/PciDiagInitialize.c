/*
 * XREFs of PciDiagInitialize @ 0x1400ADBC0
 * Callers:
 *     DriverEntry @ 0x1400AE2FC (DriverEntry.c)
 * Callees:
 *     __security_check_cookie @ 0x14003E170 (__security_check_cookie.c)
 */

__int64 PciDiagInitialize()
{
  _DWORD v1[4]; // [rsp+30h] [rbp-28h] BYREF

  EtwRegister(&PCI_ETW_PROVIDER, (PETWENABLECALLBACK)PciDiagTraceControlCallback, 0LL, &PciDiagHandle);
  v1[0] = 1;
  v1[1] = 1936286576;
  v1[2] = 1;
  if ( (int)SleepstudyHelperCreateLibraryEx(v1, &PcipSleepstudyLibraryHandle) >= 0 )
  {
    PcipSleepstudyRebuildWorkItem.Parameter = 0LL;
    PcipSleepstudyRebuildWorkItem.WorkerRoutine = (void (__fastcall *)(void *))PciDiagRebuildSleepstudyTreeWorker;
    PcipSleepstudyRebuildWorkItem.List.Flink = 0LL;
    if ( (int)ExSubscribeWnfStateChange(
                &PcipDiagConstraintsInitializedWnfSubscription,
                &WNF_PO_DRIPS_DEVICE_CONSTRAINTS_REGISTERED,
                1LL) >= 0 )
      PcipDiagConstraintsInitializedWnfSubscriptionInitialized = 1;
    if ( (int)ExSubscribeWnfStateChange(
                &PcipDiagConstraintsUpdatedWnfSubscription,
                &WNF_PO_DRIPS_DEVICE_CONSTRAINTS_UPDATED,
                1LL) >= 0 )
      PcipDiagConstraintsUpdatedWnfSubscriptionInitialized = 1;
  }
  return 0LL;
}
