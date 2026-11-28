/*
 * XREFs of FlEtUninitializeCallouts @ 0x1C0184A38
 * Callers:
 *     Fl6tStart @ 0x1C009E6F0 (Fl6tStart.c)
 * Callees:
 *     FlEtUnregisterCallouts @ 0x1C0184A84 (FlEtUnregisterCallouts.c)
 *     HashTableUninitialize @ 0x1C0184C44 (HashTableUninitialize.c)
 */

void FlEtUninitializeCallouts()
{
  FlEtUnregisterCallouts(4LL);
  HashTableUninitialize(TeredoFilterSet);
  HashTableUninitialize(CpFilterSet);
  ExFreePoolWithTag(TeredoFilterSet, 0);
  ExFreePoolWithTag(CpFilterSet, 0);
}
