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
  signed __int64 v4; // r8
  signed __int64 v5; // rax
  ULONG_PTR v6; // rbp
  unsigned int v7; // r8d
  struct _KTHREAD *CurrentThread; // r13
  ULONG_PTR v9; // r15
  __int64 v10; // rdi
  __int64 v11; // rbx
  ULONG_PTR v12; // rdx
  __int64 v13; // rcx
  __int64 *v14; // rax
  __int64 v15; // r14
  unsigned int v16; // r8d
  __int64 v17; // rsi
  char v18; // al
  __int64 v19; // r9
  __int64 v20; // rdi
  __int64 v21; // rax
  signed __int64 v22; // rax
  signed __int64 v23; // rtt
  int v24; // r8d
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // rcx
  unsigned __int32 *SchedulerAssist; // r8
  signed __int8 v28; // al
  signed __int8 v29; // tt
  signed __int8 v30; // al
  signed __int8 v31; // tt
  char v32; // cl
  struct _KPRCB *v33; // rcx
  signed __int32 *v34; // r8
  struct _KTHREAD *v36; // rbx
  _BYTE *AutoBoostThreadState; // rcx
  unsigned int i; // r9d
  __int64 v39; // rdx
  LegacyAutoBoost *v40; // r10
  unsigned __int32 v41; // eax
  unsigned __int32 v42; // ett
  signed __int32 v43; // eax
  signed __int32 v44; // ett
  struct _KPRCB *v45; // rcx
  signed __int32 *v46; // r8
  signed __int32 v47; // eax
  signed __int32 v48; // ett
  union _KLOCK_ENTRY_BOOST_BITMAP *v49; // [rsp+28h] [rbp-40h]
  unsigned __int8 v50; // [rsp+80h] [rbp+18h]

  _m_prefetchw((const void *)(a1 + 584));
  v4 = *(_QWORD *)(a1 + 584);
  if ( (v4 & 0xF) != 0 )
  {
    do
    {
      v5 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 584), v4 - 1, v4);
      if ( v4 == v5 )
      {
        break;
      }
      v4 = v5;
    }
    while ( (v5 & 0xF) != 0 );
  }
  v6 = v4 & 0xFFFFFFFFFFFFFFF0uLL;
  v7 = v4 & 0xF;
  if ( v7 > 1 )
  {
    goto LABEL_4;
  }
  if ( v7 )
  {
    v21 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v6 - 48), 0xFuLL);
    if ( v21 <= 0 )
    {
      KeBugCheckEx(0x18u, 0LL, v6, 0x10uLL, v21 + 15);
    }
    _m_prefetchw((const void *)(a1 + 584));
    v22 = *(_QWORD *)(a1 + 584);
    while ( (v22 & 0xF) == 0 && v6 == (v22 & 0xFFFFFFFFFFFFFFF0uLL) )
    {
      v23 = v22;
      v22 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 584), v22 + 15, v22);
      if ( v23 == v22 )
      {
        goto LABEL_4;
      }
    }
    _InterlockedAdd64((volatile signed __int64 *)(v6 - 48), 0xFFFFFFFFFFFFFFF1uLL);
