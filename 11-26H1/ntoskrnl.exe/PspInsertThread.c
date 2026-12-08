/*
 * XREFs of PspInsertThread
 * Callers:
 *     NtCreateUserProcess
 *     PspCreatePicoThread
 *     PspCreateThread
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     EtwTraceProcess
 *     EtwTraceThread
 *     ExAcquireFastResourceShared
 *     ExAllocatePool2
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     ExInitializeFastOwnerEntry
 *     ExReleaseFastResourceShared
 *     Feature_ProcesDirectSwap__private_IsEnabledDeviceUsageNoInline
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeEnableCoreIsolationMitigationPolicyThread
 *     KeForceResumeThread
 *     KeQueryMaximumGroupCount
 *     KeRaiseUserException
 *     KeReadyThread
 *     KeRequestTerminationThread
 *     KeStartThread
 *     KeSuspendThread
 *     KeUninitThread
 *     memset_0
 *     MmCreateThread
 *     MmDeleteTeb
 *     MmExitThread
 *     ObCloseHandle
 *     ObfDereferenceObject
 *     ObInsertObjectEx
 *     ObReferenceObjectExWithTag
 *     PoEnergyContextStart
 *     PspAssignProcessToJobList
 *     PspCallProcessNotifyRoutines
 *     PspCallThreadNotifyRoutines
 *     PspChangeProcessExecutionState
 *     PspChangeProcessExecutionStateLegacy
 *     PspCheckForJobAffinityViolation
 *     PspCreateObjectHandle
 *     PspCreateSecureThread
 *     PspDeleteUserStack
 *     PspRecheckThreadOptionalXStateFeatures
 *     PspRecheckThreadPasidMsrState
 *     RtlCopyToUser
 *     RtlCopyVolatileMemory
 *     RtlWriteULong64ToUser
 *     SeCreateAccessStateEx
 *     SeDeleteAccessState
 */

