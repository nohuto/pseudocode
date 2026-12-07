/*
 * XREFs of HvlPhase1Initialize
 * Callers:
 *     InitBootProcessor
 * Callees:
 *     HviIsAnyHypervisorPresent
 *     HvlConfigureMemoryZeroingOnReset
 *     HvlpConfigureGhcbGuestOsId
 *     HvlpInitializeHvCrashdump
 *     HvlpInitializePowerStatistics
 *     HvlpMapApicBackingPage
 *     HvlpMapGhcb
 *     HvlpMapStatisticsPage
 *     HvlpSetupCachedHypercallPages
 *     KeRegisterBugCheckReasonCallback
 *     MiMarkRetpolineBits
 *     MmMapIoSpaceEx
 *     VslpIumPhase0Initialize
 */

__int64 __fastcall HvlPhase1Initialize(__int64 a1)
{
  __int128 v3; // [rsp+20h] [rbp-18h] BYREF
  PHYSICAL_ADDRESS PhysicalAddress; // [rsp+48h] [rbp+10h] BYREF

  PhysicalAddress.QuadPart = 0LL;
  if ( HviIsAnyHypervisorPresent() && (HvlpRootFlags & 4) == 0 )
  {
    HvlpHvIdentityInfoCallbackRecord.State = 0;
    KeRegisterBugCheckReasonCallback(
      &HvlpHvIdentityInfoCallbackRecord,
      HvlpHvIdentityInfoCallback,
      KbCallbackSecondaryDumpData,
      &HvlpComponentName);
  }
  if ( HvlHypervisorConnected )
  {
    if ( (KiSpeculationFeatures & 0x20000000000LL) != 0 )
    {
      MiMarkRetpolineBits((__int64)HvlpHypercallCodeVa, 4096LL, 1);
    }
    HvlpSetupCachedHypercallPages((_SLIST_HEADER *)KeGetCurrentPrcb());
    HvlpInitializePowerStatistics();
    if ( (HvlpRootFlags & 0x10) != 0 )
    {
      v3 = 0LL;
      if ( (int)HvlpMapStatisticsPage(1, &v3, &PhysicalAddress) >= 0 )
      {
        HvlpHypervisorStatsPage = (__int64)MmMapIoSpaceEx(PhysicalAddress, 0x1000uLL, 2u);
      }
    }
    HvlConfigureMemoryZeroingOnReset(1);
    if ( HvlEnlightenments < 0 )
    {
      HvlpMapGhcb();
      HvlpConfigureGhcbGuestOsId();
      HvlpMapApicBackingPage();
    }
    HvlpFlags |= 8u;
    VslpIumPhase0Initialize(a1);
    if ( (HvlpRootFlags & 4) != 0 || VslVsmEnabled )
    {
      HvlpInitializeHvCrashdump((PHYSICAL_ADDRESS *)(*(_QWORD *)(a1 + 240) + 2504LL));
    }
  }
  return 0LL;
}
