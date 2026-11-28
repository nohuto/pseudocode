/*
 * XREFs of Feature_CLAT_DHCP_Option108__private_IsEnabledDeviceUsageNoInline @ 0x14014FA88
 * Callers:
 *     IppValidateSetAllInterfaceParametersHelper @ 0x140086B80 (IppValidateSetAllInterfaceParametersHelper.c)
 *     IppCommitSetAllInterfaceParameters @ 0x140086F50 (IppCommitSetAllInterfaceParameters.c)
 *     IppValidateSetAllInterfaceParameters @ 0x140087B18 (IppValidateSetAllInterfaceParameters.c)
 *     IpGetAllInterfaceParameters @ 0x1400B61A0 (IpGetAllInterfaceParameters.c)
 *     IpEnumerateAllInterfaces @ 0x1400B6660 (IpEnumerateAllInterfaces.c)
 *     IppFillInterfaceData @ 0x1400B6D20 (IppFillInterfaceData.c)
 *     IpFlcAddInterface @ 0x1400CC510 (IpFlcAddInterface.c)
 *     IppCreateInterface @ 0x1400CD068 (IppCreateInterface.c)
 *     IpGetAllGlobalParameters @ 0x140145140 (IpGetAllGlobalParameters.c)
 *     IppStartNsip @ 0x14014F450 (IppStartNsip.c)
 * Callees:
 *     Feature_CLAT_DHCP_Option108__private_IsEnabledFallback @ 0x14014FAC4 (Feature_CLAT_DHCP_Option108__private_IsEnabledFallback.c)
 */

__int64 Feature_CLAT_DHCP_Option108__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_CLAT_DHCP_Option108__private_featureState & 0x10) != 0 )
    return Feature_CLAT_DHCP_Option108__private_featureState & 1;
  else
    return Feature_CLAT_DHCP_Option108__private_IsEnabledFallback(
             (unsigned int)Feature_CLAT_DHCP_Option108__private_featureState,
             3LL);
}
