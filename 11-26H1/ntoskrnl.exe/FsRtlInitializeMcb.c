/*
 * XREFs of FsRtlInitializeMcb
 * Callers:
 *     <none>
 * Callees:
 *     FsRtlInitializeLargeMcb
 */

void __stdcall FsRtlInitializeMcb(PMCB Mcb, POOL_TYPE PoolType)
{
  FsRtlInitializeLargeMcb(&Mcb->DummyFieldThatSizesThisStructureCorrectly, PoolType);
}
