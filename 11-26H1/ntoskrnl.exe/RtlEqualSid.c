/*
 * XREFs of RtlEqualSid
 * Callers:
 *     _SysCtxRegOpenCurrentUserKey
 *     AlpcpCheckConnectionSecurity
 *     AlpcpPortQueryConnectedSidInfo
 *     CmpBuildAdminInformation
 *     CmpCheckExeOwnerForPca
 *     CmpCheckKeyOwnerForPca
 *     CmpCheckOpenAccessOnKeyBody
 *     CmpCreateKeyBody
 *     LookupSidInTable
 *     NtCreateLowBoxToken
 *     NtSetInformationToken
 *     ObCreateObject
 *     ObCreateObjectEx
 *     ObpAdjustCreatorAccessState
 *     ObpCreateHandle
 *     ObpGrantAccess
 *     ObpVerifyAccessToBoundaryEntry
 *     PiDevCfgGetKeySecurityDescriptor
 *     PiDqSameUserHive
 *     PspLookupProcessQuotaBlock
 *     RtlFindAceBySid
 *     RtlGetAppContainerNamedObjectPath
 *     RtlpCompareKnownObjectAces
 *     RtlpGenerateInheritedAce
 *     RtlpIsDuplicateAce
 *     RtlpSysVolCheckOwnerAndSecurity
 *     SeCheckAuditPrivilege
 *     SeCompareTokens
 *     SeFastTraverseCheck
 *     SepAdjustGroups
 *     SepAdtPrivilegeObjectAuditAlarm
 *     SepApplyMandatoryAccess
 *     SepCapabilitiesHasAppSiloBaseSID
 *     SepCheckCapabilities
 *     SepCompareSidAndAttributeArrays
 *     SepCompareSidValuesBlocks
 *     SepCreateAppContainerToken
 *     SepCreateImpersonationTokenDacl
 *     SepCreateTokenEx
 *     SepFindMatchingCachedHandlesEntry
 *     SepFindMatchingLowBoxNumberEntry
 *     SepFindSharedSidEntry
 *     SepGetAntiTamperEntry
 *     SepIdAssignableAsGroup
 *     SepIsSidEqual
 *     SepNewTokenAsRestrictedAsProcessToken
 *     SepRemoveAceFromTokenDefaultDacl
 *     SePrivilegedServiceAuditAlarm
 *     SepRmReferenceFindCap
 *     SepSetProcessTrustLabelAceForToken
 *     SepSetTrustLevelForProcessToken
 *     SepValidOwnerSubjectContext
 *     SeSetTokenTamperProtection
 *     SeSinglePrivilegeCheck
 *     SeSinglePrivilegeCheckEx
 *     SeTokenCanImpersonate
 * Callees:
 *     memcmp
 */

BOOLEAN __stdcall RtlEqualSid(PSID Sid1, PSID Sid2)
{
  return *(_WORD *)Sid1 == *(_WORD *)Sid2 && memcmp(Sid1, Sid2, 4LL * HIBYTE(*(_WORD *)Sid1) + 8) == 0;
}
