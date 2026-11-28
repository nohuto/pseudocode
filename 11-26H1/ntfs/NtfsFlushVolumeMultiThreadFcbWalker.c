/*
 * XREFs of NtfsFlushVolumeMultiThreadFcbWalker @ 0x140033928
 * Callers:
 *     NtfsFlushVolume @ 0x140179C1C (NtfsFlushVolume.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     memset @ 0x14005A640 (memset.c)
 */

void __fastcall NtfsFlushVolumeMultiThreadFcbWalker(__int64 a1, __int64 a2, int a3, __int64 a4, unsigned int a5)
{
  char *PoolWithTag; // rsi
  unsigned int i; // ebx
  struct _WORK_QUEUE_ITEM *v11; // rcx
  __int64 v12; // rdx
  _BYTE v13[176]; // [rsp+40h] [rbp-B8h] BYREF

  memset(v13, 0, sizeof(v13));
  *(_QWORD *)v13 = a2;
  *(_QWORD *)&v13[8] = a4;
  *(_DWORD *)&v13[100] = a3;
  *(_QWORD *)&v13[152] = *(_QWORD *)(a1 + 112);
  *(_QWORD *)&v13[160] = KeGetCurrentThread();
  *(_DWORD *)&v13[40] = 1;
  *(_QWORD *)&v13[48] = 0LL;
  *(_DWORD *)&v13[56] = 0;
  KeInitializeEvent((PRKEVENT)&v13[64], SynchronizationEvent, 0);
  KeInitializeEvent((PRKEVENT)&v13[104], NotificationEvent, 0);
  KeInitializeEvent((PRKEVENT)&v13[128], SynchronizationEvent, 0);
  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)528, 32LL * a5, 0x3066744Eu);
  do
  {
    *(_QWORD *)&v13[24] = 0LL;
    _InterlockedIncrement((volatile signed __int32 *)&v13[20]);
    if ( *(_DWORD *)&v13[16] )
    {
      v13[32] = 0;
      KeSetEvent((PRKEVENT)&v13[104], 0, 0);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)&v13[20], 0xFFFFFFFF) != 1 )
        KeWaitForSingleObject(&v13[128], Executive, 0, 0, 0LL);
    }
    else
    {
      for ( i = 0; i < a5; ++i )
      {
        _InterlockedIncrement((volatile signed __int32 *)&v13[20]);
        v11 = (struct _WORK_QUEUE_ITEM *)&PoolWithTag[32 * i];
        v11->WorkerRoutine = (PWORKER_THREAD_ROUTINE)NtfsFlushVolumeMultiThreadFcbWalkerWorker;
        v11->Parameter = v13;
        v11->List.Flink = 0LL;
        ExQueueWorkItem(v11, CriticalWorkQueue);
      }
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)&v13[20], 0xFFFFFFFF) != 1 )
        KeWaitForSingleObject(&v13[128], Executive, 0, 0, 0LL);
      if ( v13[168] )
        *(_QWORD *)(a1 + 16) |= 0x20000uLL;
      *(_DWORD *)&v13[20] = a5;
    }
    if ( *(_DWORD *)&v13[96] && *(_DWORD *)&v13[16] )
    {
      v12 = *(unsigned int *)&v13[96];
      if ( NtfsStatusDebugFlags
        && (((*(_DWORD *)&v13[96] - 294) & 0xFFFFFFFA) != 0 || *(_DWORD *)&v13[96] == 295)
        && *(_DWORD *)&v13[96] < 0xFFFFFFED
        && *(_DWORD *)&v13[96] != -1073741608
        && *(_DWORD *)&v13[96] != -1073741802
        && *(_DWORD *)&v13[96] != -1073741807
        && (unsigned int)(*(_DWORD *)&v13[96] + 2147483643) > 1
        && *(_DWORD *)&v13[96] != 259 )
      {
        NtfsStatusTraceAndDebugInternal(a1, *(unsigned int *)&v13[96], 0x110E8Bu);
        v12 = *(unsigned int *)&v13[96];
      }
      NtfsRaiseStatusInternal(a1, v12, 0LL, 0LL, 1117835LL);
    }
    ++*(_DWORD *)&v13[16];
  }
  while ( *(_DWORD *)&v13[16] < 2u );
  ExFreePoolWithTag(PoolWithTag, 0);
}
