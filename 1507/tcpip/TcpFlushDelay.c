/*
 * XREFs of TcpFlushDelay @ 0x1C0042E50
 * Callers:
 *     TcpPreValidatedReceive @ 0x1C0013080 (TcpPreValidatedReceive.c)
 *     TcpSetSockOptTcb @ 0x1C0031F7C (TcpSetSockOptTcb.c)
 *     TcpPeriodicTimeoutHandler @ 0x1C00411B0 (TcpPeriodicTimeoutHandler.c)
 *     TcpControlReceive @ 0x1C00ACF7C (TcpControlReceive.c)
 *     TcpInjectFin @ 0x1C0121A0C (TcpInjectFin.c)
 *     TcpInjectReceive @ 0x1C0121CB8 (TcpInjectReceive.c)
 *     TcpOffloadFlushDelayQueue @ 0x1C012D800 (TcpOffloadFlushDelayQueue.c)
 *     TcpExitReceiveDpc @ 0x1C012FBA4 (TcpExitReceiveDpc.c)
 * Callees:
 *     TcpTcbSend @ 0x1C001AD00 (TcpTcbSend.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C003EA30 (TcpCleanupTcbWorkQueueRoutine.c)
 *     TcpTcbHeaderSend @ 0x1C00433D0 (TcpTcbHeaderSend.c)
 *     TcpNotifyTcbDelay @ 0x1C0046AB8 (TcpNotifyTcbDelay.c)
 *     TcpTcbKeepAliveSend @ 0x1C006F770 (TcpTcbKeepAliveSend.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C00706E4 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C0085BBC (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     TcpCheckSynRcvdLimit @ 0x1C0126138 (TcpCheckSynRcvdLimit.c)
 *     TcpInitiateOffload @ 0x1C012C95C (TcpInitiateOffload.c)
 */