LABEL_4:
    ObpTraceObjectReferenceIfActive(v6 - 48, 1LL, a2);
    if ( v6 )
    {
      return v6;
    }
  }
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v9 = a1 + 456;
  v10 = KeAbPreAcquire((struct _KTHREAD *)(a1 + 456), 0LL);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 456), 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(a1 + 456, 0LL, v10, a1 + 456);
  }
  if ( v10 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      *(_BYTE *)(v10 + 33) |= 2u;
    }
    else
    {
      *(_BYTE *)(v10 + 10) = 1;
    }
  }
  v6 = *(_QWORD *)(a1 + 584) & 0xFFFFFFFFFFFFFFF0uLL;
  if ( v6 )
  {
    ObfReferenceObjectWithTag((PVOID)(*(_QWORD *)(a1 + 584) & 0xFFFFFFFFFFFFFFF0uLL), a2);
  }
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)v9, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared(a1 + 456);
  }
  if ( (KiAbpGlobalState & 1) != 0 )
  {
    v11 = 0LL;
    _disable();
    v12 = (ULONG_PTR)KeGetCurrentThread();
    v13 = 0LL;
    v14 = *(__int64 **)(v12 + 1136);
    v15 = *v14;
    v16 = *(unsigned __int8 *)(*v14 + 14);
    while ( 1 )
    {
      if ( (unsigned int)v13 >= v16 )
      {
        v20 = 0LL;
        if ( (*(_DWORD *)(v12 + 120) & 0x10000) == 0 )
        {
          KeBugCheckEx(0x162u, v12, v9, 0LL, 0LL);
        }
        goto LABEL_49;
      }
      v17 = 48 * v13;
      v18 = *(_BYTE *)(v15 + 48 * v13 + 49);
      if ( (v18 & 0x10) == 0 )
      {
        v19 = *(_QWORD *)(v15 + v17 + 16);
        if ( (*(_BYTE *)(v15 + v17 + 48) & 2) != 0 )
        {
          v19 = *(_QWORD *)(v19 + 24);
        }
        if ( v19 == v9 )
        {
          v20 = v17 + v15 + 16;
          if ( (v18 & 2) != 0 )
          {
            break;
          }
        }
      }
      v13 = (unsigned int)(v13 + 1);
    }
    v24 = 1;
    v50 = -1;
    *(_BYTE *)(v17 + v15 + 49) = *(_BYTE *)(v17 + v15 + 49) & 0xFC | 1;
    if ( (*(_BYTE *)(v17 + v15 + 48) & 2) != 0 )
    {
      CurrentIrql = KeGetCurrentIrql();
      v50 = CurrentIrql;
      if ( CurrentIrql != 2 )
      {
        __writecr8(2uLL);
      }
      if ( KiIrqlFlags )
      {
        LOBYTE(v12) = 2;
        KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v12);
      }
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = (unsigned __int32 *)CurrentPrcb->SchedulerAssist;
      if ( SchedulerAssist )
      {
        _m_prefetchw(SchedulerAssist);
        v41 = *SchedulerAssist;
        do
        {
          v12 = v41;
          LODWORD(v12) = v41 & 0xFFDFFFFF;
          v42 = v41;
          v41 = _InterlockedCompareExchange((volatile signed __int32 *)SchedulerAssist, v41 & 0xFFDFFFFF, v41);
        }
        while ( v42 != v41 );
        if ( (v41 & 0x200000) != 0 )
        {
          KiRemoveSystemWorkPriorityKick(CurrentPrcb);
        }
      }
      _enable();
      _m_prefetchw((const void *)(v17 + v15 + 51));
      v28 = *(_BYTE *)(v17 + v15 + 51);
      do
      {
        v29 = v28;
        v28 = _InterlockedCompareExchange8((volatile signed __int8 *)(v17 + v15 + 51), v28 | 1, v28);
      }
      while ( v29 != v28 );
      if ( (v28 & 1) != 0 )
      {
        do
        {
          while ( (*(_BYTE *)(v17 + v15 + 51) & 1) != 0 )
          {
            _mm_pause();
          }
          _m_prefetchw((const void *)(v17 + v15 + 51));
          v30 = *(_BYTE *)(v17 + v15 + 51);
          do
          {
            v31 = v30;
            v30 = _InterlockedCompareExchange8((volatile signed __int8 *)(v17 + v15 + 51), v30 | 1, v30);
          }
          while ( v31 != v30 );
        }
        while ( (v30 & 1) != 0 );
      }
      AutoBoost::KiAbpEntryUnlink((AutoBoost *)(v17 + v15 + 16), (struct AutoBoost::_AB_THREAD_ENTRY *)v12);
      _InterlockedAnd8((volatile signed __int8 *)(v17 + v15 + 51), 0xFEu);
      v24 = 0;
    }
    v32 = *(_BYTE *)(v17 + v15 + 52);
    v11 = *(_QWORD *)(v17 + v15 + 56);
    *(_DWORD *)(v17 + v15 + 56) = 0;
    *(_QWORD *)v20 = 0LL;
    *(_WORD *)(v17 + v15 + 48) = 0;
    *(_WORD *)(v20 - 48LL * (v32 & 0x7F) - 8) |= 1 << (v32 & 0x7F);
    if ( v24 )
    {
LABEL_49:
      v33 = KeGetCurrentPrcb();
      v34 = (signed __int32 *)v33->SchedulerAssist;
      if ( v34 )
      {
        _m_prefetchw(v34);
        v43 = *v34;
        do
        {
          v44 = v43;
          v43 = _InterlockedCompareExchange(v34, v43 & 0xFFDFFFFF, v43);
        }
        while ( v44 != v43 );
        if ( (v43 & 0x200000) != 0 )
        {
          KiRemoveSystemWorkPriorityKick(v33);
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
    if ( (_DWORD)v11 )
    {
      AutoBoost::KiAbpUnboostThread(*(_QWORD *)(v20 - 48LL * (*(_BYTE *)(v20 + 36) & 0x7F) - 16), v9, v11);
    }
  }
  else
  {
    v36 = KeGetCurrentThread();
    _disable();
    AutoBoostThreadState = v36->AutoBoostThreadState;
    for ( i = 0; i < (unsigned __int8)AutoBoostThreadState[12]; ++i )
    {
      v39 = 88LL * i;
      v40 = (LegacyAutoBoost *)&AutoBoostThreadState[v39 + 16];
      if ( (*(_QWORD *)v40 & 0x7FFFFFFFFFFFFFFCLL) == (v9 & 0x7FFFFFFFFFFFFFFCLL)
        && AutoBoostThreadState[v39 + 26]
        && (*(_QWORD *)v40 & 1) == 0 )
      {
        AutoBoostThreadState[v39 + 26] = 0;
        if ( v40 )
        {
          LegacyAutoBoost::KiAbEntryFreeAndEnableInterrupts(
            v40,
            (struct _KLOCK_ENTRY *)v36,
            (struct _KTHREAD *)v9,
            (void *)1,
            0,
            v49);
          goto LABEL_58;
        }
        break;
      }
    }
    if ( (*((_DWORD *)&v36->0 + 1) & 0x10000) == 0 )
    {
      KeBugCheckEx(0x162u, (ULONG_PTR)v36, v9, 0LL, 0LL);
    }
    v45 = KeGetCurrentPrcb();
    v46 = (signed __int32 *)v45->SchedulerAssist;
    if ( v46 )
    {
      _m_prefetchw(v46);
      v47 = *v46;
      do
      {
        v48 = v47;
        v47 = _InterlockedCompareExchange(v46, v47 & 0xFFDFFFFF, v47);
      }
      while ( v48 != v47 );
      if ( (v47 & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick(v45);
      }
    }
    _enable();
  }
LABEL_58:
  KeLeaveCriticalRegionThread((__int64)CurrentThread);
  return v6;
}
