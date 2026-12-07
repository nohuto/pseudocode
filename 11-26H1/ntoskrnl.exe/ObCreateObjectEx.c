/*
 * XREFs of ObCreateObjectEx
 * Callers:
 *     AlpcpCreateClientPort
 *     AlpcpCreatePort
 *     CmpDoAccessCheckOnKCB
 *     EtwpCreateUmReplyObject
 *     EtwpRealtimeConnect
 *     EtwpRegisterPrivateSession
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
 *     MiFinishCreateSection
 *     NtAllocateReserveObject
 *     NtCreateDebugObject
 *     NtCreateIoCompletion
 *     NtCreateIoRing
 *     NtCreateJobObject
 *     NtCreateKeyedEvent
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
 *     ObCreateSymbolicLink
 *     ObpCreateDirectoryObject
 *     PopEtEnergyTrackerCreate
 *     PsCreateCpuPartition
 *     PsCreateSiloContext
 *     PspAllocatePartition
 *     PspAllocateProcess
 *     PspAllocateThread
 *     PspCreateActivityReference
 *     PspSchedulerSharedDataRegionCreate
 *     PspSessionObjectCreate
 *     SepDuplicateToken
 *     SepFilterToken
 *     TtmiCreateEventQueue
 *     TtmiCreateTerminal
 *     VrpHandleIoctlInitializeJobForVreg
 *     WmipCreateGuidObject
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     ExfAcquirePushLockSharedEx
 *     ExFreePoolWithTag
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiCheckForKernelApcDelivery
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 *     ObpAllocateObject
 *     ObpCaptureObjectCreateInformation
 *     ObpPushStackInfo
 *     ObpRegisterObject
 *     PsReferencePrimaryTokenWithTag
 *     RtlEqualSid
 *     RtlpInterlockedPopEntrySList
 *     RtlpInterlockedPushEntrySList
 *     SepAdtPrivilegedServiceAuditAlarm
 *     SepPrivilegeCheck
 */

