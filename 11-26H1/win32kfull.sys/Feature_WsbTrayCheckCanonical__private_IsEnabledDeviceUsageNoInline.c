/*
 * XREFs of Feature_WsbTrayCheckCanonical__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?IsTrayWindow@@YA_NPEBUtagWND@@W4TrayCheckOption@@@Z
 *     ?WindowSubjectToBehavior@ShellWindowManagement@@YA_NPEBUtagWND@@KW4ShellWindowManagementStates@@W4AdditionalWindowCheck@1@@Z
 * Callees:
 *     Feature_WsbTrayCheckCanonical__private_IsEnabledFallback
 */

__int64 Feature_WsbTrayCheckCanonical__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_WsbTrayCheckCanonical__private_featureState & 0x10) != 0 )
  {
    return Feature_WsbTrayCheckCanonical__private_featureState & 1;
  }
  else
  {
    return Feature_WsbTrayCheckCanonical__private_IsEnabledFallback(
             (unsigned int)Feature_WsbTrayCheckCanonical__private_featureState,
             3);
  }
}
