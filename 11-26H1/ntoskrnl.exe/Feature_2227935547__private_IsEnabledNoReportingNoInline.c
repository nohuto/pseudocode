/*
 * XREFs of Feature_2227935547__private_IsEnabledNoReportingNoInline
 * Callers:
 *     MiCanGrantExecute
 *     MiComputeFaultNode
 *     MiInitializeReadInProgressPfn
 *     MiInitializeZeroFaultPacket
 *     MiLockStealUserVm
 *     MiSharedVaToPartition
 *     MiUnlockAndDereferenceNestedVad
 *     MiUnlockAndDereferenceVad
 *     MiUnlockAndDereferenceVadShared
 *     MiZeroFault
 * Callees:
 *     Feature_2227935547__private_IsEnabledFallback
 */

__int64 Feature_2227935547__private_IsEnabledNoReportingNoInline()
{
  if ( (Feature_2227935547__private_featureState & 2) != 0 )
  {
    return Feature_2227935547__private_featureState & 1;
  }
  else
  {
    return Feature_2227935547__private_IsEnabledFallback((unsigned int)Feature_2227935547__private_featureState, 0LL);
  }
}
