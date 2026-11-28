/*
 * XREFs of IPSecInitializeSaStoreModule @ 0x14026DFF0
 * Callers:
 *     IPSecInitAllModules @ 0x140269774 (IPSecInitAllModules.c)
 * Callees:
 *     WfpReportErrorIPSec @ 0x1400E0EDC (WfpReportErrorIPSec.c)
 *     IPSecCreateHashTable @ 0x14026DB7C (IPSecCreateHashTable.c)
 */

__int64 IPSecInitializeSaStoreModule()
{
  __int64 HashTable; // rbx

  HashTable = IPSecCreateHashTable(
                2,
                (__int64)IPSecSASPIHashCalculationCallback,
                (__int64)IPSecSASPILookupComparisonCallback,
                &qword_140230B00);
  if ( HashTable
    || (HashTable = IPSecCreateHashTable(
                      3,
                      (__int64)IPSecSALarvalHashCalculationCallback,
                      (__int64)IPSecSALarvalLookupComparisonCallback,
                      &qword_140230B08)) != 0
    || (HashTable = IPSecCreateHashTable(
                      4,
                      (__int64)IPSecSATrafficHashCalculationCallback,
                      (__int64)IPSecSATrafficLookupComparisonCallback,
                      &qword_140230B10)) != 0
    || (HashTable = IPSecCreateHashTable(
                      5,
                      (__int64)IPSecSATrafficHashCalculationCallback,
                      (__int64)IPSecSATrafficLookupComparisonCallback,
                      &qword_140230B18)) != 0
    || (HashTable = IPSecCreateHashTable(
                      6,
                      (__int64)IPSecSATrafficHashCalculationCallback,
                      (__int64)IPSecSATrafficLookupComparisonCallback,
                      &qword_140230B20)) != 0 )
  {
    WfpReportErrorIPSec(HashTable, (int)"IPSecInitializeSaStoreModule", 153);
  }
  return HashTable;
}
