/*
 * XREFs of FlEtUninitializeCallouts
 * Callers:
 *     Fl6tStart
 * Callees:
 *     FlEtUnregisterCallouts
 *     HashTableUninitialize
 */

void FlEtUninitializeCallouts()
{
  FlEtUnregisterCallouts(4uLL);
  HashTableUninitialize();
  ExFreePoolWithTag(TeredoFilterSet, 0);
}
