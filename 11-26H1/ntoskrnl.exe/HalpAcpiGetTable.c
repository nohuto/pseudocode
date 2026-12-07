/*
 * XREFs of HalpAcpiGetTable
 * Callers:
 *     CmpInitializeMachineDependentConfiguration
 *     CmpSetSystemBiosInformation
 *     HalAcpiGetTable
 *     HalAcpiGetTableEx
 *     HalMatchAcpiCreatorRevision
 *     HalMatchAcpiFADTBootArch
 *     HalMatchAcpiOemRevision
 *     HalMatchAcpiRevision
 *     HalpAcpiDetectMachineSpecificActions
 *     HalpExtGetAcpiTable
 *     HalpExtInitExtensions
 *     HalpGetHotPlugMemoryInfo
 *     HalpInitializeConfigurationFromMadt
 *     HalpInterruptParseAcpiTables
 *     HalpIommuHsaDiscover
 *     HalpMiscInitializeAmdSfs
 *     HalpNumaInitializeHmaConfiguration
 *     HalpNumaInitializeStaticConfiguration
 *     HalpPciInitializeMmConfigAccess
 *     HalpPowerInitFwPerformanceTableMappings
 *     HalpSetupAcpiPhase0
 *     HalSocGetAcpiTable
 *     KsepMatchInitAcpiOemInfo
 * Callees:
 *     ExAcquireFastMutex
 *     HalpAcpiGetTableWork
 *     HalpAcpiTableCacheInit
 *     KeReleaseGuardedMutex
 */

char *__fastcall HalpAcpiGetTable(__int64 a1, int a2, const char *a3, const char *a4)
{
  char *TableWork; // rdi

  if ( a1 )
  {
    if ( (int)HalpAcpiTableCacheInit(a1) < 0 )
    {
      return 0LL;
    }
  }
  else
  {
    ExAcquireFastMutex(&HalpAcpiTableCacheLock);
  }
  TableWork = HalpAcpiGetTableWork(a1, a2, a3, a4);
  if ( !a1 )
  {
    KeReleaseGuardedMutex(&HalpAcpiTableCacheLock);
  }
  return TableWork;
}
