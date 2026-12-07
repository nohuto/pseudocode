/*
 * XREFs of Feature_SystemCommitMdlLeakInstrumentation__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?DestroyOneAllocation@VIDMM_GLOBAL@@QEAAXPEAVVIDMM_DEVICE@@PEAUVIDMM_GLOBAL_ALLOC@@_N@Z
 * Callees:
 *     Feature_SystemCommitMdlLeakInstrumentation__private_IsEnabledFallback
 */

__int64 Feature_SystemCommitMdlLeakInstrumentation__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_SystemCommitMdlLeakInstrumentation__private_featureState & 0x10) != 0 )
  {
    return Feature_SystemCommitMdlLeakInstrumentation__private_featureState & 1;
  }
  else
  {
    return Feature_SystemCommitMdlLeakInstrumentation__private_IsEnabledFallback(
             (unsigned int)Feature_SystemCommitMdlLeakInstrumentation__private_featureState,
             3);
  }
}
