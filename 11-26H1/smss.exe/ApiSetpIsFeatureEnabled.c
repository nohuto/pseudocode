/*
 * XREFs of ApiSetpIsFeatureEnabled
 * Callers:
 *     ApiSetpResolveHost
 * Callees:
 *     Feature_LearningModeTraceService__private_IsEnabledDeviceUsageNoInline
 *     Feature_LearningModeTraceServiceWithOptions__private_IsEnabledDeviceUsageNoInline
 *     Feature_ProjectTessera_CreateProcessInSandbox__private_IsEnabledDeviceUsageNoInline
 *     Feature_ProjectTessera_SandboxPolicyEnforcement__private_IsEnabledDeviceUsageNoInline
 */

bool __fastcall ApiSetpIsFeatureEnabled(int a1)
{
  int v1; // eax
  int IsEnabledDeviceUsageNoInline; // eax

  switch ( a1 )
  {
    case 61155944:
      IsEnabledDeviceUsageNoInline = Feature_ProjectTessera_CreateProcessInSandbox__private_IsEnabledDeviceUsageNoInline();
      goto LABEL_10;
    case 62352413:
      IsEnabledDeviceUsageNoInline = Feature_LearningModeTraceService__private_IsEnabledDeviceUsageNoInline();
      goto LABEL_10;
    case 63859751:
      IsEnabledDeviceUsageNoInline = Feature_LearningModeTraceServiceWithOptions__private_IsEnabledDeviceUsageNoInline();
      goto LABEL_10;
    case 64220134:
      IsEnabledDeviceUsageNoInline = Feature_ProjectTessera_SandboxPolicyEnforcement__private_IsEnabledDeviceUsageNoInline();
LABEL_10:
      v1 = (IsEnabledDeviceUsageNoInline != 0) + 1;
      return v1 == 2;
  }
  v1 = 0;
  return v1 == 2;
}
