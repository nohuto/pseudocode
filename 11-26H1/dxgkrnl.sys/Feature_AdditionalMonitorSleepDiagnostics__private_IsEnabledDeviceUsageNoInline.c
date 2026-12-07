/*
 * XREFs of Feature_AdditionalMonitorSleepDiagnostics__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?GetCurrenRapidHPDState@RAPID_HPD_MANAGER@@QEAAX_NPEAW4_DXGK_RAPID_HPD_TYPE@@PEAU_GUID@@PEAU_DXGK_RAPID_HPD_DIAG@@@Z
 *     _lambda_a635db05fdb9a43f61905191291c432b_::operator()
 * Callees:
 *     Feature_AdditionalMonitorSleepDiagnostics__private_IsEnabledFallback
 */

__int64 Feature_AdditionalMonitorSleepDiagnostics__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_AdditionalMonitorSleepDiagnostics__private_featureState & 0x10) != 0 )
  {
    return Feature_AdditionalMonitorSleepDiagnostics__private_featureState & 1;
  }
  else
  {
    return Feature_AdditionalMonitorSleepDiagnostics__private_IsEnabledFallback(
             (unsigned int)Feature_AdditionalMonitorSleepDiagnostics__private_featureState,
             3);
  }
}
