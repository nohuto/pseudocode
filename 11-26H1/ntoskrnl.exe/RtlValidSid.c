/*
 * XREFs of RtlValidSid
 * Callers:
 *     _CmGetRegKeySecurityDescriptor
 *     _PnpGetEnumSecurityDescriptor
 *     _PnpGetPropertiesSecurityDescriptor
 *     AdtpPackageParameters
 *     DrvDbGetSecurityDescriptor
 *     ExpInitFullProcessSecurityInfo
 *     IoCheckQuotaBufferValidity
 *     LocalGetAclForString
 *     NtManageHotPatch
 *     NtQueryQuotaInformationFile
 *     PiAuCheckClientInteractive
 *     PiAuCreateStandardSecurityObject
 *     PiAuCreateUserSids
 *     RtlAddAccessAllowedAceEx
 *     RtlAddAccessFilterAce
 *     RtlAddMandatoryAccessAllowedAce
 *     RtlAddMandatoryAppAccessAllowedAce
 *     RtlAddProcessTrustLabelAce
 *     RtlAddResourceAttributeAce
 *     RtlConvertSidToUnicodeString
 *     RtlEnumerateBoundaryDescriptorEntries
 *     RtlFormatCurrentUserKeyPath
 *     RtlLengthSidAsUnicodeString
 *     RtlpAddKnownObjectAce
 *     RtlpSetSecurityObject
 *     RtlValidSecurityDescriptor
 *     SddlAddAccessFilterAce
 *     SddlAddMandatoryAce
 *     SddlAddProcessTrustLabelAce
 *     SddlAddScopedPolicyIDAce
 *     SeCaptureSecurityDescriptor
 *     SeCaptureSid
 *     SeCaptureSidAndAttributesArray
 *     SepReadSingleCap
 *     SepValidateCAPID
 *     SeSetTokenTamperProtection
 * Callees:
 *     MmIsKernelAddress
 */

BOOLEAN __stdcall RtlValidSid(PSID Sid)
{
  return MmIsKernelAddress(Sid) && Sid && (*(_BYTE *)Sid & 0xF) == 1 && *((_BYTE *)Sid + 1) <= 0xFu;
}
