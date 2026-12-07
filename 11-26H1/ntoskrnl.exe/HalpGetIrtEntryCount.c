/*
 * XREFs of HalpGetIrtEntryCount
 * Callers:
 *     HalpIommuInitializeAll
 *     HsaInitializeInterruptRemapping
 * Callees:
 *     <none>
 */

__int64 HalpGetIrtEntryCount()
{
  return (unsigned int)HalpIrtTotalEntries;
}
