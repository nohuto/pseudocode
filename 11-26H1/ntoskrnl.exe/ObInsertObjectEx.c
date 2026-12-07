/*
 * XREFs of ObInsertObjectEx
 * Callers:
 *     AlpcpAcceptConnectPort
 *     AlpcpCreateClientPort
 *     AlpcpCreateConnectionPort
 *     EtwpCreateUmReplyObject
 *     EtwpRealtimeConnect
 *     EtwpRegisterPrivateSession
 *     EtwpRegisterUMProvider
 *     EtwpSetCoverageSamplerInformation
 *     ExCreateCallback
 *     ExpProfileCreate
 *     HalpDmaAllocateChildAdapterV2
 *     HalpDmaAllocateChildAdapterV3
 *     IoCreateController
 *     IoCreateDevice
 *     IoCreateDriver
 *     IoCreateStreamFileObjectEx2
 *     IopLoadDriver
 *     MiCreateSectionCommon
 *     MmCreateSpecialImageSection
 *     NtAllocateReserveObject
 *     NtCreateDebugObject
 *     NtCreateEvent
 *     NtCreateIoCompletion
 *     NtCreateIoRing
 *     NtCreateJobObject
 *     NtCreateKeyedEvent
 *     NtCreateLowBoxToken
 *     NtCreateMutant
 *     NtCreatePrivateNamespace
 *     NtCreateProcessStateChange
 *     NtCreateRegistryTransaction
 *     NtCreateSemaphore
 *     NtCreateThreadStateChange
 *     NtCreateTimer
 *     NtCreateTimer2
 *     NtCreateWaitCompletionPacket
 *     NtCreateWorkerFactory
 *     NtDuplicateToken
 *     NtFilterToken
 *     NtOpenThreadTokenEx
 *     NtQueryInformationToken
 *     ObCreateSymbolicLink
 *     ObInsertObject
 *     ObpCreateDirectoryObject
 *     PopEtEnergyTrackerCreate
 *     PsCreateCpuPartition
 *     PsImpersonateClient
 *     PspAllocatePartition
 *     PspCreateActivityReference
 *     PspInsertProcess
 *     PspInsertThread
 *     PspSchedulerSharedDataRegionCreate
 *     PspSessionObjectCreate
 *     SeCopyClientToken
 *     SeFilterToken
 *     SeGetLogonSessionToken
 *     SepCopyAnonymousTokenAndSetSilo
 *     SepCreateClientSecurityEx
 *     SepInitializationPhase1
 *     SeSubProcessToken
 *     TtmiCreateTerminal
 *     TtmpDispatchCreateEventQueue
 *     WmipCreateGuidObject
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     ExfAcquirePushLockExclusiveEx
 *     ExfAcquirePushLockSharedEx
 *     ExFreePoolWithTag
 *     ExfReleasePushLock
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegionThread
 *     KiCheckForKernelApcDelivery
 *     memset_0
 *     ObfDereferenceObject
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 *     ObpAdjustCreatorAccessState
 *     ObpCreateHandle
 *     ObpPushStackInfo
 *     PsChargeSharedPoolQuota
 *     PspChargeQuota
 *     PspReturnQuota
 *     PsReferencePrimaryTokenWithTag
 *     PsReturnSharedPoolQuota
 *     RtlpInterlockedPushEntrySList
 *     RtlValidSecurityDescriptor
 *     SeAssignSecurityEx2
 *     SeComputeAutoInheritByObjectTypeEx
 *     SeDeleteAccessState
 *     SeObjectCreateSaclAccessBits
 *     SepCreateAccessStateFromSubjectContext
 *     SepDeleteAccessState
 */

