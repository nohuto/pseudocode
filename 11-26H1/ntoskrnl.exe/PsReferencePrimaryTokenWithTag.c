/*
 * XREFs of PsReferencePrimaryTokenWithTag
 * Callers:
 *     AlpcpCheckConnectionSecurity
 *     AlpcpCreateClientPort
 *     AlpcpCreateSection
 *     AlpcpCreateSecurityContext
 *     AlpcpGetEffectiveTokenMessage
 *     AlpcpPortQueryConnectedSidInfo
 *     CmKeyBodyRemapToVirtualForEnum
 *     CmpCreateKeyBody
 *     CmpCreateRegistryProcessToken
 *     EtwpAcquireTokenAccessInformation
 *     EtwpApplyPackageIdFilter
 *     EtwpBuildProcessEvent
 *     EtwpGetPsmKeyExtendedHeaderItem
 *     EtwpGetSidExtendedHeaderItem
 *     EtwpPsProvProcessEnumCallback
 *     EtwpPsProvTraceProcess
 *     EtwQueryProcessTelemetryInfo
 *     EtwTiLogImpersonateClient
 *     EtwTiLogSyscallUsage
 *     EtwTraceAppStateChange
 *     ExpGetProcessInformation
 *     ExpWnfQueryCurrentUserSID
 *     FsRtlpOplockGetThreadIntegrityLevel
 *     IopAllocRealFileObject
 *     MiCreateSectionCommon
 *     MiFindProcessImageHotPatchRecord
 *     MiInitializeVsmEnclave
 *     MiIsUserQueryVmCallerTrusted
 *     MmCreateSection
 *     MmCreateSectionEx
 *     NtImpersonateAnonymousToken
 *     NtLoadEnclaveData
 *     NtOpenProcessTokenEx
 *     NtOpenThreadTokenEx
 *     NtQueryInformationProcess
 *     NtSetInformationProcess
 *     ObCreateObjectEx
 *     ObInsertObjectEx
 *     ObOpenObjectByNameEx
 *     ObOpenObjectByPointer
 *     ObpSetCurrentProcessDeviceMap
 *     ObReferenceObjectByName
 *     PfpPrivSourceEnum
 *     PfSnCheckModernApp
 *     PopEtGetProcessSidAndPackageIdentity
 *     PsCreateMinimalProcess
 *     PsImpersonateClient
 *     PsIsProcessAppContainer
 *     PspAllocateProcess
 *     PspCombineSecurityDomains
 *     PspDisablePrimaryTokenExchange
 *     PspExitLastThread
 *     PspGetNoChildProcessRestrictedPolicy
 *     PspGetRedirectionTrustPolicy
 *     PspInitializeProcessSecurity
 *     PspReferenceTokenForNewProcess
 *     PspSetNoChildProcessRestrictedPolicy
 *     PspSetQuotaLimits
 *     PspSetRedirectionTrustPolicy
 *     PsQueryProcessAttributes
 *     PsReferenceEffectiveToken
 *     PsReferencePrimaryToken
 *     RtlpQueryLowBoxId
 *     SeAuditProcessCreation
 *     SeAuditProcessExit
 *     SeCaptureSubjectContext
 *     SeCaptureSubjectContextEx
 *     SeCreateAccessState
 *     SeCreateAccessStateEx
 *     SeCreateClientSecurity
 *     SeCreateClientSecurityEx
 *     SeIsTokenAssignableToProcess
 *     SepCreateClientSecurityEx
 *     SepFilterToken
 *     SepGetMandatoryAccessControlList
 *     SepIsChildTokenByPointer
 *     SepIsSiblingTokenByPointer
 *     SepReferenceTokenByHandle
 *     SeSinglePrivilegeCheck
 * Callees:
 *     ?KiAbEntryFreeAndEnableInterrupts@LegacyAutoBoost@@YAXPEAU_KLOCK_ENTRY@@PEAU_KTHREAD@@PEAXKPEAT_KLOCK_ENTRY_BOOST_BITMAP@@@Z
 *     ?KiAbpEntryUnlink@AutoBoost@@YAXPEAU_AB_THREAD_ENTRY@1@@Z
 *     ?KiAbpUnboostThread@AutoBoost@@YAXPEAU_KTHREAD@@PEAXT_AB_BOOST_BITMAP@1@PEAU_SINGLE_LIST_ENTRY@@@Z
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegionThread
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiRemoveSystemWorkPriorityKick
 *     ObfReferenceObjectWithTag
 *     ObpTraceObjectReferenceIfActive
 */

