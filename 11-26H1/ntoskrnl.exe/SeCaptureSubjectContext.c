/*
 * XREFs of SeCaptureSubjectContext
 * Callers:
 *     CmFcInitSystem2
 *     CmpCheckHivePrimaryFileReadWriteAccess
 *     CmpLogHiveFileInaccessible
 *     CmpNotifyChangeKey
 *     CmpSetKeySecurity
 *     CmSetValueKey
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
 *     FsRtlpOplockTryPrepForAckTimeout
 *     IoCheckRedirectionTrustLevel
 *     IoCheckRedirectionTrustLevel2
 *     IoComputeRedirectionTrustLevel
 *     IoGetDeviceInterfaceAlias
 *     IopDeviceInterfaceFilterCallback
 *     IopGetDeviceInterfaces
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
 *     NtSetInformationKey
 *     NtSetInformationToken
 *     NtSetUuidSeed
 *     NtSetValueKey
 *     ObCloseHandleTableEntry2
 *     ObCreateObject
 *     ObInitProcess
 *     ObpGetIntegrityLevel
 *     ObpParseSymbolicLinkEx
 *     PiAuCheckTokenMembership
 *     PiAuDoesClientHaveAccess
 *     PiAuDoesClientHavePrivilege
 *     PiAuIsLocalSystem
 *     PiAuVerifyAccessToObject
 *     PiCMGetDeviceIdList
 *     PiCMValidateDeviceInstance
 *     PiDqOpenUserObjectRegKey
 *     PiDqQueryCreate
 *     PiPnpRtlObjectEventWorker
 *     PipProcessStartPhase3
 *     PiUEventApplyAdditionalFilters
 *     PiUEventHandleRegistration
 *     PnpGetCallerSessionId
 *     PopBootStatAccessCheck
 *     PspInsertProcess
 *     PspIsContextAdmin
 *     PspIumVerifyParentSd
 *     PspSinglePrivCheck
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
 *     WdipAccessCheck
 *     WmipInitializeSecurity
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiCheckForKernelApcDelivery
 *     ObfReferenceObjectWithTag
 *     PsReferencePrimaryTokenWithTag
 */

void __stdcall SeCaptureSubjectContext(PSECURITY_SUBJECT_CONTEXT SubjectContext)
{
  struct _KTHREAD *CurrentThread; // rdi
  __int64 Process; // rsi
  struct _KTHREAD *v4; // r15
  void *v5; // rdx
  AutoBoost *v6; // rbp
  void *v7; // rbp
  bool v8; // zf
  void *v9; // rcx
  _QWORD *v10; // rax

  CurrentThread = KeGetCurrentThread();
  Process = (__int64)CurrentThread->ApcState.Process;
  SubjectContext->ProcessAuditId = *(PVOID *)(Process + 464);
  if ( CurrentThread )
  {
    if ( (*(_DWORD *)(&CurrentThread[1].SwapListEntry + 1) & 8) != 0 )
    {
      v4 = KeGetCurrentThread();
      --v4->SpecialApcDisable;
      v6 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)((char *)CurrentThread + 1424), 0LL);
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)&CurrentThread[1].WaitBlockList, 17LL, 0LL) )
      {
        ExfAcquirePushLockSharedEx(&CurrentThread[1].WaitBlockList, 0LL, v6, &CurrentThread[1].WaitBlockList);
      }
      if ( v6 )
      {
        if ( (KiAbpGlobalState & 1) != 0 )
        {
          AutoBoost::KiAbpPostAcquire(v6, v5);
        }
        else
        {
          *((_BYTE *)v6 + 10) = 1;
        }
      }
      if ( (*(_DWORD *)(&CurrentThread[1].SwapListEntry + 1) & 8) != 0 )
      {
        v7 = (void *)(*(_QWORD *)((char *)&CurrentThread[1].116 + 4) & 0xFFFFFFFFFFFFFFF8uLL);
        ObfReferenceObjectWithTag(v7, 'uSeS');
        SubjectContext->ImpersonationLevel = *((_DWORD *)&CurrentThread[1].0 + 1) & 3;
      }
      else
      {
        v7 = 0LL;
      }
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)&CurrentThread[1].WaitBlockList, 0LL, 17LL) != 17 )
      {
        ExfReleasePushLockShared(&CurrentThread[1].WaitBlockList);
      }
      KeAbPostRelease((ULONG_PTR)&CurrentThread[1].WaitBlockList);
      v8 = v4->SpecialApcDisable++ == -1;
      if ( v8 && ($75CFF6FCE1ED24E07DB953F9BF118585 *)v4->ApcState.ApcListHead[0].Flink != &v4->152 )
      {
        KiCheckForKernelApcDelivery();
      }
      v9 = v7;
    }
    else
    {
      v9 = 0LL;
    }
  }
  else
  {
    v9 = 0LL;
  }
  SubjectContext->ClientToken = v9;
  v10 = (_QWORD *)PsReferencePrimaryTokenWithTag(Process, 0x75536553u);
  SubjectContext->PrimaryToken = v10;
  if ( SeTokenLeakTracking )
  {
    if ( v10 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v10[143] + 284LL));
      if ( SubjectContext->PrimaryToken == (PACCESS_TOKEN)SepTokenLeakToken )
      {
        __debugbreak();
      }
    }
    if ( SubjectContext->ClientToken )
    {
      _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)SubjectContext->ClientToken + 143) + 284LL));
      if ( SubjectContext->ClientToken == (PACCESS_TOKEN)SepTokenLeakToken )
      {
        __debugbreak();
      }
    }
  }
}
