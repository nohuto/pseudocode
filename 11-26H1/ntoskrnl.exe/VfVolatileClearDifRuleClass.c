/*
 * XREFs of VfVolatileClearDifRuleClass
 * Callers:
 *     NtSetSystemInformation
 *     VfDriverUnloadImage
 * Callees:
 *     CarCleanup
 *     CarDeregisterRuleClassConfiguration
 *     DifClean
 *     DifDeregisterPlugin
 *     DifTerminateObjectTracking
 *     ExFreePoolWithTag
 *     ExWaitForRundownProtectionRelease
 *     memset_0
 *     VfClearDifWithoutReboot
 *     VfSetVerifierEnabled
 */

__int64 VfVolatileClearDifRuleClass()
{
  unsigned int v0; // edi
  __int64 v1; // rdx
  __int64 v2; // rcx
  unsigned int i; // ebx
  __int64 j; // rbx

  if ( !ViFullyInitialized || (VfOptionFlags & 0x800) != 0 )
  {
    v0 = 0;
    ViFullyInitialized = 0;
    _InterlockedAnd64(&ExpPoolFlags, 0xFFFFFFFFFFFFFFF7uLL);
    ExWaitForRundownProtectionRelease(&DifRebootlessRundown);
    _InterlockedExchange64((volatile __int64 *)&DifRebootlessRundown, 1LL);
    DifTerminateObjectTracking(v2, v1);
    for ( i = 0; i < 0x40; ++i )
    {
      if ( DifPluginStates[i] )
      {
        DifDeregisterPlugin(i);
      }
    }
    for ( j = 0LL; j != 4; ++j )
    {
      CarDeregisterRuleClassConfiguration((unsigned int)DifKernelPluginRules[4 * j]);
    }
    DifClean();
    if ( ViWdmThunksWithIatIndex )
    {
      ExFreePoolWithTag(ViWdmThunksWithIatIndex, 'mMvD');
      ViWdmThunksWithIatIndex = 0LL;
    }
    CarCleanup();
    VfDifRunningWithoutReboot = 0;
    DifIsVolatileMode = 0;
    qword_140E68660 = 0LL;
    VfRuleClasses = 0LL;
    VfAllowedVolatileRC = 0LL;
    DifpPoolTags = 0LL;
    DifpPoolTagsSize = 0;
    xmmword_140E68650 = 0LL;
    DifpPoolTagsSizeBytes = 0;
    VfOptionFlags = 0;
    memset_0(&MmVerifierData, 0, 0x98uLL);
    KernelVerifier = 0;
    VfXdvEnabled = 0;
    VfClearDifWithoutReboot();
    VfSetVerifierEnabled(0);
  }
  else
  {
    return (unsigned int)-1073738628;
  }
  return v0;
}
