/*
 * XREFs of Feature_DecoupleAppContainerAndIntegrityLevel__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     NtCreateLowBoxToken
 *     NtSetInformationToken
 *     PspAllocateProcess
 *     PspBuildCreateProcessContext
 *     PspDeleteCreateProcessContext
 *     PspInitializeProcessSecurity
 *     SeAccessCheckByType
 *     SeAccessCheckWithHint
 *     SepAccessCheck
 *     SepAccessCheckAndAuditAlarm
 *     SepAccessCheckEx
 *     SepAdjustPrivileges
 *     SepCheckCreateAppContainer
 *     SepCommonAccessCheckEx
 *     SepMaximumAccessCheck
 *     SepMaximumAccessCheckEx
 *     SepNormalAccessCheck
 *     SepNormalAccessCheckEx
 *     SeSubProcessToken
 * Callees:
 *     Feature_DecoupleAppContainerAndIntegrityLevel__private_IsEnabledFallback
 */

__int64 Feature_DecoupleAppContainerAndIntegrityLevel__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_DecoupleAppContainerAndIntegrityLevel__private_featureState & 0x10) != 0 )
  {
    return Feature_DecoupleAppContainerAndIntegrityLevel__private_featureState & 1;
  }
  else
  {
    return Feature_DecoupleAppContainerAndIntegrityLevel__private_IsEnabledFallback(
             (unsigned int)Feature_DecoupleAppContainerAndIntegrityLevel__private_featureState,
             3LL);
  }
}