ULONG_PTR __fastcall PsReferencePrimaryTokenWithTag(__int64 a1, ULONG a2)
{
  struct _KLOCK_ENTRIES *v2; // r9
  signed __int64 v5; // r8
  signed __int64 v6; // rax
  ULONG_PTR v7; // rbp
  unsigned int v8; // r8d
  struct _KTHREAD *CurrentThread; // r13
  __int64 v10; // r15
  AutoBoost *v11; // rdi
  __int64 v12; // rbx
  ULONG_PTR v13; // rdx
  __int64 v14; // rcx
  __int64 *v15; // rax
  __int64 v16; // r14
  unsigned int v17; // r8d
  __int64 v18; // rsi
  char v19; // al
  __int64 v20; // r9
  __int64 v21; // rdi
  __int64 v22; // rax
  signed __int64 v23; // rax
  signed __int64 v24; // rtt
  int v25; // r8d
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // rcx
  unsigned __int32 *SchedulerAssist; // r8
  signed __int8 v29; // al
  signed __int8 v30; // tt
  signed __int8 v31; // al
  signed __int8 v32; // tt
  char v33; // cl
  struct _KPRCB *v34; // rcx
  signed __int32 *v35; // r8
  struct _KTHREAD *v37; // rbx
  _BYTE *AutoBoostThreadState; // rcx
  unsigned int i; // r9d
  __int64 v40; // rdx
  _RTL_BALANCED_NODE **v41; // r10
  unsigned __int32 v42; // eax
  unsigned __int32 v43; // ett
  signed __int32 v44; // eax
  signed __int32 v45; // ett
  struct _KPRCB *v46; // rcx
  signed __int32 *v47; // r8
  signed __int32 v48; // eax
  signed __int32 v49; // ett
  unsigned __int8 v50; // [rsp+80h] [rbp+18h]

  _m_prefetchw((const void *)(a1 + 584));
  v5 = *(_QWORD *)(a1 + 584);
  if ( (v5 & 0xF) != 0 )
  {
    do
    {
      v6 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 584), v5 - 1, v5);
      if ( v5 == v6 )
      {
        break;
      }
      v5 = v6;
    }
    while ( (v6 & 0xF) != 0 );
  }
  v7 = v5 & 0xFFFFFFFFFFFFFFF0uLL;
  v8 = v5 & 0xF;
  if ( v8 > 1 )
  {
    goto LABEL_4;
  }
  if ( v8 )
  {
    v22 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v7 - 48), 0xFuLL);
    if ( v22 <= 0 )
    {
      KeBugCheckEx(0x18u, 0LL, v7, 0x10uLL, v22 + 15);
    }
    _m_prefetchw((const void *)(a1 + 584));
    v23 = *(_QWORD *)(a1 + 584);
    while ( (v23 & 0xF) == 0 && v7 == (v23 & 0xFFFFFFFFFFFFFFF0uLL) )
    {
      v24 = v23;
      v23 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 584), v23 + 15, v23);
      if ( v24 == v23 )
      {
        goto LABEL_4;
      }
    }
    _InterlockedAdd64((volatile signed __int64 *)(v7 - 48), 0xFFFFFFFFFFFFFFF1uLL);
