/*
 * XREFs of HalpPowerInitSystem
 * Callers:
 *     <none>
 * Callees:
 *     HalpPowerInitDiscard
 *     HalpPowerInitFwPerformanceTableMappings
 *     MmLockPagableDataSection
 *     MmUnlockPagableImageSection
 */

__int64 __fastcall HalpPowerInitSystem(int a1, __int64 a2, __int64 a3)
{
  if ( a1 == 8 )
  {
    HalpPowerInitDiscard(a3);
  }
  else if ( a1 == 17 )
  {
    if ( (unsigned __int8)byte_140FBC0C8 >= 5u )
    {
      HalpPowerInitFwPerformanceTableMappings();
    }
    HalpSleepPageLock = MmLockPagableDataSection(HalpSaveDmaControllerState);
    MmUnlockPagableImageSection(HalpSleepPageLock);
  }
  return 0LL;
}
