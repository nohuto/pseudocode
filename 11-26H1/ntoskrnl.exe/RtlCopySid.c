/*
 * XREFs of RtlCopySid
 * Callers:
 *     LocalGetAclForString
 *     MiLoadHotPatchForUserSid
 *     MiQueryLoadedPatches
 *     NtQueryInformationToken
 *     PopEtGetProcessSidAndPackageIdentity
 *     PsImpersonateClient
 *     PspAssignProcessQuotaBlock
 *     RtlAddAccessFilterAce
 *     RtlAddMandatoryAccessAllowedAce
 *     RtlAddMandatoryAppAccessAllowedAce
 *     RtlAddResourceAttributeAce
 *     RtlpAddKnownObjectAce
 *     SddlAddAccessFilterAce
 *     SddlAddMandatoryAce
 *     SddlAddProcessTrustLabelAce
 *     SddlAddScopedPolicyIDAce
 *     SeAuditProcessCreation
 *     SeConvertStringSidToSid
 *     SepAllocateAndInitializeCachedHandleEntry
 *     SepCopyAntiTamperDebugPolicy
 *     SepCreateClientSecurityEx
 *     SepCreateSidValuesBlock
 *     SepCreateTokenEx
 *     SepDuplicateTokenUserAndGroups
 *     SepGetAntiTamperEntry
 *     SepGetLowBoxNumberEntry
 *     SepGetSidValuesDump
 *     SepInsertOrReferenceSharedSidEntries
 *     SepSetTokenUserAndGroups
 *     SeQueryInformationToken
 *     SeSetTokenTamperProtection
 * Callees:
 *     memmove
 */

NTSTATUS __stdcall RtlCopySid(ULONG DestinationSidLength, PSID DestinationSid, PSID SourceSid)
{
  ULONG v3; // eax

  v3 = 4 * *((unsigned __int8 *)SourceSid + 1) + 8;
  if ( v3 > DestinationSidLength )
  {
    return STATUS_BUFFER_TOO_SMALL;
  }
  memmove(DestinationSid, SourceSid, v3);
  return 0;
}
