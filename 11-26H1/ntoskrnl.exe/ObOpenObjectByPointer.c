/*
 * XREFs of ObOpenObjectByPointer
 * Callers:
 *     CmConvertHandleToKernelHandle
 *     CmFcManagerQueryFeatureConfigurationSectionInformation
 *     CmLoadDifferencingKey
 *     CmpInitializeRegistryProcess
 *     DbgkOpenProcessDebugPort
 *     DbgkpOpenHandles
 *     DbgkUserReportWorkRoutine
 *     EtwpCapturePreviousRegistryData
 *     EtwpOpenConsumer
 *     ExGetNextProcess
 *     IopInvalidateVolumesForDevice
 *     KiAvailableCpusProcessWorkItemCallback
 *     MiOpenSpecialPurposeMemory
 *     MmManagePartitionGetMemoryEvents
 *     NtCreateCpuPartition
 *     NtCreateWorkerFactory
 *     NtGetNextProcess
 *     NtGetNextThread
 *     NtOpenPrivateNamespace
 *     NtOpenProcessTokenEx
 *     NtOpenThreadTokenEx
 *     NtQueryInformationProcess
 *     ObInitServerSilo
 *     ObOpenObjectByPointerWithTag
 *     ObpSetDeviceMap
 *     PfTStart
 *     PiCMDuplicateRegistryHandle
 *     PiCMOpenObjectKey
 *     PopEtEnergyTrackerQueryDxgProcessEnergyValues
 *     PsOpenProcess
 *     PsOpenThread
 *     PspCombineSecurityDomains
 *     PspCreateObjectHandle
 *     PspOneDirectionSecurityDomainCombine
 *     PspProcessContainmentConfigurationAttributeForProcessCreation
 *     SmGetRegistrationInfo
 *     sub_140A17328
 *     TtmiOpenDefaultTerminal
 *     VrpPostEnumerateKey
 *     VrpPreLoadKey
 *     WmipIoControl
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     __security_check_cookie
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiCheckForKernelApcDelivery
 *     memset_0
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 *     ObpCreateHandle
 *     ObpPushStackInfo
 *     ObReferenceObjectByPointerWithTag
 *     PsReferencePrimaryTokenWithTag
 *     SepCreateAccessStateFromSubjectContext
 *     SepDeleteAccessState
 */

