/*
 * XREFs of Feature_InteractionTrackerCodeGen__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?EmitBoundTrackerMarshalerUpdateCommands@CInteractionTrackerBindingManagerMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 * Callees:
 *     Feature_InteractionTrackerCodeGen__private_IsEnabledFallback
 */

__int64 Feature_InteractionTrackerCodeGen__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_InteractionTrackerCodeGen__private_featureState & 0x10) != 0 )
  {
    return Feature_InteractionTrackerCodeGen__private_featureState & 1;
  }
  else
  {
    return Feature_InteractionTrackerCodeGen__private_IsEnabledFallback(
             (unsigned int)Feature_InteractionTrackerCodeGen__private_featureState,
             3);
  }
}
