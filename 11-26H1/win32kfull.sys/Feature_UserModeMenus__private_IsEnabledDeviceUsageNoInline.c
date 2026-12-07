/*
 * XREFs of Feature_UserModeMenus__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?FreeWindow_Phase3@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@PEAU?$Win32HMOptionalThreadLockAlways@UtagWND@@@@@Z
 *     NtUserDoMenuOperation
 *     NtUserInitializeUserModeMenus
 * Callees:
 *     Feature_UserModeMenus__private_IsEnabledFallback
 */

__int64 Feature_UserModeMenus__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_UserModeMenus__private_featureState & 0x10) != 0 )
  {
    return Feature_UserModeMenus__private_featureState & 1;
  }
  else
  {
    return Feature_UserModeMenus__private_IsEnabledFallback(
             (unsigned int)Feature_UserModeMenus__private_featureState,
             3);
  }
}