__int64 __fastcall ObInsertObjectEx(
        _QWORD *Object,
        PACCESS_STATE AccessState,
        int a3,
        int a4,
        char a5,
        __int64 a6,
        __int64 *a7)
{
  __int64 *v8; // r12
  __int64 v10; // rbx
  char *v11; // r15
  POBJECT_TYPE v12; // r14
  unsigned __int64 v13; // rax
  char PreviousMode; // r13
  unsigned int Handle; // edi
  signed int v16; // r8d
  unsigned int v17; // ecx
  void *v18; // rcx
  struct _KPRCB *CurrentPrcb; // rcx
  _GENERAL_LOOKASIDE *L; // r8
  struct _KTHREAD *CurrentThread; // rcx
  AutoBoost *v23; // rax
  AutoBoost *v24; // rdx
  volatile signed __int64 *v25; // rcx
  struct _KTHREAD *v26; // rcx
  bool v27; // zf
  PVOID v28; // rax
  ULONG_PTR v29; // rax
  void *v30; // rax
  PSECURITY_DESCRIPTOR v31; // rdx
  int v32; // r12d
  void *v33; // rcx
  int v34; // ecx
  __int64 v35; // rdx
  int v36; // r14d
  void *v37; // rcx
  struct _KPRCB *v38; // rcx
  _GENERAL_LOOKASIDE *v39; // r8
  unsigned __int64 v40; // r8
  _KPROCESS *v41; // rdx
  signed __int64 ActiveProcessors; // rax
  signed __int64 v43; // rtt
  PACCESS_TOKEN v44; // rcx
  struct _KTHREAD *v45; // rax
  AutoBoost *v46; // rax
  void *v47; // rdx
  AutoBoost *v48; // r15
  struct _KTHREAD *v49; // rcx
  char *v50; // r14
  unsigned int v51; // r13d
  char v52; // al
  struct _KPROCESS *Process; // r15
  __int64 v54; // rcx
  ULONG v55; // eax
  unsigned int v56; // r12d
  _BYTE *v57; // rax
  __int64 SchedulingGroup; // r15
  unsigned __int64 v59; // rax
  signed __int64 v60; // r8
  __int64 v61; // rtt
  char v62; // dl
  void *v63; // rcx
  __int16 v64; // r8
  __int64 v65; // rdx
  _BYTE *v66; // rdx
  __int64 v67; // r8
  _BYTE *v68; // rcx
  __int64 v69; // rax
  __int64 v70; // rax
  _QWORD *PrimaryToken; // rax
  _QWORD *ClientToken; // rax
  ULONG Index[2]; // [rsp+20h] [rbp-E0h]
  __int64 v74; // [rsp+30h] [rbp-D0h]
  __int64 v75; // [rsp+40h] [rbp-C0h]
  _QWORD *v76; // [rsp+48h] [rbp-B8h]
  _QWORD *v77; // [rsp+48h] [rbp-B8h]
  int v78; // [rsp+60h] [rbp-A0h] BYREF
  ULONG v79[2]; // [rsp+68h] [rbp-98h] BYREF
  PVOID P; // [rsp+70h] [rbp-90h] BYREF
  int v81; // [rsp+78h] [rbp-88h]
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+80h] [rbp-80h]
  struct _KTHREAD *v83; // [rsp+88h] [rbp-78h]
  __int64 v84; // [rsp+90h] [rbp-70h]
  struct _KTHREAD *v85; // [rsp+98h] [rbp-68h]
  __int64 *v86; // [rsp+A0h] [rbp-60h]
  unsigned __int64 v87; // [rsp+A8h] [rbp-58h]
  __int128 v88; // [rsp+B0h] [rbp-50h] BYREF
  ULONG_PTR v89; // [rsp+C0h] [rbp-40h]
  __int64 v90; // [rsp+C8h] [rbp-38h]
  _QWORD v91[20]; // [rsp+D0h] [rbp-30h] BYREF
  _QWORD v92[28]; // [rsp+170h] [rbp+70h] BYREF

  v8 = a7;
  v78 = a3;
  v84 = a6;
  v86 = a7;
  v81 = a4;
  memset_0(v92, 0, sizeof(v92));
  memset_0(v91, 0, sizeof(v91));
  v10 = *(Object - 2);
  v11 = 0LL;
  v87 = (unsigned __int64)(Object - 6) >> 8;
  v12 = (POBJECT_TYPE)ObTypeIndexTable[(unsigned __int8)(ObHeaderCookie ^ *((_BYTE *)Object - 24) ^ ((unsigned __int16)((_WORD)Object - 48) >> 8))];
  if ( (*((_BYTE *)Object - 22) & 2) != 0 )
  {
    v13 = (unsigned __int8)ObpInfoMaskToOffset[*((_BYTE *)Object - 22) & 3];
    if ( Object - 6 != (_QWORD *)v13 )
    {
      v11 = (char *)Object - v13 - 40;
    }
  }
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( (v12->TypeInfo.ObjectTypeFlags & 8) == 0 && !v11 && !*(_QWORD *)(v10 + 32) )
  {
    Handle = 0;
    *(Object - 2) = 0LL;
    if ( a7 )
    {
      v16 = v78;
      v17 = v81 + 1;
      v76 = (_QWORD *)v84;
      *a7 = 0LL;
      Handle = ObpCreateHandle(0, Object, v16, 0LL, v17, *(_DWORD *)v10, PreviousMode, 0LL, 0, v76, a7);
    }
    v18 = *(void **)(v10 + 32);
    if ( v18 )
    {
      if ( *(_BYTE *)(v10 + 16) <= 1u )
      {
        ExFreePoolWithTag(v18, 0);
      }
      *(_QWORD *)(v10 + 32) = 0LL;
    }
    CurrentPrcb = KeGetCurrentPrcb();
    L = CurrentPrcb->PPLookasideList[4].P;
    ++L->TotalFrees;
    if ( LOWORD(L->ListHead.Alignment) < L->Depth
      || (++L->FreeMisses,
          L = CurrentPrcb->PPLookasideList[4].L,
          ++L->TotalFrees,
          LOWORD(L->ListHead.Alignment) < L->Depth) )
    {
      RtlpInterlockedPushEntrySList(&L->ListHead, (PSLIST_ENTRY)v10);
    }
    else
    {
      ++L->FreeMisses;
      guard_dispatch_icall_no_overrides(v10);
    }
    ObfDereferenceObject(Object);
    return Handle;
  }
  if ( !AccessState )
  {
    CurrentThread = KeGetCurrentThread();
    AccessState = (PACCESS_STATE)v91;
    v83 = CurrentThread;
    *((_QWORD *)&v88 + 1) = 0LL;
    SecurityDescriptor = CurrentThread->ApcState.Process;
    v90 = *((_QWORD *)SecurityDescriptor + 58);
    if ( (*(_DWORD *)(&CurrentThread[1].SwapListEntry + 1) & 8) != 0 )
    {
      v85 = KeGetCurrentThread();
      --v85->SpecialApcDisable;
      *(_QWORD *)v79 = (char *)CurrentThread + 1424;
      v23 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)((char *)CurrentThread + 1424), 0LL);
      v24 = v23;
      P = v23;
      if ( _InterlockedCompareExchange64(*(volatile signed __int64 **)v79, 17LL, 0LL) )
      {
        ExfAcquirePushLockSharedEx(*(_QWORD *)v79, 0LL, v23, *(_QWORD *)v79);
        v24 = (AutoBoost *)P;
      }
      if ( v24 )
      {
        if ( (KiAbpGlobalState & 1) != 0 )
        {
          AutoBoost::KiAbpPostAcquire(v24, v24);
        }
        else
        {
          *((_BYTE *)v24 + 10) = 1;
        }
      }
      if ( (*(_DWORD *)(&v83[1].SwapListEntry + 1) & 8) != 0 )
      {
        P = (PVOID)(*(_QWORD *)((char *)&v83[1].116 + 4) & 0xFFFFFFFFFFFFFFF8uLL);
        ObfReferenceObjectWithTag(P, 'uSeS');
        DWORD2(v88) = *((_DWORD *)&v83[1].0 + 1) & 3;
      }
      else
      {
        P = 0LL;
      }
      v25 = *(volatile signed __int64 **)v79;
      if ( _InterlockedCompareExchange64(*(volatile signed __int64 **)v79, 0LL, 17LL) != 17 )
      {
        ExfReleasePushLockShared(*(_QWORD *)v79);
        v25 = *(volatile signed __int64 **)v79;
      }
      KeAbPostRelease((ULONG_PTR)v25);
      v26 = v85;
      v27 = v85->SpecialApcDisable++ == -1;
      if ( v27 && ($75CFF6FCE1ED24E07DB953F9BF118585 *)v26->ApcState.ApcListHead[0].Flink != &v26->152 )
      {
        KiCheckForKernelApcDelivery();
      }
      v28 = P;
    }
    else
    {
      v28 = 0LL;
      P = 0LL;
    }
    *(_QWORD *)&v88 = v28;
    v29 = PsReferencePrimaryTokenWithTag((__int64)SecurityDescriptor, 0x75536553u);
    v89 = v29;
    if ( SeTokenLeakTracking )
    {
      if ( v29 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v29 + 1144) + 284LL));
        if ( v29 == SepTokenLeakToken )
        {
          __debugbreak();
        }
      }
      if ( P )
      {
        _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)P + 143) + 284LL));
        if ( P == (PVOID)SepTokenLeakToken )
        {
          __debugbreak();
        }
      }
    }
    v78 = SepCreateAccessStateFromSubjectContext(&v88, v91, v92, v78, &v12->TypeInfo.GenericMapping.GenericRead);
    if ( v78 < 0 )
    {
      ObfDereferenceObject(Object);
      return (unsigned int)v78;
    }
  }
  v30 = *(void **)(v10 + 32);
  SecurityDescriptor = v30;
  AccessState->SecurityDescriptor = v30;
  if ( v30 )
  {
    if ( !RtlValidSecurityDescriptor(v30) )
    {
      ObfDereferenceObject(Object);
      if ( AccessState == (PACCESS_STATE)v91 )
      {
        SeDeleteAccessState((__int64)AccessState);
      }
      return 3221225593LL;
    }
    if ( (*((_BYTE *)SecurityDescriptor + 2) & 0x10) != 0 && (AccessState->PreviouslyGrantedAccess & 0x1000000) == 0 )
    {
      AccessState->RemainingDesiredAccess |= SeObjectCreateSaclAccessBits(SecurityDescriptor);
    }
  }
  if ( !v11 && ((v12->TypeInfo.ObjectTypeFlags & 8) != 0 || *(_QWORD *)(v10 + 32)) )
  {
    v31 = AccessState->SecurityDescriptor;
    v79[1] = 0;
    v78 = 0;
    P = 0LL;
    v79[0] = 8;
    v32 = SeComputeAutoInheritByObjectTypeEx((__int64)v12, (__int64)v31, 0LL, &v78, v79);
    if ( v32 >= 0 )
    {
      LOBYTE(Index[0]) = v12 == ObpDirectoryObjectType;
      v32 = SeAssignSecurityEx2(
              0LL,
              (_OWORD *)AccessState->SecurityDescriptor,
              &P,
              0LL,
              *(_QWORD *)Index,
              (16 * (a5 & 1)) | (unsigned int)v78,
              v79,
              &AccessState->SubjectSecurityContext,
              &v12->TypeInfo.GenericMapping);
      if ( v32 < 0 )
      {
        goto LABEL_42;
      }
      LOBYTE(v75) = KeGetCurrentThread()->PreviousMode;
      LODWORD(v74) = 1;
      v32 = guard_dispatch_icall_no_overrides(
              (__int64)Object,
              3LL,
              0LL,
              P,
              0LL,
              0LL,
              v74,
              &v12->TypeInfo.GenericMapping,
              v75);
      if ( v32 < 0 )
      {
        if ( P )
        {
          ExFreePoolWithTag(P, 0);
        }
        P = 0LL;
        goto LABEL_42;
      }
    }
    if ( v32 >= 0 )
    {
      if ( *(_BYTE *)(v10 + 16) <= 1u )
      {
        v33 = *(void **)(v10 + 32);
        if ( v33 )
        {
          ExFreePoolWithTag(v33, 0);
        }
      }
      v8 = v86;
      *(_QWORD *)(v10 + 32) = 0LL;
      AccessState->SecurityDescriptor = 0LL;
      goto LABEL_59;
    }
LABEL_42:
    ObfDereferenceObject(Object);
    if ( AccessState == (PACCESS_STATE)v91 )
    {
      SeDeleteAccessState((__int64)AccessState);
    }
    return (unsigned int)v32;
  }
