/*
 * XREFs of RtlValidSid
 * Callers:
 *     EvtIntReportEventWorker
 *     RtlAddAccessAllowedAce
 *     RtlAddAccessAllowedAceEx
 *     RtlAddAccessFilterAce
 *     RtlAddCompoundAce
 *     RtlAddMandatoryAccessAllowedAce
 *     RtlAddMandatoryAce
 *     RtlAddMandatoryAppAccessAllowedAce
 *     RtlAddProcessTrustLabelAce
 *     RtlAddResourceAttributeAce
 *     RtlAddScopedPolicyIDAce
 *     RtlAddSIDToBoundaryDescriptorEx
 *     RtlCheckTokenCapability
 *     RtlCheckTokenMembershipEx
 *     RtlConvertSidToUnicodeString
 *     RtlFormatCurrentUserKeyPath
 *     RtlLengthSidAsUnicodeString
 *     RtlpAddKnownAce
 *     RtlpAddKnownObjectAce
 *     RtlpSetSecurityObject
 *     RtlpValidateSidBuffer
 *     RtlValidSecurityDescriptor
 * Callees:
 *     <none>
 */

BOOLEAN RtlValidSid(PSID Sid)
{
  return Sid && (*(_BYTE *)Sid & 0xF) == 1 && *((_BYTE *)Sid + 1) <= 0xFu;
}
