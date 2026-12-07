/*
 * XREFs of PciDiagInitialize
 * Callers:
 *     DriverEntry
 * Callees:
 *     __security_check_cookie
 */

__int64 PciDiagInitialize()
{
  _DWORD v1[4]; // [rsp+30h] [rbp-28h] BYREF

  EtwRegister(&PCI_ETW_PROVIDER, (PETWENABLECALLBACK)PciDiagTraceControlCallback, 0LL, &PciDiagHandle);
  v1[0] = 1;
  v1[1] = 1936286576;
  v1[2] = 1;
  if ( (int)SleepstudyHelperCreateLibraryEx((__int64)v1, (__int64)&PcipSleepstudyLibraryHandle) >= 0 )
  {
    PcipSleepstudyRebuildWorkItem.Parameter = 0LL;
    PcipSleepstudyRebuildWorkItem.WorkerRoutine = (void (__fastcall *)(void *))PciDiagRebuildSleepstudyTreeWorker;
    PcipSleepstudyRebuildWorkItem.List.Flink = 0LL;
    if ( (int)ExSubscribeWnfStateChange(
                (__int64)&PcipDiagConstraintsInitializedWnfSubscription,
                (__int64)&WNF_PO_DRIPS_DEVICE_CONSTRAINTS_REGISTERED,
                1LL,
                0LL,
                (__int64)PciDiagWnfCallback,
                0LL) >= 0 )
    {
      PcipDiagConstraintsInitializedWnfSubscriptionInitialized = 1;
    }
    if ( (int)ExSubscribeWnfStateChange(
                (__int64)&PcipDiagConstraintsUpdatedWnfSubscription,
                (__int64)&WNF_PO_DRIPS_DEVICE_CONSTRAINTS_UPDATED,
                1LL,
                0LL,
                (__int64)PciDiagWnfCallback,
                0LL) >= 0 )
    {
      PcipDiagConstraintsUpdatedWnfSubscriptionInitialized = 1;
    }
  }
  return 0LL;
}
