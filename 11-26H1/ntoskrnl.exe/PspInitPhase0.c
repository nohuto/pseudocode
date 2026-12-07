/*
 * XREFs of PspInitPhase0
 * Callers:
 *     PsInitSystem
 * Callees:
 *     CmSiRWLockInitialize
 *     ExAllocatePool2
 *     ExCreateHandleTable
 *     Feature_OutsideInProtection__private_IsEnabledDeviceUsageNoInline
 *     memset_0
 *     ObCloseHandle
 *     ObCreateObjectType
 *     ObReferenceObjectByHandle
 *     PsChangeQuantumTable
 *     PsCreateSystemThread
 *     PspCreateProcess
 *     PspInitializeCpuPartitionsPhase0
 *     PspInitializeJobStructures
 *     PspInitializeSiloStructures
 *     PspInitializeSystemPartitionPhase0
 *     PspIumInitialize
 *     PspSetProcessObjectTypePolicy
 *     PspSetThreadObjectTypePolicy
 *     PspTlsInitialize
 *     PspValidateMitigationAuditOptions
 *     PspValidateMitigationOptions
 *     RtlInitUnicodeString
 *     strcpy_s
 */

char __fastcall PspInitPhase0(PVOID StartContext)
{
  __int64 v2; // r9
  unsigned __int64 v3; // r8
  char v4; // cl
  unsigned __int64 v5; // rax
  __int64 i; // r8
  int v7; // eax
  size_t v8; // rbx
  __int64 j; // rax
  __int64 v10; // rax
  __int64 k; // rax
  __int64 v12; // rax
  __int64 m; // rax
  __int64 v14; // r8
  struct _KLOCK_ENTRIES *v15; // r9
  __int64 v16; // rax
  _KPROCESS *Process; // rcx
  __int64 v18; // rcx
  __int64 v19; // rcx
  unsigned int v20; // ebx
  _QWORD *v21; // rbx
  void *v22; // rcx
  NTSTATUS v23; // eax
  PVOID v24; // rcx
  PEPROCESS v25; // rbx
  UNICODE_STRING DestinationString; // [rsp+50h] [rbp-B0h] BYREF
  int v28; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v29; // [rsp+64h] [rbp-9Ch]
  __int128 v30; // [rsp+6Ch] [rbp-94h]
  int v31; // [rsp+7Ch] [rbp-84h]
  int v32; // [rsp+80h] [rbp-80h]
  int v33; // [rsp+84h] [rbp-7Ch]
  int v34; // [rsp+88h] [rbp-78h]
  int v35; // [rsp+8Ch] [rbp-74h]
  __int64 (__fastcall *v36)(); // [rsp+98h] [rbp-68h]
  void (__fastcall *v37)(__int64, __int64, __int64, __int64); // [rsp+A0h] [rbp-60h]
  void (__fastcall *v38)(__int64); // [rsp+A8h] [rbp-58h]
  int v39; // [rsp+D8h] [rbp-28h]
  __int128 v40; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v41; // [rsp+F0h] [rbp-10h]
  int v42; // [rsp+F8h] [rbp-8h]
  char v43; // [rsp+FCh] [rbp-4h]
  int v44; // [rsp+100h] [rbp+0h]
  char v45; // [rsp+104h] [rbp+4h]
  int v46; // [rsp+108h] [rbp+8h]
  char v47; // [rsp+10Ch] [rbp+Ch]
  _OWORD v48[5]; // [rsp+110h] [rbp+10h]
  PVOID Object; // [rsp+178h] [rbp+78h] BYREF
  HANDLE ThreadHandle; // [rsp+180h] [rbp+80h] BYREF

  DWORD2(v40) = 2;
  ThreadHandle = 0LL;
  DestinationString = 0LL;
  LODWORD(v40) = 0;
  v48[0] = _mm_load_si128((const __m128i *)&_xmm);
  BYTE4(v40) = 1;
  v2 = 0LL;
  BYTE12(v40) = 3;
  PspHardenedMitigationOptionsMap = 0LL;
  LODWORD(v41) = 3;
  BYTE4(v41) = 1;
  v42 = 1;
  v43 = 1;
  v44 = 4;
  v45 = 1;
  v46 = 5;
  v47 = 1;
  v48[1] = _mm_load_si128((const __m128i *)&_xmm);
  PspMinimumWorkingSet = 50LL;
  PspMaximumWorkingSet = 345LL;
  qword_140FC2698 = 0LL;
  do
  {
    v3 = (unsigned __int64)(unsigned int)(4 * *((_DWORD *)&v40 + 2 * v2)) >> 6;
    v4 = (4 * *((_BYTE *)&v40 + 8 * v2)) & 0x3F;
    v5 = (unsigned __int64)*((unsigned __int8 *)&v40 + 8 * v2++ + 4) << v4;
    *((_QWORD *)&PspHardenedMitigationOptionsMap + v3) = ~(3LL << v4) & *((_QWORD *)&PspHardenedMitigationOptionsMap + v3) | v5;
  }
  while ( v2 != 6 );
  if ( (unsigned int)PspSystemMitigationOptionsLength < 0x18 )
  {
    memset_0(
      (void *)(0x140000000LL + (unsigned int)PspSystemMitigationOptionsLength + 16523784LL),
      0,
      24LL - (unsigned int)PspSystemMitigationOptionsLength);
  }
  v40 = PspSystemMitigationOptions;
  PspSystemMitigationOptionsLength = 24;
  v41 = qword_140FC2218;
  if ( (int)PspValidateMitigationOptions(&v40, 1) < 0 )
  {
    PspSystemMitigationOptions = 0LL;
    qword_140FC2218 = 0LL;
  }
  for ( i = 0LL; i != 8; ++i )
  {
    v7 = *((_DWORD *)v48 + i);
    *((_QWORD *)&PspSystemMitigationOptions + ((unsigned __int64)(unsigned int)(4 * v7) >> 6)) &= ~(3LL << (4 * (unsigned __int8)v7));
  }
  v8 = (unsigned int)PspSystemMitigationAuditOptionsLength;
  if ( (unsigned int)PspSystemMitigationAuditOptionsLength < 0x18 )
  {
    memset_0(
      (char *)&PspSystemMitigationAuditOptions + (unsigned int)PspSystemMitigationAuditOptionsLength,
      0,
      24LL - (unsigned int)PspSystemMitigationAuditOptionsLength);
  }
  v40 = PspSystemMitigationAuditOptions;
  v41 = qword_140FC2488;
  if ( (int)PspValidateMitigationAuditOptions(&v40) < 0 )
  {
    memset_0(&PspSystemMitigationAuditOptions, 0, v8);
  }
  for ( j = 0LL; j != 64; j = v10 + 1 )
  {
    CmSiRWLockInitialize((PRTL_RUN_ONCE)&PspCreateThreadNotifyRoutine[j]);
  }
  for ( k = 0LL; k != 64; k = v12 + 1 )
  {
    CmSiRWLockInitialize((PRTL_RUN_ONCE)&PspCreateProcessNotifyRoutine[k]);
  }
  for ( m = 0LL; m != 64; m = v16 + 1 )
  {
    CmSiRWLockInitialize((PRTL_RUN_ONCE)&PspLoadImageNotifyRoutine[m]);
  }
  PsChangeQuantumTable(0, (unsigned int)PsRawPrioritySeparation, v14, v15);
  PspActiveProcessLock = 0LL;
  qword_140F0B468 = (__int64)&PsActiveProcessHead;
  PsActiveProcessHead = (__int64)&PsActiveProcessHead;
  qword_140F0B398 = (__int64)&PsActiveSessionHead;
  PsActiveSessionHead = (__int64)&PsActiveSessionHead;
  Process = KeGetCurrentThread()->ApcState.Process;
  PsIdleProcess = Process;
  *(_QWORD *)&Process[1].Header.Lock = 0LL;
  Process[1].ProfileListHead.Blink = 0LL;
  Process->KernelTime = 0LL;
  PspSessionIdBitmap.SizeOfBitMap = 128;
  PspSessionIdBitmap.Buffer = (unsigned int *)&PspSessionIdBuffer;
  PspSessionIdBuffer = 0LL;
  PspSessionIdNodes = 0LL;
  if ( (unsigned __int8)Win32kAsyncProcessFreezeThawSupportIsActive() )
  {
    PsFreezeWorkGlobals = 0LL;
    qword_140F0B3F8 = (__int64)&qword_140F0B3F0;
    qword_140F0B3F0 = (__int64)&qword_140F0B3F0;
    stru_140F0B400.WorkerRoutine = (void (__fastcall *)(void *))PspPostFreezeOperationWorker;
    stru_140F0B400.Parameter = &PsFreezeWorkGlobals;
    stru_140F0B400.List.Blink = 0LL;
    qword_140F0B3E8 = 0LL;
    stru_140F0B400.List.Flink = 0LL;
  }
  PspQosChangeNotifyWorkGlobals = 0LL;
  stru_140F0B438.WorkerRoutine = (void (__fastcall *)(void *))PspProcessQosChangeNotificationWorker;
  stru_140F0B438.List.Blink = 0LL;
  qword_140F0B428 = 0LL;
  qword_140F0B430 = 0LL;
  stru_140F0B438.Parameter = 0LL;
  stru_140F0B438.List.Flink = 0LL;
  memset_0(&v28, 0, 0x80uLL);
  LOWORD(v28) = 128;
  v33 = 512;
  RtlInitUnicodeString(&DestinationString, L"Session");
  v35 = 40;
  v31 = 983043;
  v38 = (void (__fastcall *)(__int64))PsSessionObjectDelete;
  BYTE2(v28) = 12;
  v30 = PspSessionMapping;
  if ( (int)ObCreateObjectType(&DestinationString, &v28, 0LL, &MmSessionObjectType) >= 0 )
  {
    RtlInitUnicodeString(&DestinationString, L"Job");
    BYTE2(v28) &= 0x7Bu;
    v38 = PspJobDelete;
    v29 = 2048LL;
    v37 = (void (__fastcall *)(__int64, __int64, __int64, __int64))&PspJobClose;
    v34 = 0;
    v35 = 1848;
    v31 = 2031679;
    v30 = PspJobMapping;
    v39 = 1;
    if ( (int)ObCreateObjectType(&DestinationString, &v28, 0LL, &PsJobType) >= 0 )
    {
      HIDWORD(v29) = 176;
      RtlInitUnicodeString(&DestinationString, L"Process");
      BYTE2(v28) |= 0xC2u;
      v38 = (void (__fastcall *)(__int64))PspProcessDelete;
      LODWORD(v29) = 32;
      v36 = (__int64 (__fastcall *)())PspProcessOpen;
      v34 = 4096;
      v37 = (void (__fastcall *)(__int64, __int64, __int64, __int64))&PspProcessClose;
      v35 = 2112;
      v31 = 0x1FFFFF;
      v32 = 1052672;
      v30 = PspProcessMapping;
      v39 = 3;
      if ( (int)ObCreateObjectType(&DestinationString, &v28, 0LL, &PsProcessType) >= 0
        && (!(unsigned int)Feature_OutsideInProtection__private_IsEnabledDeviceUsageNoInline()
         || (int)PspSetProcessObjectTypePolicy(v18) >= 0) )
      {
        RtlInitUnicodeString(&DestinationString, L"Thread");
        BYTE2(v28) |= 0x80u;
        v38 = (void (__fastcall *)(__int64))PspThreadDelete;
        LODWORD(v29) = 4;
        v36 = (__int64 (__fastcall *)())PspThreadOpen;
        v34 = 0;
        v35 = 1944;
        v37 = 0LL;
        v31 = 0x1FFFFF;
        v32 = 1054720;
        v30 = PspThreadMapping;
        v39 = 3;
        if ( (int)ObCreateObjectType(&DestinationString, &v28, 0LL, &PsThreadType) >= 0
          && (!(unsigned int)Feature_OutsideInProtection__private_IsEnabledDeviceUsageNoInline()
           || (int)PspSetThreadObjectTypePolicy(v19) >= 0) )
        {
          RtlInitUnicodeString(&DestinationString, L"Partition");
          memset_0(&v28, 0, 0x80uLL);
          LOWORD(v28) = 128;
          v36 = PspOpenPartitionHandle;
          BYTE2(v28) = 12;
          v37 = PspClosePartitionHandle;
          HIDWORD(v29) = 16;
          v38 = (void (__fastcall *)(__int64))PspDeletePartition;
          v31 = 2031619;
          v33 = 512;
          v30 = PspPartitionMapping;
          v35 = 144;
          if ( (int)ObCreateObjectType(&DestinationString, &v28, 0LL, &PsPartitionType) >= 0 )
          {
            memset_0(&v28, 0, 0x80uLL);
            v33 = 512;
            v20 = 0;
            LOWORD(v28) = 128;
            v30 = PspMemReserveMapping;
            HIDWORD(v29) = 176;
            v31 = 983043;
            BYTE2(v28) = 2;
            while ( 1 )
            {
              v35 = PspMemoryReserveObjectSizes[v20];
              if ( (int)ObCreateObjectType(
                          (const UNICODE_STRING *)&PspMemoryReserveObjectNames[2 * v20],
                          &v28,
                          0LL,
                          &PspMemoryReserveObjectTypes + v20) < 0 )
              {
                break;
              }
              if ( (int)++v20 >= 2 )
              {
                RtlInitUnicodeString(&DestinationString, L"ActivityReference");
                memset_0(&v28, 0, 0x80uLL);
                LOWORD(v28) = 128;
                v33 = 1;
                v34 = 8;
                HIDWORD(v29) = 402;
                v31 = 2031616;
                v30 = PspActivityReferenceMapping;
                v37 = (void (__fastcall *)(__int64, __int64, __int64, __int64))PspCloseActivityReference;
                BYTE2(v28) = 4;
                if ( (int)ObCreateObjectType(&DestinationString, &v28, 0LL, &PspActivityReferenceObjectType) >= 0 )
                {
                  RtlInitUnicodeString(&DestinationString, L"ProcessStateChange");
                  memset_0(&v28, 0, 0x80uLL);
                  LOWORD(v28) = 128;
                  BYTE2(v28) = 6;
                  HIDWORD(v29) = 146;
                  v31 = 983041;
                  v33 = 1;
                  v34 = 24;
                  v36 = 0LL;
                  v30 = PspProcessStateChangeMapping;
                  v37 = 0LL;
                  v38 = (void (__fastcall *)(__int64))PspDeleteProcessStateChange;
                  if ( (int)ObCreateObjectType(&DestinationString, &v28, 0LL, &PspProcessStateChangeType) >= 0 )
                  {
                    RtlInitUnicodeString(&DestinationString, L"ThreadStateChange");
                    memset_0(&v28, 0, 0x80uLL);
                    LOWORD(v28) = 128;
                    BYTE2(v28) = 6;
                    HIDWORD(v29) = 146;
                    v31 = 983041;
                    v33 = 1;
                    v30 = PspThreadStateChangeMapping;
                    v34 = 24;
                    v36 = 0LL;
                    v37 = 0LL;
                    v38 = (void (__fastcall *)(__int64))PspDeleteThreadStateChange;
                    if ( (int)ObCreateObjectType(&DestinationString, &v28, 0LL, &PspThreadStateChangeType) >= 0 )
                    {
                      RtlInitUnicodeString(&DestinationString, L"CpuPartition");
                      memset_0(&v28, 0, 0x80uLL);
                      LOWORD(v28) = 128;
                      BYTE2(v28) = 4;
                      HIDWORD(v29) = 128;
                      v31 = 983047;
                      v33 = 512;
                      v35 = 40;
                      v30 = PspCpuPartitionMapping;
                      v36 = 0LL;
                      v37 = 0LL;
                      v38 = PspDeleteCpuPartition;
                      if ( (int)ObCreateObjectType(&DestinationString, &v28, 0LL, &PsCpuPartitionType) >= 0 )
                      {
                        RtlInitUnicodeString(&DestinationString, L"SchedulerSharedData");
                        memset_0(&v28, 0, 0x80uLL);
                        LOWORD(v28) = 128;
                        BYTE2(v28) = 6;
                        HIDWORD(v29) = 146;
                        v31 = 983041;
                        v33 = 512;
                        v30 = PspSchedulerSharedDataMapping;
                        v34 = 248;
                        v36 = 0LL;
                        v37 = 0LL;
                        v38 = (void (__fastcall *)(__int64))PspSchedulerSharedDataRegionDelete;
                        if ( (int)ObCreateObjectType(&DestinationString, &v28, 0LL, &PspSchedulerSharedDataType) >= 0 )
                        {
                          if ( PspInitializeJobStructures() )
                          {
                            if ( PspInitializeSiloStructures() )
                            {
                              qword_140FC21B0 = 0LL;
                              qword_140FC21A8 = (__int64)&PspWorkingSetChangeHead;
                              PspWorkingSetChangeHead = (__int64)&PspWorkingSetChangeHead;
                              PspAffinityUpdateLock = 0LL;
                              PspCidTable = (__int64)ExCreateHandleTable(0LL, 0);
                              if ( PspCidTable )
                              {
                                CmSiRWLockInitialize(&PsWin32CallBack);
                                CmSiRWLockInitialize(&PsWin32NullCallBack);
                                *(_BYTE *)(PspCidTable + 44) |= 1u;
                                qword_140F0B370 = (__int64)PspReaper;
                                qword_140F0B3B0 = (__int64)PspProcessRundownWorker;
                                PspProcessRundownCacheWorkItem.WorkerRoutine = (void (__fastcall *)(void *))PspProcessRundownWorkerSingle;
                                PsReaperListHead = 0LL;
                                qword_140F0B378 = 0LL;
                                PsReaperWorkItem = 0LL;
                                qword_140F0B3B8 = 0LL;
                                PspProcessRundownWorkItem = 0LL;
                                PspProcessRundownCacheWorkItem.Parameter = 0LL;
                                PspProcessRundownCacheWorkItem.List.Flink = 0LL;
                                if ( (int)PspTlsInitialize() >= 0 )
                                {
                                  PspBootAccessToken = (PVOID)(*((_QWORD *)PsIdleProcess + 73) & 0xFFFFFFFFFFFFFFF0uLL);
                                  if ( (int)PspInitializeSystemPartitionPhase0() >= 0 )
                                  {
                                    v21 = PspSystemPartition;
                                    if ( (int)PspInitializeCpuPartitionsPhase0() >= 0
                                      && PspCreateProcess(v21 + 16, 0x1FFFFF, 0LL, 0LL, 0, 0, 0LL, 0LL, 0LL) >= 0 )
                                    {
                                      v22 = (void *)v21[16];
                                      Object = 0LL;
                                      v23 = ObReferenceObjectByHandle(
                                              v22,
                                              0,
                                              (POBJECT_TYPE)PsProcessType,
                                              0,
                                              &Object,
                                              0LL);
                                      v24 = Object;
                                      v21[15] = Object;
                                      if ( v23 >= 0 )
                                      {
                                        PsInitialSystemProcess = (PEPROCESS)v24;
                                        _InterlockedOr((volatile signed __int32 *)v24 + 468, 0x40000000u);
                                        _InterlockedOr(
                                          (volatile signed __int32 *)&PsInitialSystemProcess[4].ThreadListHead.Flink + 1,
                                          0x2000u);
                                        _InterlockedOr(
                                          (volatile signed __int32 *)&PsInitialSystemProcess[3].ActiveGroupsMask.Masks[1]
                                        + 1,
                                          0x1000u);
                                        strcpy_s((char *)PsIdleProcess + 824, 0xFuLL, "Idle");
                                        strcpy_s((char *)&PsInitialSystemProcess[1].SecureState, 0xFuLL, "System");
                                        v25 = PsInitialSystemProcess;
                                        v25[1].LastRebalanceQpc = (unsigned __int64)ExAllocatePool2(
                                                                                      POOL_FLAG_NON_PAGED,
                                                                                      0x10uLL,
                                                                                      'aPeS');
                                        if ( PsInitialSystemProcess[1].LastRebalanceQpc )
                                        {
                                          if ( PsCreateSystemThread(
                                                 &ThreadHandle,
                                                 0x1FFFFFu,
                                                 0LL,
                                                 0LL,
                                                 0LL,
                                                 Phase1Initialization,
                                                 StartContext) >= 0 )
                                          {
                                            ObCloseHandle(ThreadHandle, 0);
                                            if ( PspIumInitialize() )
                                            {
                                              PsVmProcessorHostTransitionEvent = 0LL;
                                              return 1;
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
                return 0;
              }
            }
          }
        }
      }
    }
  }
  return 0;
}