LABEL_4:
    ObpTraceObjectReferenceIfActive(v7 - 48, 1LL, a2);
    if ( v7 )
    {
      return v7;
    }
  }
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v10 = a1 + 456;
  v11 = (AutoBoost *)KeAbPreAcquire(a1 + 456, 0LL, 0LL, v2);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 456), 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx((unsigned __int64 *)(a1 + 456), 0, v11, (struct _KLOCK_ENTRIES *)(a1 + 456));
  }
  if ( v11 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      *((_BYTE *)v11 + 33) |= 2u;
    }
    else
    {
      *((_BYTE *)v11 + 10) = 1;
    }
  }
  v7 = *(_QWORD *)(a1 + 584) & 0xFFFFFFFFFFFFFFF0uLL;
  if ( v7 )
  {
    ObfReferenceObjectWithTag((PVOID)(*(_QWORD *)(a1 + 584) & 0xFFFFFFFFFFFFFFF0uLL), a2);
  }
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)v10, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared((unsigned __int64 *)(a1 + 456));
  }
  if ( (KiAbpGlobalState & 1) != 0 )
  {
    v12 = 0LL;
    _disable();
    v13 = (ULONG_PTR)KeGetCurrentThread();
    v14 = 0LL;
    v15 = *(__int64 **)(v13 + 1136);
    v16 = *v15;
    v17 = *(unsigned __int8 *)(*v15 + 14);
    while ( 1 )
    {
      if ( (unsigned int)v14 >= v17 )
      {
        v21 = 0LL;
        if ( (*(_DWORD *)(v13 + 120) & 0x10000) == 0 )
        {
          KeBugCheckEx(0x162u, v13, v10, 0LL, 0LL);
        }
        goto LABEL_49;
      }
      v18 = 48 * v14;
      v19 = *(_BYTE *)(v16 + 48 * v14 + 49);
      if ( (v19 & 0x10) == 0 )
      {
        v20 = *(_QWORD *)(v16 + v18 + 16);
        if ( (*(_BYTE *)(v16 + v18 + 48) & 2) != 0 )
        {
          v20 = *(_QWORD *)(v20 + 24);
        }
        if ( v20 == v10 )
        {
          v21 = v18 + v16 + 16;
          if ( (v19 & 2) != 0 )
          {
            break;
          }
        }
      }
      v14 = (unsigned int)(v14 + 1);
    }
    v25 = 1;
    v50 = -1;
    *(_BYTE *)(v18 + v16 + 49) = *(_BYTE *)(v18 + v16 + 49) & 0xFC | 1;
    if ( (*(_BYTE *)(v18 + v16 + 48) & 2) != 0 )
    {
      CurrentIrql = KeGetCurrentIrql();
      v50 = CurrentIrql;
      if ( CurrentIrql != 2 )
      {
        __writecr8(2uLL);
      }
      if ( KiIrqlFlags )
      {
        LOBYTE(v13) = 2;
        KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v13);
      }
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = (unsigned __int32 *)CurrentPrcb->SchedulerAssist;
      if ( SchedulerAssist )
      {
        _m_prefetchw(SchedulerAssist);
        v42 = *SchedulerAssist;
        do
        {
          v13 = v42;
          LODWORD(v13) = v42 & 0xFFDFFFFF;
          v43 = v42;
          v42 = _InterlockedCompareExchange((volatile signed __int32 *)SchedulerAssist, v42 & 0xFFDFFFFF, v42);
        }
        while ( v43 != v42 );
        if ( (v42 & 0x200000) != 0 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        }
      }
      _enable();
      _m_prefetchw((const void *)(v18 + v16 + 51));
      v29 = *(_BYTE *)(v18 + v16 + 51);
      do
      {
        v30 = v29;
        v29 = _InterlockedCompareExchange8((volatile signed __int8 *)(v18 + v16 + 51), v29 | 1, v29);
      }
      while ( v30 != v29 );
      if ( (v29 & 1) != 0 )
      {
        do
        {
          while ( (*(_BYTE *)(v18 + v16 + 51) & 1) != 0 )
          {
            _mm_pause();
          }
          _m_prefetchw((const void *)(v18 + v16 + 51));
          v31 = *(_BYTE *)(v18 + v16 + 51);
          do
          {
            v32 = v31;
            v31 = _InterlockedCompareExchange8((volatile signed __int8 *)(v18 + v16 + 51), v31 | 1, v31);
          }
          while ( v32 != v31 );
        }
        while ( (v31 & 1) != 0 );
      }
      AutoBoost::KiAbpEntryUnlink((AutoBoost *)(v18 + v16 + 16), (struct AutoBoost::_AB_THREAD_ENTRY *)v13);
      _InterlockedAnd8((volatile signed __int8 *)(v18 + v16 + 51), 0xFEu);
      v25 = 0;
    }
    v33 = *(_BYTE *)(v18 + v16 + 52);
    v12 = *(_QWORD *)(v18 + v16 + 56);
    *(_DWORD *)(v18 + v16 + 56) = 0;
    *(_QWORD *)v21 = 0LL;
    *(_WORD *)(v18 + v16 + 48) = 0;
    *(_WORD *)(v21 - 48LL * (v33 & 0x7F) - 8) |= 1 << (v33 & 0x7F);
    if ( v25 )
    {
LABEL_49:
      v34 = KeGetCurrentPrcb();
      v35 = (signed __int32 *)v34->SchedulerAssist;
      if ( v35 )
      {
        _m_prefetchw(v35);
        v44 = *v35;
        do
        {
          v45 = v44;
          v44 = _InterlockedCompareExchange(v35, v44 & 0xFFDFFFFF, v44);
        }
        while ( v45 != v44 );
        if ( (v44 & 0x200000) != 0 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v34);
        }
      }
      _enable();
      goto LABEL_56;
    }
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v50);
    }
    __writecr8(v50);
