/*
 * XREFs of SeReleaseSubjectContext
 * Callers:
 *     AlpcpCheckConnectionSecurity
 *     CmFcInitSystem2
 *     CmpCheckHivePrimaryFileReadWriteAccess
 *     CmpDeleteKeyObject
 *     CmpFlushNotify
 *     CmpLogHiveFileInaccessible
 *     CmpPerformUnloadKey
 *     CmpSetKeySecurity
 *     CmQueryKey
 *     CmQueryLayeredKey
 *     CmSetValueKey
 *     CmUpdateFeatureConfiguration
 *     CmUpdateFeatureUsageSubscription
 *     EtwpAccessCheck
 *     EtwpCheckLoggerControlAccess
 *     EtwpFindOrCreateGuidEntry
 *     EtwpIsRegEntryAllowed
 *     EtwpRegisterUMProvider
 *     ExCheckFullProcessInformationAccess
 *     ExCpuSetResourceManagerAccessCheck
 *     ExIsRestrictedCaller
 *     ExpCheckWakeTimerAccess
 *     ExpNtUpdateWnfStateData
 *     ExpWnfCheckCallerAccess
 *     ExpWnfCheckCrossScopeAccess
 *     ExpWnfValidatePubSubPreconditions
 *     FsRtlCancelNotify
 *     FsRtlNotifyCleanup
 *     FsRtlNotifyCleanupAll
 *     FsRtlNotifyFilterChangeDirectory
 *     FsRtlNotifyFilterChangeDirectoryLite
 *     FsRtlpOplockTryPrepForAckTimeout
 *     IoCheckRedirectionTrustLevel
 *     IoCheckRedirectionTrustLevel2
 *     IoComputeRedirectionTrustLevel
 *     IoGetDeviceInterfaceAlias
 *     IopDeviceInterfaceFilterCallback
 *     IopGetDeviceInterfaces
 *     IopXxxControlFile
 *     MiIsUserQueryVmCallerTrusted
 *     MiLockVirtualMemoryCheckPrivilege
 *     NtCloseObjectAuditAlarm
 *     NtCreateLowBoxToken
 *     NtDeleteKey
 *     NtDeleteObjectAuditAlarm
 *     NtDeleteValueKey
 *     NtDeleteWnfStateName
 *     NtDuplicateToken
 *     NtImpersonateAnonymousToken
 *     NtOpenObjectAuditAlarm
 *     NtPrivilegedServiceAuditAlarm
 *     NtPrivilegeObjectAuditAlarm
 *     NtRenameKey
 *     NtSetInformationFile
 *     NtSetInformationJobObject
 *     NtSetInformationKey
 *     NtSetInformationProcess
 *     NtSetInformationToken
 *     NtSetUuidSeed
 *     NtSetValueKey
 *     ObCloseHandleTableEntry2
 *     ObInitProcess
 *     ObpCaptureBoundaryDescriptor
 *     ObpGetIntegrityLevel
 *     ObpParseSymbolicLinkEx
 *     ObpVerifyCreatorAccessCheck
 *     PiAuCheckTokenMembership
 *     PiAuDoesClientHaveAccess
 *     PiAuDoesClientHavePrivilege
 *     PiAuIsLocalSystem
 *     PiAuVerifyAccessToObject
 *     PiCMGetDeviceIdList
 *     PiCMValidateDeviceInstance
 *     PiDqOpenUserObjectRegKey
 *     PiDqQueryRelease
 *     PiPnpRtlObjectEventRelease
 *     PipProcessStartPhase3
 *     PiUEventApplyAdditionalFilters
 *     PiUEventFreeClientRegistrationContext
 *     PnpGetCallerSessionId
 *     PopBootStatAccessCheck
 *     PspInsertProcess
 *     PspIsContextAdmin
 *     PspIumVerifyParentSd
 *     PspJobDelete
 *     PspSetQuotaLimits
 *     RtlCheckTokenCapability
 *     RtlCheckTokenMembershipEx
 *     RtlIsSandboxedToken
 *     RtlpSetSecurityObject
 *     SeAccessCheckByType
 *     SeAdjustAntiTamperCreatorAccess
 *     SeAdtRegistryValueChangedAuditAlarm
 *     SeAssignPrimaryToken
 *     SeAuditBootConfiguration
 *     SeAuditFipsCryptoSelftests
 *     SeAuditHandleDuplication
 *     SeAuditHardLinkCreationWithTransaction
 *     SeAuditingWithTokenForSubcategory
 *     SeAuditPlugAndPlay
 *     SeAuditProcessCreation
 *     SeAuditSystemTimeChange
 *     SeAuditTransactionStateChange
 *     SeCheckPrivilegedObject
 *     SeCloseObjectAuditAlarm
 *     SeComputeMandatoryDeniedAccess
 *     SeDeleteObjectAuditAlarmWithTransaction
 *     SeIsAppContainerOrIdentifyLevelContext
 *     SeOperationAuditAlarm
 *     SepAccessCheckAndAuditAlarm
 *     SepAdtAuditObjectAccessWithContext
 *     SepAdtAuditThisEventByCategoryWithContext
 *     SepAdtAuditThisEventWithContext
 *     SepAdtTokenRightAdjusted
 *     SepAuditAssignPrimaryToken
 *     SepCheckCreateAppContainer
 *     SepCreateAppContainerToken
 *     SepFilterToken
 *     SeReportSecurityEventWithSubCategory
 *     SeSecurityDescriptorChangedAuditAlarm
 *     SeTokenDefaultDaclChangedAuditAlarm
 *     sub_140A18530
 *     VfUtilIsLocalSystem
 *     WdipAccessCheck
 * Callees:
 *     ObfDereferenceObjectWithTag
 *     ObpPushStackInfo
 */

