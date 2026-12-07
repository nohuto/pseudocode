/*
 * XREFs of RtlLengthRequiredSid
 * Callers:
 *     CMFCreateSecurityDescriptor
 *     CmpAdminSystemSecurityDescriptor
 *     CmpInitializeTrustedInstallerSid
 *     DrvDbGetSecurityDescriptor
 *     EtwpApplyPayloadFilterInternal
 *     EtwpUserInAdminOrLogUsersGroup
 *     IopCreateUmdfDirectory
 *     NtQueryQuotaInformationFile
 *     NtSetUuidSeed
 *     PiAuAllocateAndInitializeSid
 *     PiAuCheckClientInteractive
 *     PopCreateHiberFileSecurityDescriptor
 *     PopCreateTimebrokerServiceSid
 *     PopNetInitialize
 *     PspInitializeCpuPartitionsDefaultSd
 *     RtlEnumerateBoundaryDescriptorEntries
 *     RtlGetAppContainerParent
 *     RtlNormalizeSecurityDescriptor
 *     SeCaptureSid
 *     SeCaptureSidAndAttributesArray
 *     SepAllocateInstanceSid
 *     SepAppIdentityFromHash
 *     SepAppSuiteFromHash
 *     SepCreateTokenEx
 *     SepVariableInitialization
 *     WdipAccessCheck
 * Callees:
 *     <none>
 */

ULONG __stdcall RtlLengthRequiredSid(ULONG SubAuthorityCount)
{
  if ( SubAuthorityCount > 0x3FFFFFF7 )
  {
    return -1;
  }
  else
  {
    return 4 * SubAuthorityCount + 8;
  }
}