LABEL_56:
    if ( (_DWORD)v12 )
    {
      AutoBoost::KiAbpUnboostThread(
        *(volatile signed __int32 **)(v21 - 48LL * (*(_BYTE *)(v21 + 36) & 0x7F) - 16),
        v10,
        v12,
        0LL);
    }
  }
  else
  {
    v37 = KeGetCurrentThread();
    _disable();
    AutoBoostThreadState = v37->AutoBoostThreadState;
    for ( i = 0; i < (unsigned __int8)AutoBoostThreadState[12]; ++i )
    {
      v40 = 88LL * i;
      v41 = (_RTL_BALANCED_NODE **)&AutoBoostThreadState[v40 + 16];
      if ( ((unsigned __int64)*v41 & 0x7FFFFFFFFFFFFFFCLL) == (v10 & 0x7FFFFFFFFFFFFFFCLL)
        && AutoBoostThreadState[v40 + 26]
        && ((unsigned __int8)*v41 & 1) == 0 )
      {
        AutoBoostThreadState[v40 + 26] = 0;
        if ( v41 )
        {
          LegacyAutoBoost::KiAbEntryFreeAndEnableInterrupts(
            v41,
            (struct _KLOCK_ENTRY *)v37,
            (struct _KTHREAD *)v10,
            (void *)1,
            0LL);
          goto LABEL_58;
        }
        break;
      }
    }
    if ( (*((_DWORD *)&v37->0 + 1) & 0x10000) == 0 )
    {
      KeBugCheckEx(0x162u, (ULONG_PTR)v37, v10, 0LL, 0LL);
    }
    v46 = KeGetCurrentPrcb();
    v47 = (signed __int32 *)v46->SchedulerAssist;
    if ( v47 )
    {
      _m_prefetchw(v47);
      v48 = *v47;
      do
      {
        v49 = v48;
        v48 = _InterlockedCompareExchange(v47, v48 & 0xFFDFFFFF, v48);
      }
      while ( v49 != v48 );
      if ( (v48 & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)v46);
      }
    }
    _enable();
  }
LABEL_58:
  KeLeaveCriticalRegionThread((__int64)CurrentThread);
  return v7;
}
