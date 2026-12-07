/*
 * XREFs of RtlSubAuthorityCountSid
 * Callers:
 *     LookupSidInTable
 *     NtCreateLowBoxToken
 *     NtSetInformationToken
 *     RtlEnumerateBoundaryDescriptorEntries
 *     RtlGetAppContainerSidType
 *     RtlIsElevatedRid
 *     RtlReplaceSidInSd
 *     SepCheckCapabilities
 *     SepCopyTokenLoggingInformation
 *     SeQueryInformationToken
 *     SeQueryMandatoryLabel
 *     SeSubProcessToken
 * Callees:
 *     <none>
 */

PUCHAR __stdcall RtlSubAuthorityCountSid(PSID Sid)
{
  return (PUCHAR)Sid + 1;
}
