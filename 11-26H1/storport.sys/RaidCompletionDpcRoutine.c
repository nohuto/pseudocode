/*
 * XREFs of RaidCompletionDpcRoutine
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0pzqqxxtt_EtwWriteTransfer
 *     RaidAdapterFindUnit
 *     RaidAdapterRestartQueues
 *     RaidResumeAdapterQueue
 *     RaidResumeUnitQueue
 *     RaidUnitRestartQueue
 *     StorPurgeEventQueue
 */

void __fastcall RaidCompletionDpcRoutine(
        _KDPC *Dpc,
        _QWORD *DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  __int64 v4; // rdi
  int v5; // esi
  unsigned int v6; // r12d
  LARGE_INTEGER v7; // rbx
  LARGE_INTEGER PerformanceCounter; // rax
  unsigned __int64 v9; // rdx
  __int64 *i; // r15
  int v11; // eax
  LARGE_INTEGER v12; // rax
  unsigned __int64 v13; // r10
  __int64 v14; // r8
  __int64 *Unit; // rax
  __int64 v16; // rbx
  __int64 v17; // [rsp+28h] [rbp-90h]
  __int64 v18; // [rsp+30h] [rbp-88h]
  __int64 v19; // [rsp+48h] [rbp-70h]
  __int64 v20; // [rsp+50h] [rbp-68h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+68h] [rbp-50h] BYREF
  int v22; // [rsp+C8h] [rbp+10h]
  LARGE_INTEGER PerformanceFrequency; // [rsp+D0h] [rbp+18h] BYREF
  PVOID v24; // [rsp+D8h] [rbp+20h]

  v24 = SystemArgument2;
  v4 = DeferredContext[8];
  HIBYTE(v22) = 0;
  v5 = (int)SystemArgument1;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v6 = 0;
  v7.QuadPart = 0LL;
  if ( StorEtwLoggingEnabled && (byte_1401784B3 & 4) != 0 )
  {
    if ( UseQPCTime )
    {
      PerformanceCounter = KeQueryPerformanceCounter(0LL);
    }
    else
    {
      PerformanceCounter.QuadPart = KeQueryUnbiasedInterruptTime();
    }
    v7 = PerformanceCounter;
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v4 + 136), &LockHandle);
  for ( i = *(__int64 **)(v4 + 144); i != (__int64 *)(v4 + 144); i = (__int64 *)*i )
  {
    v11 = *((_DWORD *)i + 10);
    HIBYTE(v22) = HIBYTE(v11);
    if ( (BYTE2(v5) == 0xFF || BYTE2(v5) == (_BYTE)v11)
      && (BYTE1(v5) == 0xFF || BYTE1(v5) == BYTE1(v11))
      && ((_BYTE)v5 == 0xFF || (_BYTE)v5 == BYTE2(v11)) )
    {
      v6 = StorPurgeEventQueue((unsigned int *)i[62], v9, (char)v24);
    }
    if ( StorEtwLoggingEnabled && (byte_1401784B3 & 4) != 0 && v6 >= 0x19 )
    {
      PerformanceFrequency.QuadPart = 1LL;
      if ( UseQPCTime )
      {
        v12 = KeQueryPerformanceCounter(&PerformanceFrequency);
      }
      else
      {
        v12.QuadPart = KeQueryUnbiasedInterruptTime();
      }
      if ( v12.QuadPart <= 0 || v12.QuadPart >= v7.QuadPart )
      {
        v13 = v12.QuadPart - v7.QuadPart;
      }
      else
      {
        v13 = v12.QuadPart - v7.QuadPart - 1;
      }
      if ( UseQPCTime )
      {
        v14 = 0LL;
        if ( PerformanceFrequency.QuadPart && v13 )
        {
          v9 = 10000 * (1000 * (v13 % PerformanceFrequency.QuadPart) % PerformanceFrequency.QuadPart)
             % PerformanceFrequency.QuadPart;
          v14 = 10000
              * (1000 * (v13 % PerformanceFrequency.QuadPart) % PerformanceFrequency.QuadPart)
              / PerformanceFrequency.QuadPart
              + 10000
              * (1000 * (v13 % PerformanceFrequency.QuadPart) / PerformanceFrequency.QuadPart
               + 1000 * (v13 / PerformanceFrequency.QuadPart));
        }
      }
      else
      {
        v14 = v13;
      }
      if ( (byte_1401784B3 & 4) != 0 )
      {
        LODWORD(v20) = 0;
        LODWORD(v19) = 0;
        LODWORD(v18) = v6;
        LODWORD(v17) = *(_DWORD *)(v4 + 56);
        McTemplateK0pzqqxxtt_EtwWriteTransfer(
          (unsigned int)v17,
          v9,
          v14,
          RaidCompletionDpcRoutine,
          L"RaidCompletionDpcRoutine",
          v17,
          v18,
          v13,
          v14,
          v19,
          v20);
      }
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( BYTE2(v5) == 0xFF || BYTE1(v5) == 0xFF || (_BYTE)v5 == 0xFF )
  {
    RaidResumeAdapterQueue(v4, 0, 0);
    RaidAdapterRestartQueues(v4, 0);
  }
  else
  {
    LOBYTE(v22) = BYTE2(v5);
    BYTE1(v22) = BYTE1(v5);
    BYTE2(v22) = v5;
    Unit = RaidAdapterFindUnit(v4, v22);
    v16 = (__int64)Unit;
    if ( Unit )
    {
      RaidResumeUnitQueue((__int64)Unit);
      RaidUnitRestartQueue(v16, 0);
    }
  }
}
