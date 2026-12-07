/*
 * XREFs of ??$SmmReleasePushLockExclusive@$0EN@@@YAXPEAU?$SYSMM_PUSHLOCK@$0EN@@@@Z
 * Callers:
 *     ?SmmDomainTypeStateChangeCallback@@YAXPEAU_IOMMU_INTERFACE_STATE_CHANGE@@PEAX@Z
 * Callees:
 *     <none>
 */

void SmmReleasePushLockExclusive<77>()
{
  ExReleasePushLockExclusiveEx(&SmmDomainChangeGlobalLock, 0);
}
