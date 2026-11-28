/*
 * XREFs of FlEtUninitializeCallouts @ 0x1401B3434
 * Callers:
 *     Fl6tStart @ 0x1401B2E50 (Fl6tStart.c)
 * Callees:
 *     FlEtUnregisterCallouts @ 0x1401B3468 (FlEtUnregisterCallouts.c)
 *     HashTableUninitialize @ 0x1401B34B4 (HashTableUninitialize.c)
 */

void FlEtUninitializeCallouts()
{
  FlEtUnregisterCallouts(4LL);
  HashTableUninitialize();
  ExFreePoolWithTag(TeredoFilterSet, 0);
}