__int64 __fastcall ObCreateObjectEx(
        char a1,
        _DWORD *a2,
        volatile void *a3,
        unsigned __int8 a4,
        int a5,
        int a6,
        int a7,
        int a8,
        _QWORD *a9,
        _BYTE *a10)
{
  struct _KPRCB *CurrentPrcb; // rbx
  unsigned __int8 v12; // r13
  _GENERAL_LOOKASIDE *P; // rsi
  _DWORD *v15; // r15
  __int64 v16; // rdi
  int Information; // ebx
  LUID v18; // rbx
  struct _KTHREAD *CurrentThread; // rsi
  __int64 Process; // r14
  void *v21; // rdx
  AutoBoost *v22; // r15
  void *v23; // r15
  struct _KTHREAD *v24; // rcx
  bool v25; // zf
  _QWORD *v26; // rax
  __int64 PrimaryToken; // rsi
  _QWORD *ClientToken; // r14
  unsigned int v29; // r15d
  char v30; // r12
  _QWORD *v31; // rcx
  void *v32; // rbx
  _KPROCESS *v33; // rcx
  signed __int64 ActiveProcessors; // rax
  signed __int64 v35; // rtt
  _SLIST_ENTRY *v36; // rcx
  struct _KPRCB *v37; // rdx
  _GENERAL_LOOKASIDE *v38; // r8
  void *v39; // rcx
  struct _KPRCB *v40; // rcx
  _GENERAL_LOOKASIDE *v41; // r8
  int v43; // eax
  int v44; // ecx
  char *v45; // rdi
  struct _KPRCB *v46; // rdx
  PSE_EXPORTS v47; // r13
  int v48; // r10d
  unsigned int i; // r8d
  __int64 **v50; // rcx
  unsigned int j; // ecx
  LUID **v52; // rdx
  _GENERAL_LOOKASIDE *L; // rsi
  struct _SECURITY_SUBJECT_CONTEXT Object; // [rsp+48h] [rbp-71h] BYREF
  char *v56; // [rsp+70h] [rbp-49h] BYREF
  PSLIST_ENTRY ListEntry[2]; // [rsp+78h] [rbp-41h] BYREF
  struct _KTHREAD *v58; // [rsp+88h] [rbp-31h]
  _DWORD *v59; // [rsp+90h] [rbp-29h]
  _QWORD *v60; // [rsp+98h] [rbp-21h]
  unsigned int v61[2]; // [rsp+A0h] [rbp-19h] BYREF
  LUID v62; // [rsp+A8h] [rbp-11h] BYREF
  int v63; // [rsp+B0h] [rbp-9h]

  CurrentPrcb = KeGetCurrentPrcb();
  v60 = a9;
  v12 = a4;
  P = CurrentPrcb->PPLookasideList[4].P;
  v15 = a2;
  v59 = a2;
  *(_OWORD *)ListEntry = 0LL;
  v56 = 0LL;
  ++P->TotalAllocates;
  v16 = (__int64)RtlpInterlockedPopEntrySList(&P->ListHead);
  if ( v16
    || (++P->AllocateMisses,
        L = CurrentPrcb->PPLookasideList[4].L,
        ++L->TotalAllocates,
        (v16 = (__int64)RtlpInterlockedPopEntrySList(&L->ListHead)) != 0)
    || (++L->AllocateMisses, (v16 = guard_dispatch_icall_no_overrides((unsigned int)L->Type, L->Size, L->Tag)) != 0) )
  {
    *(_DWORD *)v16 = CurrentPrcb->Number;
  }
  if ( v16 )
  {
    Information = ObpCaptureObjectCreateInformation(a1, v12, a3, ListEntry, v16, 0);
    if ( Information < 0 )
    {
      v46 = KeGetCurrentPrcb();
      v41 = v46->PPLookasideList[4].P;
      ++v41->TotalFrees;
      if ( LOWORD(v41->ListHead.Alignment) >= v41->Depth )
      {
        ++v41->FreeMisses;
        v41 = v46->PPLookasideList[4].L;
        ++v41->TotalFrees;
        if ( LOWORD(v41->ListHead.Alignment) >= v41->Depth )
        {
LABEL_61:
          ++v41->FreeMisses;
          guard_dispatch_icall_no_overrides(v16);
          return (unsigned int)Information;
        }
      }
LABEL_48:
      RtlpInterlockedPushEntrySList(&v41->ListHead, (PSLIST_ENTRY)v16);
      return (unsigned int)Information;
    }
    if ( (*(_DWORD *)v16 & v15[18]) != 0 )
    {
      Information = -1073741811;
      goto LABEL_39;
    }
    if ( (*(_DWORD *)v16 & 0x10) == 0 )
    {
LABEL_51:
      v43 = a7;
      if ( !a7 )
      {
        v43 = v15[26];
      }
      v44 = a8;
      if ( !a8 )
      {
        v44 = v15[27];
      }
      *(_DWORD *)(v16 + 20) = v43;
      *(_DWORD *)(v16 + 24) = v44;
      Information = ObpAllocateObject((_DWORD *)v16, v12, (__int64)v15, (__int128 *)ListEntry, a6, &v56, a10);
      if ( Information >= 0 )
      {
        v45 = v56;
        if ( ObpTraceFlags )
        {
          ObpRegisterObject((__int64)v56, 1);
          ObpPushStackInfo(v45, 1LL, 1953261124LL);
        }
        *v60 = v45 + 48;
        return (unsigned int)Information;
      }
LABEL_39:
      v36 = ListEntry[1];
      if ( ListEntry[1] )
      {
        if ( WORD1(ListEntry[0]) == 248 )
        {
          v37 = KeGetCurrentPrcb();
          v38 = v37->PPLookasideList[5].P;
          ++v38->TotalFrees;
          if ( LOWORD(v38->ListHead.Alignment) < v38->Depth
            || (++v38->FreeMisses,
                v38 = v37->PPLookasideList[5].L,
                ++v38->TotalFrees,
                LOWORD(v38->ListHead.Alignment) < v38->Depth) )
          {
            RtlpInterlockedPushEntrySList(&v38->ListHead, v36);
          }
          else
          {
            ++v38->FreeMisses;
            guard_dispatch_icall_no_overrides((__int64)v36);
          }
        }
        else
        {
          ExFreePoolWithTag(ListEntry[1], 0);
        }
      }
      v39 = *(void **)(v16 + 32);
      if ( v39 )
      {
        if ( *(_BYTE *)(v16 + 16) <= 1u )
        {
          ExFreePoolWithTag(v39, 0);
        }
        *(_QWORD *)(v16 + 32) = 0LL;
      }
      v40 = KeGetCurrentPrcb();
      v41 = v40->PPLookasideList[4].P;
      ++v41->TotalFrees;
      if ( LOWORD(v41->ListHead.Alignment) >= v41->Depth )
      {
        ++v41->FreeMisses;
        v41 = v40->PPLookasideList[4].L;
        ++v41->TotalFrees;
        if ( LOWORD(v41->ListHead.Alignment) >= v41->Depth )
        {
          goto LABEL_61;
        }
      }
      goto LABEL_48;
    }
    v18 = SeCreatePermanentPrivilege;
    memset(&Object, 0, sizeof(Object));
    CurrentThread = KeGetCurrentThread();
    Process = (__int64)CurrentThread->ApcState.Process;
    Object.ProcessAuditId = *(PVOID *)(Process + 464);
    if ( (*(_DWORD *)(&CurrentThread[1].SwapListEntry + 1) & 8) != 0 )
    {
      v58 = KeGetCurrentThread();
      --v58->SpecialApcDisable;
      v22 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)((char *)CurrentThread + 1424), 0LL);
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)&CurrentThread[1].WaitBlockList, 17LL, 0LL) )
      {
        ExfAcquirePushLockSharedEx(&CurrentThread[1].WaitBlockList, 0LL, v22, &CurrentThread[1].WaitBlockList);
      }
      if ( v22 )
      {
        if ( (KiAbpGlobalState & 1) != 0 )
        {
          AutoBoost::KiAbpPostAcquire(v22, v21);
        }
        else
        {
          *((_BYTE *)v22 + 10) = 1;
        }
      }
      if ( (*(_DWORD *)(&CurrentThread[1].SwapListEntry + 1) & 8) != 0 )
      {
        v23 = (void *)(*(_QWORD *)((char *)&CurrentThread[1].116 + 4) & 0xFFFFFFFFFFFFFFF8uLL);
        ObfReferenceObjectWithTag(v23, 'uSeS');
        Object.ImpersonationLevel = *((_DWORD *)&CurrentThread[1].0 + 1) & 3;
      }
      else
      {
        v23 = 0LL;
      }
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)&CurrentThread[1].WaitBlockList, 0LL, 17LL) != 17 )
      {
        ExfReleasePushLockShared(&CurrentThread[1].WaitBlockList);
      }
      KeAbPostRelease((ULONG_PTR)&CurrentThread[1].WaitBlockList);
      v24 = v58;
      v25 = v58->SpecialApcDisable++ == -1;
      if ( v25 && ($75CFF6FCE1ED24E07DB953F9BF118585 *)v24->ApcState.ApcListHead[0].Flink != &v24->152 )
      {
        KiCheckForKernelApcDelivery();
      }
    }
    else
    {
      v23 = 0LL;
    }
    Object.ClientToken = v23;
    v26 = (_QWORD *)PsReferencePrimaryTokenWithTag(Process, 0x75536553u);
    PrimaryToken = (__int64)v26;
    Object.PrimaryToken = v26;
    if ( SeTokenLeakTracking )
    {
      if ( v26 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v26[143] + 284LL));
        PrimaryToken = (__int64)Object.PrimaryToken;
        if ( Object.PrimaryToken == (PACCESS_TOKEN)SepTokenLeakToken )
        {
          __debugbreak();
        }
      }
      ClientToken = Object.ClientToken;
      if ( Object.ClientToken )
      {
        _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)Object.ClientToken + 143) + 284LL));
        ClientToken = Object.ClientToken;
        if ( Object.ClientToken == (PACCESS_TOKEN)SepTokenLeakToken )
        {
          __debugbreak();
        }
        PrimaryToken = (__int64)Object.PrimaryToken;
      }
    }
    else
    {
      ClientToken = Object.ClientToken;
    }
    v62 = v18;
    v29 = 1;
    v61[0] = 1;
    v61[1] = 1;
    v63 = 0;
    if ( !a1 )
    {
      v30 = 1;
LABEL_29:
      if ( SeTokenLeakTracking )
      {
        if ( PrimaryToken )
        {
          _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(PrimaryToken + 1144) + 284LL));
          PrimaryToken = (__int64)Object.PrimaryToken;
          if ( Object.PrimaryToken == (PACCESS_TOKEN)SepTokenLeakToken )
          {
            __debugbreak();
          }
          ClientToken = Object.ClientToken;
        }
        if ( ClientToken )
        {
          _InterlockedDecrement((volatile signed __int32 *)(ClientToken[143] + 284LL));
          if ( Object.ClientToken == (PACCESS_TOKEN)SepTokenLeakToken )
          {
            __debugbreak();
          }
          PrimaryToken = (__int64)Object.PrimaryToken;
        }
      }
      v33 = KeGetCurrentThread()->ApcState.Process;
      _m_prefetchw(&v33[1].ActiveProcessors);
      ActiveProcessors = (signed __int64)v33[1].ActiveProcessors;
      do
      {
        if ( (PrimaryToken ^ (unsigned __int64)ActiveProcessors) >= 0xF )
        {
          ObfDereferenceObjectWithTag((PVOID)PrimaryToken, 'uSeS');
          goto LABEL_35;
        }
        v35 = ActiveProcessors;
        ActiveProcessors = _InterlockedCompareExchange64(
                             (volatile signed __int64 *)&v33[1].ActiveProcessors,
                             ActiveProcessors + 1,
                             ActiveProcessors);
      }
      while ( v35 != ActiveProcessors );
      if ( ObpTraceFlags )
      {
        ObpPushStackInfo(PrimaryToken - 48, 0xFFFFFFFFLL, 1968399699LL);
      }
