/*
 * XREFs of IPSecInitializeSaStoreModule @ 0x1C01F1744
 * Callers:
 *     IPSecInitAllModules @ 0x1C01F1AB4 (IPSecInitAllModules.c)
 * Callees:
 *     WfpReportErrorIPSec @ 0x1C0154178 (WfpReportErrorIPSec.c)
 *     IPSecCreateHashTable @ 0x1C01F1824 (IPSecCreateHashTable.c)
 */

__int64 IPSecInitializeSaStoreModule()
{
  __int64 HashTable; // rbx

  HashTable = IPSecCreateHashTable(
                2LL,
                IPSecSASPIHashCalculationCallback,
                IPSecSASPILookupComparisonCallback,
                &qword_1C01C7FC8);
  if ( HashTable
    || (HashTable = IPSecCreateHashTable(
                      3LL,
                      IPSecSALarvalHashCalculationCallback,
                      IPSecSALarvalLookupComparisonCallback,
                      &qword_1C01C7FD0)) != 0
    || (HashTable = IPSecCreateHashTable(
                      4LL,
                      IPSecSATrafficHashCalculationCallback,
                      IPSecSATrafficLookupComparisonCallback,
                      &qword_1C01C7FD8)) != 0
    || (HashTable = IPSecCreateHashTable(
                      5LL,
                      IPSecSATrafficHashCalculationCallback,
                      IPSecSATrafficLookupComparisonCallback,
                      &qword_1C01C7FE0)) != 0
    || (HashTable = IPSecCreateHashTable(
                      6LL,
                      IPSecSATrafficHashCalculationCallback,
                      IPSecSATrafficLookupComparisonCallback,
                      &qword_1C01C7FE8)) != 0 )
  {
    WfpReportErrorIPSec(HashTable, "IPSecInitializeSaStoreModule");
  }
  return HashTable;
}
