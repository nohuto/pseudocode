/*
 * XREFs of Feature_PreserveActiveHklInDesktopSwitching__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?xxxInternalUnloadKeyboardLayout@@YA_NPEAUtagWINDOWSTATION@@PEAUtagKL@@I@Z
 *     CleanupKeyboardLayouts
 * Callees:
 *     Feature_PreserveActiveHklInDesktopSwitching__private_IsEnabledFallback
 */

__int64 Feature_PreserveActiveHklInDesktopSwitching__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_PreserveActiveHklInDesktopSwitching__private_featureState & 0x10) != 0 )
  {
    return Feature_PreserveActiveHklInDesktopSwitching__private_featureState & 1;
  }
  else
  {
    return Feature_PreserveActiveHklInDesktopSwitching__private_IsEnabledFallback(
             (unsigned int)Feature_PreserveActiveHklInDesktopSwitching__private_featureState,
             3);
  }
}
