/*
 * XREFs of Feature_FindMyMouse_Prototype__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?LoadCPUserPreferences@@YAHPEAU_UNICODE_STRING@@K@Z
 *     ?WakeSomeone@@YAXPEAUtagQ@@PEAUtagTHREADINFO@@IPEAUtagQMSG@@@Z
 *     _lambda_2dae66a2e1d8ed97d01aa37db58ea0c2_::_lambda_invoker_cdecl_
 *     DwmAsyncToggleFindMyMouse
 *     EditionHandleSonarKeyEvent
 * Callees:
 *     Feature_FindMyMouse_Prototype__private_IsEnabledFallback
 */

__int64 Feature_FindMyMouse_Prototype__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_FindMyMouse_Prototype__private_featureState & 0x10) != 0 )
  {
    return Feature_FindMyMouse_Prototype__private_featureState & 1;
  }
  else
  {
    return Feature_FindMyMouse_Prototype__private_IsEnabledFallback(
             (unsigned int)Feature_FindMyMouse_Prototype__private_featureState,
             3);
  }
}