NTSTATUS __stdcall ObOpenObjectByPointer(
        PVOID Object,
        ULONG HandleAttributes,
        PACCESS_STATE PassedAccessState,
        ACCESS_MASK DesiredAccess,
        POBJECT_TYPE ObjectType,
        KPROCESSOR_MODE AccessMode,
        PHANDLE Handle)
{
  KPROCESSOR_MODE v10; // r12
  _QWORD *v11; // r14
  POBJECT_TYPE v12; // rsi
  NTSTATUS result; // eax
  struct _KTHREAD *CurrentThread; // rbx
  __int64 Process; // rbp
  void *v16; // rdx
  AutoBoost *v17; // r14
  bool v18; // zf
  ULONG_PTR v19; // rax
  NTSTATUS v20; // ebx
  NTSTATUS v21; // esi
  unsigned __int64 v22; // r8
  _KPROCESS *v23; // rcx
  signed __int64 ActiveProcessors; // rax
  signed __int64 v25; // rtt
  PACCESS_TOKEN v26; // rcx
  _QWORD *PrimaryToken; // rax
  _QWORD *ClientToken; // rax
  struct _KTHREAD *v30; // [rsp+68h] [rbp-1F0h]
  __int128 v31; // [rsp+70h] [rbp-1E8h] BYREF
  ULONG_PTR v32; // [rsp+80h] [rbp-1D8h]
  __int64 v33; // [rsp+88h] [rbp-1D0h]
  _QWORD v34[20]; // [rsp+90h] [rbp-1C8h] BYREF
  _QWORD v35[28]; // [rsp+130h] [rbp-128h] BYREF

  memset_0(v35, 0, sizeof(v35));
  memset_0(v34, 0, sizeof(v34));
  v10 = AccessMode;
  v11 = 0LL;
  v12 = ObjectType;
  *Handle = 0LL;
  result = ObReferenceObjectByPointerWithTag(Object, 0, ObjectType, AccessMode, 'nHbO');
  if ( result >= 0 )
  {
    if ( !ObjectType )
    {
      v12 = (POBJECT_TYPE)ObTypeIndexTable[(unsigned __int8)(ObHeaderCookie ^ *((char *)Object - 24) ^ ((unsigned __int16)((_WORD)Object - 48) >> 8))];
    }
    if ( (HandleAttributes & v12->TypeInfo.InvalidAttributes) != 0
      || (*((char *)Object - 21) & 1) != 0 && *((_QWORD *)Object - 2) )
    {
      ++ObpInvalidOpenByPointer;
      ObfDereferenceObjectWithTag(Object, 'nHbO');
      return STATUS_INVALID_PARAMETER;
    }
    if ( !PassedAccessState )
    {
      CurrentThread = KeGetCurrentThread();
      *((_QWORD *)&v31 + 1) = 0LL;
      Process = (__int64)CurrentThread->ApcState.Process;
      v33 = *(_QWORD *)(Process + 464);
      if ( CurrentThread && (*(_DWORD *)(&CurrentThread[1].SwapListEntry + 1) & 8) != 0 )
      {
        v30 = KeGetCurrentThread();
        --v30->SpecialApcDisable;
        v17 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)((char *)CurrentThread + 1424), 0LL);
        if ( _InterlockedCompareExchange64((volatile signed __int64 *)&CurrentThread[1].WaitBlockList, 17LL, 0LL) )
        {
          ExfAcquirePushLockSharedEx(&CurrentThread[1].WaitBlockList, 0LL, v17, &CurrentThread[1].WaitBlockList);
        }
        if ( v17 )
        {
          if ( (KiAbpGlobalState & 1) != 0 )
          {
            AutoBoost::KiAbpPostAcquire(v17, v16);
          }
          else
          {
            *((_BYTE *)v17 + 10) = 1;
          }
        }
        if ( (*(_DWORD *)(&CurrentThread[1].SwapListEntry + 1) & 8) != 0 )
        {
          v11 = (_QWORD *)(*(_QWORD *)((char *)&CurrentThread[1].116 + 4) & 0xFFFFFFFFFFFFFFF8uLL);
          ObfReferenceObjectWithTag(v11, 'uSeS');
          DWORD2(v31) = *((_DWORD *)&CurrentThread[1].0 + 1) & 3;
        }
        else
        {
          v11 = 0LL;
        }
        if ( _InterlockedCompareExchange64((volatile signed __int64 *)&CurrentThread[1].WaitBlockList, 0LL, 17LL) != 17 )
        {
          ExfReleasePushLockShared(&CurrentThread[1].WaitBlockList);
        }
        KeAbPostRelease((ULONG_PTR)&CurrentThread[1].WaitBlockList);
        v18 = v30->SpecialApcDisable++ == -1;
        if ( v18 && ($75CFF6FCE1ED24E07DB953F9BF118585 *)v30->ApcState.ApcListHead[0].Flink != &v30->152 )
        {
          KiCheckForKernelApcDelivery();
        }
        v10 = AccessMode;
      }
      *(_QWORD *)&v31 = v11;
      v19 = PsReferencePrimaryTokenWithTag(Process, 0x75536553u);
      v32 = v19;
      if ( SeTokenLeakTracking )
      {
        if ( v19 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v19 + 1144) + 284LL));
          if ( v19 == SepTokenLeakToken )
          {
            __debugbreak();
          }
        }
        if ( v11 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v11[143] + 284LL));
          if ( v11 == (_QWORD *)SepTokenLeakToken )
          {
            __debugbreak();
          }
        }
      }
      v20 = SepCreateAccessStateFromSubjectContext(
              &v31,
              v34,
              v35,
              DesiredAccess,
              &v12->TypeInfo.GenericMapping.GenericRead);
      if ( v20 < 0 )
      {
        ObfDereferenceObjectWithTag(Object, 'nHbO');
        return v20;
      }
      PassedAccessState = (PACCESS_STATE)v34;
    }
    v21 = ObpCreateHandle(1LL, Object, 0LL, PassedAccessState, 0, HandleAttributes, v10, 0LL, 0, 0LL, Handle);
    if ( v21 < 0 )
    {
      ObfDereferenceObjectWithTag(Object, 'nHbO');
    }
    if ( PassedAccessState == (PACCESS_STATE)v34 )
    {
      SepDeleteAccessState((__int64)PassedAccessState);
      if ( SeTokenLeakTracking )
      {
        PrimaryToken = PassedAccessState->SubjectSecurityContext.PrimaryToken;
        if ( PrimaryToken )
        {
          _InterlockedDecrement((volatile signed __int32 *)(PrimaryToken[143] + 284LL));
          if ( PassedAccessState->SubjectSecurityContext.PrimaryToken == (PACCESS_TOKEN)SepTokenLeakToken )
          {
            __debugbreak();
          }
        }
        ClientToken = PassedAccessState->SubjectSecurityContext.ClientToken;
        if ( ClientToken )
        {
          _InterlockedDecrement((volatile signed __int32 *)(ClientToken[143] + 284LL));
          if ( PassedAccessState->SubjectSecurityContext.ClientToken == (PACCESS_TOKEN)SepTokenLeakToken )
          {
            __debugbreak();
          }
        }
      }
      v22 = (unsigned __int64)PassedAccessState->SubjectSecurityContext.PrimaryToken;
      v23 = KeGetCurrentThread()->ApcState.Process;
      _m_prefetchw(&v23[1].ActiveProcessors);
      ActiveProcessors = (signed __int64)v23[1].ActiveProcessors;
      do
      {
        if ( (v22 ^ ActiveProcessors) >= 0xF )
        {
          ObfDereferenceObjectWithTag((PVOID)v22, 'uSeS');
          goto LABEL_34;
        }
        v25 = ActiveProcessors;
        ActiveProcessors = _InterlockedCompareExchange64(
                             (volatile signed __int64 *)&v23[1].ActiveProcessors,
                             ActiveProcessors + 1,
                             ActiveProcessors);
      }
      while ( v25 != ActiveProcessors );
      if ( ObpTraceFlags )
      {
        ObpPushStackInfo(v22 - 48, 0xFFFFFFFFLL, 1968399699LL);
      }
LABEL_34:
      v26 = PassedAccessState->SubjectSecurityContext.ClientToken;
      PassedAccessState->SubjectSecurityContext.PrimaryToken = 0LL;
      if ( v26 )
      {
        ObfDereferenceObjectWithTag(v26, 'uSeS');
      }
      PassedAccessState->SubjectSecurityContext.ClientToken = 0LL;
    }
    return v21;
  }
  return result;
}