void __stdcall SeReleaseSubjectContext(PSECURITY_SUBJECT_CONTEXT SubjectContext)
{
  unsigned __int64 v2; // r8
  _KPROCESS *Process; // rcx
  signed __int64 ActiveProcessors; // rax
  signed __int64 v5; // rtt
  PACCESS_TOKEN ClientToken; // rcx
  _QWORD *PrimaryToken; // rax

  if ( SeTokenLeakTracking )
  {
    PrimaryToken = SubjectContext->PrimaryToken;
    if ( PrimaryToken )
    {
      _InterlockedDecrement((volatile signed __int32 *)(PrimaryToken[143] + 284LL));
      if ( SubjectContext->PrimaryToken == (PACCESS_TOKEN)SepTokenLeakToken )
      {
        __debugbreak();
      }
    }
    if ( SubjectContext->ClientToken )
    {
      _InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)SubjectContext->ClientToken + 143) + 284LL));
      if ( SubjectContext->ClientToken == (PACCESS_TOKEN)SepTokenLeakToken )
      {
        __debugbreak();
      }
    }
  }
  v2 = (unsigned __int64)SubjectContext->PrimaryToken;
  Process = KeGetCurrentThread()->ApcState.Process;
  _m_prefetchw(&Process[1].ActiveProcessors);
  ActiveProcessors = (signed __int64)Process[1].ActiveProcessors;
  do
  {
    if ( (v2 ^ ActiveProcessors) >= 0xF )
    {
      ObfDereferenceObjectWithTag((PVOID)v2, 'uSeS');
      goto LABEL_7;
    }
    v5 = ActiveProcessors;
    ActiveProcessors = _InterlockedCompareExchange64(
                         (volatile signed __int64 *)&Process[1].ActiveProcessors,
                         ActiveProcessors + 1,
                         ActiveProcessors);
  }
  while ( v5 != ActiveProcessors );
  if ( ObpTraceFlags )
  {
    ObpPushStackInfo(v2 - 48, 0xFFFFFFFFLL, 1968399699LL);
  }
LABEL_7:
  ClientToken = SubjectContext->ClientToken;
  SubjectContext->PrimaryToken = 0LL;
  if ( ClientToken )
  {
    ObfDereferenceObjectWithTag(ClientToken, 'uSeS');
  }
  SubjectContext->ClientToken = 0LL;
}