__int64 __fastcall PspInsertThread(
        _QWORD *Object,
        PEPROCESS Process,
        __int64 a3,
        _DWORD *a4,
        int a5,
        _BYTE *a6,
        __int64 a7,
        __int64 a8,
        PACCESS_STATE AccessState,
        PVOID *a10,
        volatile void *Destination)
{
  unsigned int v14; // ebx
  __int64 v15; // rdx
  struct _KLOCK_ENTRIES *v16; // r9
  _KPROCESS *v17; // r8
  struct _KAFFINITY_EX *Pool2; // r13
  AutoBoost *v19; // rax
  AutoBoost *v20; // rcx
  USHORT MaximumGroupCount; // ax
  __int64 v22; // r13
  signed int Thread; // r15d
  USHORT v24; // ax
  __int64 v25; // rcx
  __int64 v26; // r15
  __int64 v27; // rdx
  struct _KLOCK_ENTRIES *v28; // r9
  int v29; // edx
  signed __int8 v30; // cl
  AutoBoost *v31; // rax
  void *v32; // rdx
  AutoBoost *v33; // r13
  struct _LIST_ENTRY *Flink; // rcx
  PEPROCESS v35; // rdx
  char v36; // al
  _QWORD *v37; // rdx
  volatile signed __int64 *v38; // rax
  _BYTE *v39; // r13
  __int64 v40; // rdx
  signed int ObjectHandle; // eax
  __int64 v42; // rdx
  PACCESS_STATE v43; // rsi
  KPROCESSOR_MODE v44; // dl
  __int64 v45; // rdx
  int DirectoryTableBase_high; // [rsp+44h] [rbp-D4h]
  char v48; // [rsp+44h] [rbp-D4h]
  int v49; // [rsp+44h] [rbp-D4h]
  char v50; // [rsp+48h] [rbp-D0h]
  struct _KAFFINITY_EX *P; // [rsp+50h] [rbp-C8h]
  volatile signed __int32 *Pa; // [rsp+50h] [rbp-C8h]
  __int64 v53; // [rsp+58h] [rbp-C0h]
  char *v54; // [rsp+58h] [rbp-C0h]
  AutoBoost *v55; // [rsp+60h] [rbp-B8h]
  AutoBoost *v56; // [rsp+60h] [rbp-B8h]
  unsigned __int64 v57; // [rsp+70h] [rbp-A8h]
  unsigned int *v58; // [rsp+78h] [rbp-A0h]
  _KPROCESS *v59; // [rsp+80h] [rbp-98h]
  ULONG_PTR v60[17]; // [rsp+90h] [rbp-88h] BYREF

  v14 = 0;
  memset_0(v60, 0, 0x48uLL);
  v17 = KeGetCurrentThread()->ApcState.Process;
  v59 = v17;
  v57 = Object[30];
  v58 = 0LL;
  Pool2 = 0LL;
  P = 0LL;
  if ( (*a4 & 0x20) == 0 )
  {
    v19 = (AutoBoost *)KeAbPreAcquire((__int64)&Process[1], 0LL, 0LL, v16);
    v20 = v19;
    v55 = v19;
    if ( _interlockedbittestandset64(&Process[1].Header.Lock, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)&Process[1], v19, (struct _KTHREAD *)&Process[1]);
      v20 = v55;
    }
    if ( v20 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v20, (void *)v15);
      }
      else
      {
        *((_BYTE *)v20 + 10) = 1;
      }
    }
  }
  DirectoryTableBase_high = HIDWORD(Process[1].DirectoryTableBase);
  if ( !a7 )
  {
    v56 = 0LL;
    goto LABEL_21;
  }
  v56 = *(AutoBoost **)(a7 + 32);
  if ( (*(_DWORD *)(a7 + 8) & 0x1000LL) == 0 )
  {
LABEL_18:
    if ( (*(_DWORD *)(a7 + 8) & 0x4000LL) != 0 )
    {
      v58 = (unsigned int *)(a7 + 20);
    }
LABEL_21:
    v26 = Process[1].Padding[3];
    v53 = v26;
    if ( v26 )
    {
      if ( (*((_DWORD *)Object + 29) & 0x400) == 0 )
      {
        ExInitializeFastOwnerEntry((__int64)v60);
        ExAcquireFastResourceShared((__int64 *)(v26 + 56), (ULONG_PTR)v60, 1);
        v14 = 1;
        if ( Pool2 )
        {
          if ( (int)PspCheckForJobAffinityViolation(v26, &Pool2->Count) < 0 )
          {
            v14 = 5;
          }
        }
      }
    }
    if ( v14 < 4
      && (DirectoryTableBase_high & 0x4000008) == 0x4000000
      && ((DirectoryTableBase_high & 0x40000000) == 0 || (*((_DWORD *)Object + 29) & 0x400) != 0 || (*a4 & 2) != 0) )
    {
      Thread = 0;
    }
    else
    {
      Thread = -1073741823;
    }
    if ( Thread < 0 )
    {
      goto LABEL_39;
    }
    Thread = MmCreateThread((__int64)Object, v15, (__int64)v17, v16);
    if ( Thread < 0 )
    {
      goto LABEL_39;
    }
    v14 |= 0x10u;
    if ( (Process->SecureState.EntireField & 1) != 0 && (*a4 & 0x400) != 0 )
    {
      Thread = PspCreateSecureThread((__int64)Object, a8);
    }
    if ( Thread < 0 )
    {
LABEL_39:
      v22 = v53;
      goto LABEL_40;
    }
    KeStartThread((struct _KTHREAD *)Object, Pool2, v58);
    if ( (v14 & 1) != 0 )
    {
      ExReleaseFastResourceShared(v53 + 56, (ULONG_PTR)v60);
      LOBYTE(v14) = v14 & 0xFE;
    }
    if ( (DirectoryTableBase_high & 0x40000000) != 0 && (*a4 & 2) != 0 )
    {
      *((_DWORD *)Object + 361) |= 0x40u;
    }
    if ( Pool2 )
    {
      ExFreePoolWithTag(Pool2, 0);
    }
    Pa = (volatile signed __int32 *)(Object + 180);
    v29 = *((_DWORD *)Object + 360) ^ ((HIDWORD(Process[1].DirectoryTableBase) >> 18) ^ (unsigned __int16)*((_DWORD *)Object + 360)) & 0xE00;
    *((_DWORD *)Object + 360) = v29;
    *((_DWORD *)Object + 360) = v29 ^ (LODWORD(Process[1].DirectoryTableBase) ^ v29) & 0x7000;
    if ( ++LODWORD(Process[1].CpuPartitionList.Blink) > LODWORD(Process[3].ActiveProcessors) )
    {
      LODWORD(Process[3].ActiveProcessors) = Process[1].CpuPartitionList.Blink;
    }
    v30 = _interlockedbittestandset((volatile signed __int32 *)&Process[4].IdealProcessorAssignmentBlock + 1, 0);
    if ( LODWORD(Process[1].CpuPartitionList.Blink) != 1 || v30 )
    {
      if ( LODWORD(Process[1].CpuPartitionList.Blink) == 2 && (Process[1].DirectoryTableBase & 0x8000) == 0 )
      {
        _interlockedbittestandset((volatile signed __int32 *)&Process[1].DirectoryTableBase, 0xFu);
      }
    }
    else
    {
      LOBYTE(v14) = v14 | 2;
    }
    v31 = (AutoBoost *)KeAbPreAcquire((__int64)&Process[3].136, 0LL, 0LL, v28);
    v33 = v31;
    if ( _interlockedbittestandset64((volatile signed __int32 *)&Process[3].136, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)&Process[3].136, v31, (struct _KTHREAD *)&Process[3].136);
    }
    if ( v33 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v33, v32);
      }
      else
      {
        *((_BYTE *)v33 + 10) = 1;
      }
    }
    Flink = Process[1].CpuPartitionList.Flink;
    if ( (void **)Flink->Flink != &Process[1].UserCetLogging )
    {
      __fastfail(3u);
    }
    Object[175] = (char *)Process + 880;
    Object[176] = Flink;
    Flink->Flink = (struct _LIST_ENTRY *)(Object + 175);
    Process[1].CpuPartitionList.Flink = (struct _LIST_ENTRY *)(Object + 175);
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&Process[3].136, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&Process[3].136);
    }
    KeAbPostRelease((ULONG_PTR)&Process[3].136);
    if ( Process->InstrumentationCallback )
    {
      _interlockedbittestandset((volatile signed __int32 *)Object, 0x19u);
    }
    if ( Process[4].ActiveGroupsMask.Masks[0] )
    {
      _interlockedbittestandset((volatile signed __int32 *)Object, 0x1Du);
    }
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&Process[1].Header.Lock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&Process[1].Header.Lock);
    }
    KeAbPostRelease((ULONG_PTR)&Process[1]);
    if ( (*a4 & 0x40) != 0 )
    {
      if ( (unsigned int)Feature_ProcesDirectSwap__private_IsEnabledDeviceUsageNoInline() )
      {
        PspChangeProcessExecutionState(Process);
      }
      else
      {
        PspChangeProcessExecutionStateLegacy(Process);
      }
    }
    ObReferenceObjectExWithTag((ULONG_PTR)Object, 2u, 1953261124LL);
    *((_DWORD *)Object + 379) = 1;
    if ( (*a4 & 1) != 0 )
    {
      KeSuspendThread((struct _KTHREAD *)Object, 0LL, 0LL);
      if ( (*Pa & 1) != 0 )
      {
        KeForceResumeThread((struct _KTHREAD *)Object);
      }
    }
    if ( ((__int64)Process[4].IdealProcessorAssignmentBlock & 1) != 0 )
    {
      KeEnableCoreIsolationMitigationPolicyThread((__int64)Object);
    }
    Thread = PspRecheckThreadOptionalXStateFeatures(Process, (__int64)Object);
    if ( Thread >= 0 )
    {
      Thread = PspRecheckThreadPasidMsrState((__int64)Process, (__int64)Object);
    }
    v54 = (char *)&AccessState[2].SecurityDescriptor + 4;
    if ( !BYTE4(AccessState[2].SecurityDescriptor) || (*a4 & 0x10) != 0 )
    {
      v35 = Process;
      v48 = 1;
    }
    else
    {
      v48 = 0;
      v35 = v59;
    }
    if ( Thread < 0
      || (Thread = SeCreateAccessStateEx(
                     0LL,
                     (__int64)v35,
                     AccessState,
                     (struct _KLOCK_ENTRIES *)&AccessState[1],
                     a5,
                     (_DWORD *)PsThreadType + 19),
          Thread < 0) )
    {
      ObfDereferenceObject(Object);
    }
    else
    {
      Thread = ObInsertObjectEx(Object, AccessState, a5, 0, v48, 0LL, 0LL);
      if ( Thread >= 0 )
      {
        ObfDereferenceObject(Object);
        v36 = *v54;
        v50 = *v54;
        if ( v56 )
        {
          if ( v36 )
          {
            RtlWriteULong64ToUser(v56, v57);
            v36 = v50;
          }
          else
          {
            *(_QWORD *)v56 = v57;
          }
        }
        if ( Destination )
        {
          v37 = Object + 161;
          if ( v36 )
          {
            RtlCopyToUser(Destination, v37, 0x10uLL);
          }
          else
          {
            RtlCopyVolatileMemory(Destination, v37, 0x10uLL);
          }
        }
      }
      if ( Thread < 0 )
      {
        SeDeleteAccessState((__int64)AccessState);
      }
    }
    v38 = Object + 178;
    if ( Thread < 0 )
    {
      if ( (_InterlockedExchangeAdd64(v38, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock(Object + 178);
        v38 = Object + 178;
      }
      KeAbPostRelease((ULONG_PTR)v38);
      if ( (*a4 & 1) != 0 )
      {
        KeForceResumeThread((struct _KTHREAD *)Object);
      }
      v39 = a6;
      if ( a6 && *a6 )
      {
        PspDeleteUserStack(Process, v40, a3, a6);
      }
    }
    else
    {
      _InterlockedOr(Pa, 2u);
      if ( (_InterlockedExchangeAdd64(v38, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock(Object + 178);
        v38 = Object + 178;
      }
      KeAbPostRelease((ULONG_PTR)v38);
      v39 = a6;
    }
    v49 = 0;
    if ( (v14 & 2) != 0 )
    {
      if ( (PerfGlobalGroupMask[0] & 1) != 0 )
      {
        EtwTraceProcess(Process, 769);
      }
      if ( Process[3].ProcessListEntry.Flink )
      {
        PoEnergyContextStart((__int64)Process);
      }
      if ( (Process[3].ActiveGroupsMask.Masks[1] & 0x100000000LL) == 0 || Process[3].Padding[5] )
      {
        v49 = PspCallProcessNotifyRoutines((_EX_RUNDOWN_REF *)Process, a7, 1);
      }
    }
    if ( (PerfGlobalGroupMask[0] & 2) != 0 )
    {
      EtwTraceThread((__int64)Object, a3, 1);
    }
    if ( (Process[3].ActiveGroupsMask.Masks[1] & 0x100000000LL) == 0 || Process[3].Padding[5] )
    {
      PspCallThreadNotifyRoutines(Object, 1, 0);
    }
    if ( Thread >= 0 )
    {
      ObjectHandle = v49;
      if ( v49 >= 0 )
      {
        ObjectHandle = PspCreateObjectHandle(Object, (__int64)AccessState, (struct _OBJECT_TYPE *)PsThreadType);
      }
      Thread = ObjectHandle;
      SeDeleteAccessState((__int64)AccessState);
      if ( Thread >= 0 )
      {
        if ( a7 )
        {
          v42 = *(_QWORD *)(a7 + 368);
          if ( v42 )
          {
            Thread = PspAssignProcessToJobList(Process, v42, *(unsigned int *)(a7 + 380));
          }
        }
        if ( Thread < 0 )
        {
          v43 = AccessState;
        }
        else
        {
          v43 = AccessState;
          if ( *v54 )
          {
            RtlWriteULong64ToUser(a10, (__int64)AccessState[2].AuxData);
          }
          else
          {
            *a10 = AccessState[2].AuxData;
          }
        }
        if ( Thread >= 0 )
        {
          goto LABEL_169;
        }
        if ( ((__int64)v43[2].SecurityDescriptor & 0x200) != 0
          || (v44 = 1, (v59[3].ActiveGroupsMask.Masks[1] & 0x100000000000LL) != 0) )
        {
          v44 = 0;
        }
        ObCloseHandle(v43[2].AuxData, v44);
        if ( v39 && (*v39 & 1) != 0 )
        {
          KeRaiseUserException(Thread, v45);
        }
      }
      if ( !_interlockedbittestandset(Pa, 0) )
      {
        LOBYTE(v14) = v14 | 8;
      }
      if ( (*((_DWORD *)Object + 29) & 0x400) != 0 )
      {
        if ( (*a4 & 1) != 0 )
        {
          KeForceResumeThread((struct _KTHREAD *)Object);
        }
      }
      else
      {
        if ( (v14 & 8) != 0 )
        {
          *((_DWORD *)Object + 374) = Thread;
        }
        KeRequestTerminationThread((__int64)Object);
      }
    }
LABEL_169:
    KeReadyThread((__int64)Object);
    return (unsigned int)Thread;
  }
  MaximumGroupCount = KeQueryMaximumGroupCount();
  Pool2 = (struct _KAFFINITY_EX *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 8LL * MaximumGroupCount + 8, '  sP');
  P = Pool2;
  if ( Pool2 )
  {
    v24 = KeQueryMaximumGroupCount();
    Pool2->Count = 1;
    Pool2->Size = v24;
    Pool2->Reserved = 0;
    memset_0(&Pool2->8, 0, 8LL * v24);
    v15 = *(_QWORD *)(a7 + 320);
    v25 = *(unsigned __int16 *)(a7 + 328);
    if ( Pool2->Count <= (unsigned __int16)v25 )
    {
      if ( Pool2->Size <= (unsigned __int16)v25 )
      {
        goto LABEL_16;
      }
      Pool2->Count = v25 + 1;
    }
    Pool2->Bitmap[v25] |= v15;
LABEL_16:
    if ( Process->PrimaryGroup != *(_WORD *)(a7 + 328) )
    {
      _interlockedbittestandset((volatile signed __int32 *)&Process->136, 0xCu);
    }
    goto LABEL_18;
  }
  v22 = 0LL;
  Thread = -1073741670;
LABEL_40:
  if ( v14 >= 0x10 )
  {
    MmExitThread((__int64)Object, 1);
  }
  if ( (v14 & 1) != 0 )
  {
    ExReleaseFastResourceShared(v22 + 56, (ULONG_PTR)v60);
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&Process[1].Header.Lock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&Process[1].Header.Lock);
  }
  KeAbPostRelease((ULONG_PTR)&Process[1]);
  if ( (_InterlockedExchangeAdd64(Object + 178, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock(Object + 178);
  }
  KeAbPostRelease((ULONG_PTR)(Object + 178));
  KeUninitThread((__int64)Object);
  if ( a6 )
  {
    if ( v57 )
    {
      MmDeleteTeb(Process, v57);
    }
    if ( *a6 )
    {
      PspDeleteUserStack(Process, v27, a3, a6);
    }
  }
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  if ( (Process[1].DirectoryTableBase & 0x4000000800000000LL) != 0 )
  {
    return (unsigned int)-1073741558;
  }
  return (unsigned int)Thread;
}