LABEL_35:
      Object.PrimaryToken = 0LL;
      if ( Object.ClientToken )
      {
        ObfDereferenceObjectWithTag(Object.ClientToken, 'uSeS');
      }
      Object.ClientToken = 0LL;
      if ( !v30 )
      {
        Information = -1073741727;
        goto LABEL_39;
      }
      v15 = v59;
      v12 = a4;
      goto LABEL_51;
    }
    if ( ClientToken )
    {
      if ( Object.ImpersonationLevel < SecurityImpersonation )
      {
        v30 = 0;
        goto LABEL_26;
      }
    }
    else
    {
      ClientToken = (_QWORD *)PrimaryToken;
    }
    PrimaryToken = (__int64)Object.PrimaryToken;
    v30 = SepPrivilegeCheck((__int64)ClientToken, (__int64)&v62, 1u, 1, a1);
    ClientToken = Object.ClientToken;
    v29 = v61[0];
LABEL_26:
    v31 = (_QWORD *)PrimaryToken;
    if ( ClientToken )
    {
      v31 = ClientToken;
    }
    v32 = *(void **)v31[19];
    if ( !RtlEqualSid(SeLocalSystemSid, v32) )
    {
      v47 = SeExports;
      if ( !RtlEqualSid(SeExports->SeNetworkServiceSid, v32) && !RtlEqualSid(v47->SeLocalServiceSid, v32) )
      {
        goto LABEL_64;
      }
      if ( v29 )
      {
        v48 = 0;
        for ( i = 0; i < v29; ++i )
        {
          v50 = SepFilterPrivileges;
          while ( __PAIR64__(*(&v62.HighPart + 3 * i), *(&v62.LowPart + 3 * i)) != **v50 )
          {
            if ( !*++v50 )
            {
              goto LABEL_78;
            }
          }
          ++v48;
LABEL_78:
          ;
        }
        for ( j = 0; j < v29; ++j )
        {
          v52 = &SepServicesFilterPrivileges;
          while ( __PAIR64__(*(&v62.HighPart + 3 * j), *(&v62.LowPart + 3 * j)) != **v52 )
          {
            if ( !*++v52 )
            {
              goto LABEL_83;
            }
          }
          ++v48;
LABEL_83:
          ;
        }
        if ( v48 != v29 )
        {
LABEL_64:
          SepAdtPrivilegedServiceAuditAlarm(
            &Object,
            &SeSubsystemName,
            0LL,
            (__int64)ClientToken,
            PrimaryToken,
            v61,
            v30);
          PrimaryToken = (__int64)Object.PrimaryToken;
          ClientToken = Object.ClientToken;
        }
      }
    }
    goto LABEL_29;
  }
  return 3221225626LL;
}
