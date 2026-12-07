/*
 * XREFs of Feature_FixBufferOverrunInAdjustDesktopLayout__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?AdjustDesktopLayout@CCD_TOPOLOGY@@QEAAJ_N@Z
 * Callees:
 *     Feature_FixBufferOverrunInAdjustDesktopLayout__private_IsEnabledFallback
 */

__int64 Feature_FixBufferOverrunInAdjustDesktopLayout__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_FixBufferOverrunInAdjustDesktopLayout__private_featureState & 0x10) != 0 )
  {
    return Feature_FixBufferOverrunInAdjustDesktopLayout__private_featureState & 1;
  }
  else
  {
    return Feature_FixBufferOverrunInAdjustDesktopLayout__private_IsEnabledFallback(
             (unsigned int)Feature_FixBufferOverrunInAdjustDesktopLayout__private_featureState,
             3);
  }
}
