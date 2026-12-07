/*
 * XREFs of Feature_TouchpadFeedbackSuppression2__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?OnEngineOutput@CPTPProcessor@@UEAAXPEBUPTPEngineOutput@@@Z
 *     ?ProcessInput@CPTPProcessor@@QEAAXPEAX0KHHPEA_N@Z
 * Callees:
 *     Feature_TouchpadFeedbackSuppression2__private_IsEnabledFallback
 */

__int64 Feature_TouchpadFeedbackSuppression2__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_TouchpadFeedbackSuppression2__private_featureState & 0x10) != 0 )
  {
    return Feature_TouchpadFeedbackSuppression2__private_featureState & 1;
  }
  else
  {
    return Feature_TouchpadFeedbackSuppression2__private_IsEnabledFallback(
             (unsigned int)Feature_TouchpadFeedbackSuppression2__private_featureState,
             3);
  }
}