LABEL_59:
  *(Object - 2) = 0LL;
  if ( v8 )
  {
    v34 = v81;
    v35 = v10;
    if ( !v11 )
    {
      v35 = 0LL;
    }
    v77 = (_QWORD *)v84;
    *v8 = 0LL;
    v36 = ObpCreateHandle(0, Object, 0, (__int64)AccessState, v34 + 1, *(_DWORD *)v10, PreviousMode, v35, 0, v77, v8);
    ObfDereferenceObject(Object);
    goto LABEL_63;
  }
  if ( AccessState == (PACCESS_STATE)v91 )
  {
    goto LABEL_81;
  }
  v62 = PreviousMode;
  if ( (*(_DWORD *)v10 & 0x400) != 0 )
  {
    v62 = 1;
  }
  v36 = ObpAdjustCreatorAccessState(AccessState, v62, v12, (__int64)Object);
  if ( v36 >= 0 )
  {
LABEL_81:
    v45 = KeGetCurrentThread();
    --v45->KernelApcDisable;
    v46 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)(Object - 4), 0LL);
    v48 = v46;
    if ( _interlockedbittestandset64((volatile signed __int32 *)Object - 8, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(Object - 4, v46, (struct _KTHREAD *)(Object - 4));
    }
    if ( v48 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v48, v47);
      }
      else
      {
        *((_BYTE *)v48 + 10) = 1;
      }
    }
    v49 = KeGetCurrentThread();
    if ( (*((_BYTE *)Object - 22) & 8) != 0 )
    {
      v50 = (char *)Object - (unsigned __int8)ObpInfoMaskToOffset[*((_BYTE *)Object - 22) & 0xF] - 48;
      v51 = 0;
    }
    else
    {
      v51 = 0;
      v50 = 0LL;
    }
    v52 = *((_BYTE *)Object - 21);
    if ( (v52 & 1) != 0 )
    {
      Process = v49->ApcState.Process;
      *((_BYTE *)Object - 21) = v52 & 0xFE;
      if ( v50 )
      {
        v54 = *(Object - 1);
        v55 = *((_DWORD *)v50 + 1);
        v56 = *(_DWORD *)v50;
        v79[0] = v55;
        if ( v54 )
        {
          v57 = (_BYTE *)(v54 & 0xFFFFFFFFFFFFFFF0uLL);
          if ( (v54 & 0xFFFFFFFFFFFFFFF0uLL) != 0 )
          {
            if ( *v57 != 1 )
            {
              v36 = -1073741736;
              goto LABEL_100;
            }
            v64 = *(_WORD *)((v54 & 0xFFFFFFFFFFFFFFF0uLL) + 2);
            v51 = 0;
            if ( v64 >= 0 )
            {
              v66 = *(_BYTE **)((v54 & 0xFFFFFFFFFFFFFFF0uLL) + 0x10);
            }
            else
            {
              v65 = *(unsigned int *)((v54 & 0xFFFFFFFFFFFFFFF0uLL) + 8);
              if ( (_DWORD)v65 )
              {
                v66 = &v57[v65];
              }
              else
              {
                v66 = 0LL;
              }
            }
            if ( (v64 & 4) != 0 )
            {
              if ( v64 >= 0 )
              {
                v68 = *(_BYTE **)((v54 & 0xFFFFFFFFFFFFFFF0uLL) + 0x20);
              }
              else
              {
                v67 = *(unsigned int *)((v54 & 0xFFFFFFFFFFFFFFF0uLL) + 0x10);
                if ( (_DWORD)v67 )
                {
                  v68 = &v57[v67];
                }
                else
                {
                  v68 = 0LL;
                }
              }
            }
            else
            {
              v68 = 0LL;
            }
            if ( v66 )
            {
              v51 = (4 * (unsigned __int8)v66[1] + 11) & 0xFFFFFFFC;
            }
            if ( v68 )
            {
              v51 += (*((unsigned __int16 *)v68 + 1) + 3) & 0xFFFFFFFC;
            }
            if ( v51 )
            {
              v69 = PsChargeSharedPoolQuota((__int64)Process, v51, 0LL);
              *((_QWORD *)v50 + 2) = v69;
              if ( !v69 )
              {
                v36 = -1073741756;
                goto LABEL_100;
              }
            }
            *((_DWORD *)v50 + 2) = v51;
          }
          v55 = v79[0];
        }
      }
      else
      {
        v70 = ObTypeIndexTable[(unsigned __int8)(ObHeaderCookie ^ *((_BYTE *)Object - 24) ^ v87)];
        v56 = *(_DWORD *)(v70 + 104);
        v55 = *(_DWORD *)(v70 + 108);
        v79[0] = v55;
      }
      if ( Process == PsInitialSystemProcess )
      {
        *(Object - 2) = 1LL;
      }
      else
      {
        SchedulingGroup = (__int64)Process[1].SchedulingGroup;
        if ( v56 )
        {
          if ( (int)PspChargeQuota(SchedulingGroup, 0LL, 1, v56) < 0 )
          {
LABEL_115:
            *(Object - 2) = 0LL;
LABEL_116:
            if ( v50 )
            {
              v63 = (void *)*((_QWORD *)v50 + 2);
              if ( v63 )
              {
                PsReturnSharedPoolQuota(v63, v51, 0LL);
              }
            }
            v36 = -1073741756;
LABEL_100:
            _m_prefetchw(Object - 4);
            v59 = *(Object - 4);
            v60 = v59 - 16;
            if ( v59 >> 4 <= 1 )
            {
              v60 = 0LL;
            }
            if ( (v59 & 2) != 0 || (v61 = *(Object - 4), v61 != _InterlockedCompareExchange64(Object - 4, v60, v59)) )
            {
              ExfReleasePushLock(Object - 4);
            }
            KeAbPostRelease((ULONG_PTR)(Object - 4));
            KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
            if ( v36 >= 0 )
            {
              goto LABEL_63;
            }
            goto LABEL_105;
          }
          v55 = v79[0];
        }
        if ( v55 && (int)PspChargeQuota(SchedulingGroup, 0LL, 0, v55) < 0 )
        {
          if ( v56 )
          {
            PspReturnQuota((__int64 *)SchedulingGroup, 0LL, 1, v56);
          }
          goto LABEL_115;
        }
        _InterlockedIncrement((volatile signed __int32 *)(SchedulingGroup + 512));
        *(Object - 2) = SchedulingGroup;
        if ( !SchedulingGroup )
        {
          goto LABEL_116;
        }
      }
    }
    v36 = 0;
    goto LABEL_100;
  }
