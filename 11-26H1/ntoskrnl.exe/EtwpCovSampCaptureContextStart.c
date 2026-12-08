/*
 * XREFs of EtwpCovSampCaptureContextStart
 * Callers:
 *     EtwpCoverageSamplerStart
 * Callees:
 *     __security_check_cookie
 *     EtwpCovSampCaptureFreeLookasides
 *     EtwpCovSampLookasideControlInitialize
 *     EtwpCovSampLookasideGrow
 *     EtwpCovSampLookasideInitialize
 *     EtwpCovSampStackHashTableAlloc
 *     EtwpCovSampStrideSamplerInitialize
 *     ExAllocatePool2
 *     ExGenRandom
 *     ExSaAllocate
 *     InitializeSListHead
 *     KeInitializeDpc
 *     KeInitializeEvent
 *     KeQueryMaximumProcessorCountEx
 *     KeSetBasePriorityThread
 *     memset_0
 *     ObCloseHandle
 *     ObReferenceObjectByHandle
 *     PsCreateSystemThreadEx
 *     ZwSetInformationThread
 */

__int64 __fastcall EtwpCovSampCaptureContextStart(_DWORD *a1)
{
  PVOID *v1; // rdi
  PVOID *Pool2; // rax
  int SystemThread; // ebx
  volatile __int32 **v5; // r12
  int v6; // edx
  PVOID v7; // rax
  __int64 *v8; // r14
  __int64 v9; // rax
  int v10; // ebx
  ULONG MaximumProcessorCount; // eax
  ULONG v12; // r9d
  ULONG v13; // r15d
  unsigned __int64 v14; // rax
  unsigned int v15; // edx
  unsigned int v16; // edx
  unsigned int v17; // ecx
  unsigned __int64 v18; // rbx
  volatile __int32 *v19; // rsi
  ULONG v21; // [rsp+50h] [rbp-19h]
  HANDLE Handle; // [rsp+58h] [rbp-11h] BYREF
  PVOID Object; // [rsp+60h] [rbp-9h] BYREF
  _DWORD ThreadInformation[4]; // [rsp+68h] [rbp-1h] BYREF

  v1 = (PVOID *)qword_140F03D28;
  Handle = 0LL;
  if ( !qword_140F03D28 )
  {
    Pool2 = (PVOID *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x540uLL, 'VwtE');
    v1 = Pool2;
    if ( !Pool2 )
    {
      SystemThread = -1073741670;
      goto LABEL_31;
    }
    memset_0(Pool2, 0, 0x540uLL);
    v1[1] = (PVOID)-1LL;
    KeInitializeEvent((PRKEVENT)(v1 + 130), NotificationEvent, 0);
    KeInitializeDpc((PRKDPC)(v1 + 122), (PKDEFERRED_ROUTINE)EtwpCovSampCaptureRebalanceDpc, v1);
    InitializeSListHead((PSLIST_HEADER)v1 + 67);
    KeInitializeEvent((PRKEVENT)v1 + 46, NotificationEvent, 0);
    KeInitializeDpc((PRKDPC)(v1 + 141), (PKDEFERRED_ROUTINE)EtwpCovSampCaptureQueueDpc, v1);
    KeInitializeDpc((PRKDPC)(v1 + 149), (PKDEFERRED_ROUTINE)EtwpCovSampCaptureCleanupDpc, v1);
    KeInitializeEvent((PRKEVENT)(v1 + 157), NotificationEvent, 0);
    *((_DWORD *)v1 + 323) = (*a1 >> 11) & 1;
    qword_140F03D28 = (__int64)v1;
  }
  v5 = (volatile __int32 **)(v1 + 118);
  v1[119] = v1 + 118;
  v1[118] = v1 + 118;
  v1[121] = v1 + 120;
  v1[120] = v1 + 120;
  EtwpCovSampLookasideControlInitialize(
    (__int64)v1,
    (__int64)(v1 + 80),
    (__int64)EtwpCovSampCaptureAllocateApc,
    (unsigned int)(3 * a1[9]) >> 2,
    a1[9]);
  EtwpCovSampLookasideControlInitialize(
    (__int64)v1,
    (__int64)(v1 + 90),
    (__int64)EtwpCovSampCaptureAllocateCaptureBuffer,
    (unsigned int)(3 * a1[8]) >> 2,
    a1[8]);
  v6 = a1[19];
  if ( v6 )
  {
    EtwpCovSampStackHashTableAlloc(v1 + 165, v6);
    EtwpCovSampStackHashTableAlloc(v1 + 166, a1[19]);
    v7 = v1[165];
    if ( !v7 || !v1[166] )
    {
      SystemThread = -1073741670;
      v8 = (__int64 *)(v1 + 1);
      goto LABEL_12;
    }
    v1[164] = v7;
    v1[167] = (PVOID)(unsigned int)ExGenRandom(0);
  }
  v8 = (__int64 *)(v1 + 1);
  if ( v1[1] == (PVOID)-1LL )
  {
    v9 = ExSaAllocate(0x158u, 0);
    if ( v9 == -1 )
    {
      SystemThread = -1073741670;
      goto LABEL_12;
    }
    *v8 = v9;
  }
  if ( !*v1 )
  {
    SystemThread = PsCreateSystemThreadEx(
                     (__int64)&Handle,
                     0x1FFFFF,
                     0LL,
                     0LL,
                     0LL,
                     (__int64)EtwpCovSampCaptureWorkerThread,
                     (__int64)v1,
                     0LL,
                     0LL);
    if ( SystemThread >= 0 )
    {
      Object = 0LL;
      ObReferenceObjectByHandle(Handle, 0x1FFFFFu, (POBJECT_TYPE)PsThreadType, 0, &Object, 0LL);
      *v1 = Object;
      ThreadInformation[0] = 1;
      ThreadInformation[1] = 1;
      ThreadInformation[2] = 1;
      ZwSetInformationThread(Handle, ThreadIdealProcessorEx|ThreadIsIoPending, ThreadInformation, 0xCu);
      goto LABEL_19;
    }
LABEL_12:
    if ( *v8 != -1 )
    {
      EtwpCovSampCaptureFreeLookasides((_SLIST_HEADER *)v1);
    }
    goto LABEL_31;
  }
LABEL_19:
  v10 = *a1 & 0x200;
  KeSetBasePriorityThread((PKTHREAD)*v1, (v10 != 0) - 1);
  *((_DWORD *)v1 + 326) = v10 != 0;
  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  v12 = 0;
  v13 = MaximumProcessorCount;
  v21 = 0;
  if ( MaximumProcessorCount )
  {
    do
    {
      v14 = *v8;
      v15 = *v8;
      LODWORD(Object) = 0;
      v16 = (v15 >> 13) & 0x3FFFF;
      _BitScanReverse(&v17, v16);
      v18 = (*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(ExSaPageArrays + 8LL * v12) + 8LL * (v17 - 2))
                       + 8LL * (v16 ^ (1 << v17))
                       + 8)
           + 8 * ((v14 >> 4) & 0x1FF)
           + 15) & 0xFFFFFFFFFFFFFFF0uLL;
      memset_0((void *)(v18 | 8), 0, 0x148uLL);
      *(_QWORD *)v18 = 0LL;
      EtwpCovSampLookasideInitialize((__int64)v1, v18 + 16, (_DWORD *)v1 + 160);
      EtwpCovSampLookasideInitialize((__int64)v1, v18 + 80, (_DWORD *)v1 + 180);
      EtwpCovSampStrideSamplerInitialize(v18 + 144, a1[10], a1[11]);
      EtwpCovSampStrideSamplerInitialize(v18 + 184, a1[12], a1[13]);
      EtwpCovSampStrideSamplerInitialize(v18 + 224, a1[14], a1[15]);
      EtwpCovSampStrideSamplerInitialize(v18 + 264, a1[16], a1[17]);
      v12 = v21 + 1;
      v21 = v12;
    }
    while ( v12 < v13 );
    v5 = (volatile __int32 **)(v1 + 118);
  }
  EtwpCovSampLookasideControlInitialize(
    (__int64)v1,
    (__int64)(v1 + 100),
    (__int64)EtwpCovSampCaptureAllocateSampleBuffer,
    (3 * a1[7] * v13) >> 2,
    a1[7] * v13);
  EtwpCovSampLookasideInitialize((__int64)v1, (__int64)(v1 + 110), (_DWORD *)v1 + 200);
  *((_DWORD *)v1 + 266) = SharedUserData.TickCount.LowPart;
  *((_DWORD *)v1 + 267) = SharedUserData.TickCount.LowPart;
  *((_DWORD *)v1 + 322) = 0;
  *((_DWORD *)v1 + 324) = a1[18];
  *((_DWORD *)v1 + 325) = a1[6];
  _InterlockedExchange((volatile __int32 *)v1 + 320, 1);
  v19 = *v5;
  *((_DWORD *)v1 + 321) = 0;
  while ( v19 != (volatile __int32 *)v5 )
  {
    _InterlockedExchange(v19 + 6, 1);
    *((_DWORD *)v19 + 7) = 0;
    while ( *((_DWORD *)v19 + 9) < *(_DWORD *)(*((_QWORD *)v19 + 2) + 56LL)
         && *((_DWORD *)v19 + 9) < *((_DWORD *)v19 + 10) )
    {
      SystemThread = EtwpCovSampLookasideGrow((__int64)v1, (__int64)(v19 - 4));
      if ( SystemThread < 0 )
      {
        goto LABEL_12;
      }
    }
    v19 = *(volatile __int32 **)v19;
  }
  SystemThread = 0;
LABEL_31:
  if ( Handle )
  {
    ObCloseHandle(Handle, 0);
  }
  return (unsigned int)SystemThread;
}
