/*
 * XREFs of SeAccessCheck
 * Callers:
 *     AlpcpCheckConnectionSecurity
 *     CMFCheckAccess
 *     CmpCheckCreateAccess
 *     CmpCheckHivePrimaryFileReadWriteAccess
 *     CmpCheckKeyBodyAccess
 *     CmpCheckKeySecurityDescriptorAccess
 *     CmpCheckOpenAccessOnKeyBody
 *     CmpNotifyTriggerCheck
 *     CmUpdateFeatureConfiguration
 *     CmUpdateFeatureUsageSubscription
 *     EtwpAccessCheck
 *     EtwpCheckLoggerControlAccess
 *     EtwpFindOrCreateGuidEntry
 *     EtwpRegisterUMProvider
 *     ExIsRestrictedCaller
 *     ExpNtUpdateWnfStateData
 *     ExpWnfCheckCallerAccess
 *     ExpWnfCheckCrossScopeAccess
 *     ExpWnfValidatePubSubPreconditions
 *     IopCreateSecurityCheck
 *     IopDeviceInterfaceFilterCallback
 *     IopParseDevice
 *     NtDeleteWnfStateName
 *     NtSetUuidSeed
 *     ObCheckCreateObjectAccess
 *     ObCheckObjectAccess
 *     ObpCheckObjectReference
 *     ObpCheckTraverseAccess
 *     ObpGrantAccess
 *     PiAuCheckTokenMembership
 *     PiAuDoesClientHaveAccess
 *     PiAuIsLocalSystem
 *     PiAuVerifyAccessToObject
 *     PiCMValidateDeviceInstance
 *     PiPnpRtlApplyMandatoryFilters
 *     PiUEventApplyAdditionalFilters
 *     PopBootStatAccessCheck
 *     PspCheckJobAccessState
 *     PspIumVerifyParentSd
 *     RtlpNewSecurityObject
 *     SeComputeCreatorDeniedRights
 *     SeIsAppContainerOrIdentifyLevelContext
 *     SeIsSystemContext
 *     sub_140A18530
 *     VfUtilIsLocalSystem
 *     WdipAccessCheck
 * Callees:
 *     SeAccessCheckWithHint
 */

BOOLEAN __stdcall SeAccessCheck(
        PSECURITY_DESCRIPTOR SecurityDescriptor,
        PSECURITY_SUBJECT_CONTEXT SubjectSecurityContext,
        BOOLEAN SubjectContextLocked,
        ACCESS_MASK DesiredAccess,
        ACCESS_MASK PreviouslyGrantedAccess,
        PPRIVILEGE_SET *Privileges,
        PGENERIC_MAPPING GenericMapping,
        KPROCESSOR_MODE AccessMode,
        PACCESS_MASK GrantedAccess,
        PNTSTATUS AccessStatus)
{
  return SeAccessCheckWithHint(
           (__int64)SecurityDescriptor,
           0,
           (__int64)SubjectSecurityContext,
           SubjectContextLocked,
           DesiredAccess,
           PreviouslyGrantedAccess,
           (LUID **)Privileges,
           GenericMapping,
           AccessMode,
           GrantedAccess,
           AccessStatus);
}