LABEL_105:
  ObfDereferenceObject(Object);
LABEL_63:
  v37 = *(void **)(v10 + 32);
  if ( v37 )
  {
    if ( *(_BYTE *)(v10 + 16) <= 1u )
    {
      ExFreePoolWithTag(v37, 0);
    }
    *(_QWORD *)(v10 + 32) = 0LL;
  }
  v38 = KeGetCurrentPrcb();
  v39 = v38->PPLookasideList[4].P;
  ++v39->TotalFrees;
  if ( LOWORD(v39->ListHead.Alignment) < v39->Depth
    || (++v39->FreeMisses,
        v39 = v38->PPLookasideList[4].L,
        ++v39->TotalFrees,
        LOWORD(v39->ListHead.Alignment) < v39->Depth) )
  {
    RtlpInterlockedPushEntrySList(&v39->ListHead, (PSLIST_ENTRY)v10);
  }
  else
  {
    ++v39->FreeMisses;
    guard_dispatch_icall_no_overrides(v10);
  }
  if ( AccessState == (PACCESS_STATE)v91 )
  {
    SepDeleteAccessState((__int64)AccessState);
    if ( SeTokenLeakTracking )
    {
      PrimaryToken = AccessState->SubjectSecurityContext.PrimaryToken;
      if ( PrimaryToken )
      {
        _InterlockedDecrement((volatile signed __int32 *)(PrimaryToken[143] + 284LL));
        if ( AccessState->SubjectSecurityContext.PrimaryToken == (PACCESS_TOKEN)SepTokenLeakToken )
        {
          __debugbreak();
        }
      }
      ClientToken = AccessState->SubjectSecurityContext.ClientToken;
      if ( ClientToken )
      {
        _InterlockedDecrement((volatile signed __int32 *)(ClientToken[143] + 284LL));
        if ( AccessState->SubjectSecurityContext.ClientToken == (PACCESS_TOKEN)SepTokenLeakToken )
        {
          __debugbreak();
        }
      }
    }
    v40 = (unsigned __int64)AccessState->SubjectSecurityContext.PrimaryToken;
    v41 = KeGetCurrentThread()->ApcState.Process;
    _m_prefetchw(&v41[1].ActiveProcessors);
    ActiveProcessors = (signed __int64)v41[1].ActiveProcessors;
    do
    {
      if ( (v40 ^ ActiveProcessors) >= 0xF )
      {
        ObfDereferenceObjectWithTag((PVOID)v40, 'uSeS');
        goto LABEL_76;
      }
      v43 = ActiveProcessors;
      ActiveProcessors = _InterlockedCompareExchange64(
                           (volatile signed __int64 *)&v41[1].ActiveProcessors,
                           ActiveProcessors + 1,
                           ActiveProcessors);
    }
    while ( v43 != ActiveProcessors );
    if ( ObpTraceFlags )
    {
      ObpPushStackInfo(v40 - 48, 0xFFFFFFFFLL, 1968399699LL);
    }
LABEL_76:
    v44 = AccessState->SubjectSecurityContext.ClientToken;
    AccessState->SubjectSecurityContext.PrimaryToken = 0LL;
    if ( v44 )
    {
      ObfDereferenceObjectWithTag(v44, 'uSeS');
    }
    AccessState->SubjectSecurityContext.ClientToken = 0LL;
  }
  return (unsigned int)v36;
}
