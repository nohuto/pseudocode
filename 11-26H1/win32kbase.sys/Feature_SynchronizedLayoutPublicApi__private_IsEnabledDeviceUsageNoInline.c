/*
 * XREFs of Feature_SynchronizedLayoutPublicApi__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?BeginFrame@CConnection@DirectComposition@@QEAAJAEBUCOMPOSITION_FRAME_INFO@@PEA_K@Z
 *     ?Close@CSynchronizationInfo@DirectComposition@@MEAAJPEAU_WIN32_CLOSEMETHOD_PARAMETERS@@@Z
 *     ?IsReady@CSynchronizationInfo@DirectComposition@@QEBA_NXZ
 *     ?Open@CSynchronizationInfo@DirectComposition@@MEAAJPEAU_WIN32_OPENMETHOD_PARAMETERS@@@Z
 *     ApiSetEditionWindowBeginLayoutForDCompk
 *     ApiSetEditionWindowLayoutCompleteForDCompk
 *     DCompositionCreateLayoutSynchronizationObject
 *     DCompositionOpenLayoutSyncObject
 *     NtDCompositionCommitChannel
 * Callees:
 *     Feature_SynchronizedLayoutPublicApi__private_IsEnabledFallback
 */

__int64 Feature_SynchronizedLayoutPublicApi__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_SynchronizedLayoutPublicApi__private_featureState & 0x10) != 0 )
  {
    return Feature_SynchronizedLayoutPublicApi__private_featureState & 1;
  }
  else
  {
    return Feature_SynchronizedLayoutPublicApi__private_IsEnabledFallback(
             (unsigned int)Feature_SynchronizedLayoutPublicApi__private_featureState,
             3);
  }
}