char *__fastcall TcpFlushDelay(unsigned int a1, __int64 a2)
{
  char *result; // rax
  unsigned int v3; // r15d
  unsigned __int64 v4; // rdi
  __int64 v5; // rbp
  _QWORD *v6; // r8
  _QWORD *v7; // rcx
  __int64 v8; // rcx
  _QWORD *v9; // r12
  _QWORD *v10; // r14
  int v11; // edx
  bool v12; // r13
  KSPIN_LOCK v13; // rbx
  KSPIN_LOCK *v14; // r10
  unsigned __int64 v15; // rcx
  KSPIN_LOCK *v16; // rcx
  __int64 v17; // r8
  __int64 v18; // r9
  unsigned __int64 v19; // rcx
  LARGE_INTEGER v20; // rax
  LARGE_INTEGER v21; // r9
  LARGE_INTEGER v22; // r8
  unsigned __int64 v23; // rcx
  unsigned __int16 v24; // dx
  unsigned __int16 v25; // ax
  unsigned __int16 v26; // ax
  _QWORD *v27; // rsi
  _QWORD *v28; // rbx
  bool v29; // zf
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+28h] [rbp-60h] BYREF
  unsigned int v31; // [rsp+98h] [rbp+10h]
  LARGE_INTEGER PerformanceFrequency; // [rsp+A0h] [rbp+18h] BYREF
  KSPIN_LOCK *v33; // [rsp+A8h] [rbp+20h]

  v31 = a2;
  result = (char *)TcpDelayQueue;
  v3 = a2;
  v4 = (unsigned __int64)a1 << 6;
  v5 = a1;
  if ( *((_BYTE *)TcpDelayQueue + v4 + 56) )
    return result;
  v6 = *(_QWORD **)((char *)TcpDelayQueue + v4 + 8);
  *(_QWORD *)((char *)TcpDelayQueue + v4 + 8) = 0LL;
  *(_QWORD *)&result[v4 + 16] = 0LL;
  if ( !v6 )
    goto LABEL_3;
  do
  {
    v9 = (_QWORD *)*v6;
    v10 = v6 - 61;
    KeAcquireSpinLockAtDpcLevel(v6 - 61);
    *((_DWORD *)v10 + 29) &= ~0x2000000u;
    if ( (v10[15] & 2) == 0 )
    {
      if ( (*((_DWORD *)v10 + 29) & 0x80000) != 0 )
      {
        v17 = v10[3];
        v18 = v10[82];
        if ( v17 )
        {
          if ( v18 )
          {
            v19 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
            if ( *(_DWORD *)(v17 + 32) == (_DWORD)v19 && *(_DWORD *)(v18 + 24) == (_DWORD)v19 )
              *((_DWORD *)v10 + 29) &= ~0x80000u;
          }
        }
      }
      v11 = *((_DWORD *)v10 + 29);
      v12 = (v11 & 0x1C2000) != 0 || v11 < 0 && (*((_DWORD *)v10 + 145) & 0x400000) != 0;
      if ( (v10[15] & 0x40) == 0 && (v11 & 0x10000) != 0 )
      {
        if ( (TcpStartedModules & 0x100) != 0 )
        {
          v13 = MEMORY[0xFFFFF78000000008];
          v14 = &TimerTable[48 * v5];
          v33 = v14;
          if ( MEMORY[0xFFFFF78000000008] != v14[3] )
          {
            v20 = KeQueryPerformanceCounter(&PerformanceFrequency);
            v21 = PerformanceFrequency;
            v22 = v20;
            v23 = ((1000000 * HIDWORD(v20.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
                + (((1000000 * HIDWORD(v20.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
                 + 1000000LL * v20.LowPart)
                / PerformanceFrequency.QuadPart;
            v14 = v33;
            v24 = *((_WORD *)v33 + 16);
            if ( v24 )
              v25 = v24 - 1;
            else
              v25 = 2;
            v33 = (KSPIN_LOCK *)v33[v25 + 5];
            if ( (__int64)v33 - v22.QuadPart > 0 )
              v14[v24 + 5] = (KSPIN_LOCK)v33;
            else
              v14[v24 + 5] = v22.QuadPart;
            if ( (__int64)(v14[v25 + 11] - v23) > 0 )
            {
              v14[v24 + 11] = v14[v25 + 11];
              v23 = v14[v25 + 11];
            }
            else
            {
              v14[v24 + 11] = v23;
            }
            v14[v24 + 8] = v21.QuadPart;
            v14[v24 + 14] = v13;
            v26 = *((_WORD *)v14 + 16) + 1;
            v14[2] = v23;
            v14[3] = v13;
            *((_WORD *)v14 + 16) = v26 % 3;
          }
          v15 = v14[2];
        }
        else
        {
          v15 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
        }
        if ( TcpTcbSend(v10, 2u, v5, v15 / 0x3E8) )
        {
          if ( (*((_DWORD *)v10 + 29) & 0x2000) != 0 )
            goto LABEL_32;
          KeReleaseSpinLockFromDpcLevel(v10);
        }
      }
      else if ( (v11 & 0x8000) != 0 )
      {
        TcpTcbHeaderSend(v10);
      }
      else
      {
        if ( (v11 & 0x20000) == 0 )
        {
          if ( (v11 & 0x2000) == 0 )
          {
            v16 = v10;
LABEL_27:
            TcpNotifyTcbDelay(v16);
            goto LABEL_16;
          }
          goto LABEL_32;
        }
        TcpTcbKeepAliveSend(v10);
      }
      if ( !v12 )
        goto LABEL_16;
      KeAcquireSpinLockAtDpcLevel(v10);
      v16 = v10;
      if ( (v10[15] & 2) == 0 )
      {
        if ( (*((_DWORD *)v10 + 29) & 0x2000) == 0 )
          goto LABEL_27;
LABEL_32:
        TcpInitiateOffload(v10);
        goto LABEL_16;
      }
    }
    KeReleaseSpinLockFromDpcLevel(v10);
LABEL_16:
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v10 + 26, 0xFFFFFFFF) == 1 )
    {
      if ( (*((_DWORD *)v10 + 29) & 1) != 0 && KeGetCurrentIrql() )
      {
        NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, v10 + 60);
      }
      else
      {
        v10[60] = 0LL;
        TcpCleanupTcbWorkQueueRoutine(v10 + 60);
      }
    }
    v6 = v9;
  }
  while ( v9 );
  result = (char *)TcpDelayQueue;
  v3 = v31;
LABEL_3:
  v7 = *(_QWORD **)&result[v4 + 24];
  *(_QWORD *)&result[v4 + 24] = 0LL;
  *(_QWORD *)&result[v4 + 32] = 0LL;
  if ( v7 )
  {
    do
    {
      v27 = (_QWORD *)*v7;
      v28 = v7 - 6;
      RtlAcquireScalableWriteLockAtDpcLevel(*(v7 - 6), &LockHandle);
      v29 = *((_BYTE *)v28 + 113) == 0;
      *((_BYTE *)v28 + 112) = 0;
      if ( !v29 )
        TcpCheckSynRcvdLimit(v28, v3);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      v7 = v27;
    }
    while ( v27 );
    result = (char *)TcpDelayQueue;
  }
  v8 = *(_QWORD *)&result[v4 + 40];
  if ( v8 )
  {
    LOBYTE(a2) = 1;
    *(_QWORD *)&result[v4 + 40] = 0LL;
    *(_QWORD *)&result[v4 + 48] = 0LL;
    return (char *)NetioDereferenceNetBufferListChain(v8, a2);
  }
  return result;
}
