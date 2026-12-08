/*
 * XREFs of TcpFlushDelay
 * Callers:
 *     TcpControlReceive
 *     TcpDeliverInput
 *     TcpInjectFin
 *     TcpInjectReceive
 *     TcpPeriodicTimeoutHandler
 *     TcpReceive
 *     TcpSetSockOptTcb
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pqq_EtwWriteTransfer
 *     RngGetBufferRngPool
 *     RtlAcquireWriteLockAtDpcLevel
 *     TcpCheckSynRcvdLimit
 *     TcpConvertPerformanceCounterToMicroseconds
 *     TcpDereferenceTcb
 *     TcpGetPartitionFromKey
 *     TcpNotifyTcbDelay
 *     TcpTcbHeaderSend
 *     TcpTcbKeepAliveSend
 *     TcpTcbSend
 */

char *__fastcall TcpFlushDelay(unsigned int a1, int a2)
{
  char *result; // rax
  unsigned __int64 v4; // rbx
  __int64 v6; // rsi
  __int64 v7; // rdx
  KSPIN_LOCK *v8; // rdi
  KSPIN_LOCK *v9; // r13
  int v10; // ecx
  __int16 v11; // cx
  int v12; // eax
  bool v13; // r12
  __int64 *v14; // rdi
  __int64 v15; // rcx
  char *v16; // r13
  unsigned __int64 v17; // r9
  __int64 v18; // r9
  KSPIN_LOCK v19; // r8
  unsigned __int64 v20; // rcx
  int v21; // r13d
  char *PartitionFromKey; // rax
  __int64 v23; // rdx
  __int64 *v24; // rbp
  bool v25; // zf
  __int64 v26; // [rsp+20h] [rbp-88h]
  __int64 v27; // [rsp+28h] [rbp-80h]
  KSPIN_LOCK *v28; // [rsp+38h] [rbp-70h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-58h] BYREF

  result = (char *)qword_140230818;
  v4 = (unsigned __int64)a1 << 6;
  v6 = a1;
  if ( *((_BYTE *)qword_140230818 + v4 + 56) )
  {
    return result;
  }
  v7 = 0LL;
  v8 = *(KSPIN_LOCK **)((char *)qword_140230818 + v4 + 8);
  *(_QWORD *)((char *)qword_140230818 + v4 + 8) = 0LL;
  *(_QWORD *)&result[v4 + 16] = 0LL;
  if ( !v8 )
  {
    goto LABEL_15;
  }
  do
  {
    v9 = (KSPIN_LOCK *)*v8;
    v28 = (KSPIN_LOCK *)*v8;
    KeAcquireSpinLockAtDpcLevel(v8 - 88);
    v10 = *((_DWORD *)v8 - 146);
    *((_DWORD *)v8 - 146) = v10 & 0xFFBFFFFF;
    if ( (*((_DWORD *)v8 - 145) & 2) != 0 )
    {
LABEL_26:
      KeReleaseSpinLockFromDpcLevel(v8 - 88);
      goto LABEL_13;
    }
    if ( (v10 & 0x10000) != 0 )
    {
      v18 = *(v8 - 84);
      if ( v18 )
      {
        v19 = v8[27];
        if ( v19 )
        {
          v20 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4;
          if ( *(_DWORD *)(v18 + 32) == (_DWORD)v20 && *(_DWORD *)(v19 + 32) == (_DWORD)v20 )
          {
            *((_DWORD *)v8 - 146) &= ~0x10000u;
          }
        }
      }
    }
    v11 = *((_WORD *)v8 + 50);
    if ( (v11 & 0x4000) != 0 )
    {
      v21 = *((_DWORD *)v8 - 65);
      PartitionFromKey = TcpGetPartitionFromKey(*(v8 - 80));
      RngGetBufferRngPool((__int64)(PartitionFromKey + 80), v23, (char *)v8 - 260);
      if ( dword_14022C424 && (!TcpipTraceFiltersExist || *((char *)v8 + 100) < 0) )
      {
        LockHandle.LockQueue = 0LL;
        if ( unk_140236822 < 0 )
        {
          LODWORD(v27) = *((_DWORD *)v8 - 65);
          LODWORD(v26) = v21;
          LockHandle.LockQueue.Next = (_KSPIN_LOCK_QUEUE *)(v8 - 88);
          McTemplateK0pqq_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_FLOW_LABEL_REFRESH,
            (const GUID *)&LockHandle,
            v8 - 88,
            v26,
            v27);
        }
      }
      v9 = v28;
      *((_WORD *)v8 + 50) &= ~0x4000u;
      v11 = *((_WORD *)v8 + 50);
    }
    v12 = *((_DWORD *)v8 - 146);
    v13 = (v12 & 0x38000) != 0 || (v12 & 0x2000000) != 0 && (v8[13] & 0x10000) != 0;
    if ( (v12 & 0x2000) != 0 )
    {
      if ( (v11 & 0x400) != 0 )
      {
        TcpTcbHeaderSend(v8 - 88, 16, 2u);
        KeAcquireSpinLockAtDpcLevel(v8 - 88);
        *((_WORD *)v8 + 50) &= ~0x400u;
      }
      if ( (TcpStartedModules & 0x100) != 0 )
      {
        v16 = (char *)TimerTable + 240 * v6;
        if ( *(_QWORD *)&SharedUserData.InterruptTime.LowPart != *((_QWORD *)v16 + 3) )
        {
          *((_QWORD *)v16 + 2) = TcpConvertPerformanceCounterToMicroseconds((__int64)TimerTable + 240 * v6);
          *((_QWORD *)v16 + 3) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
        }
        v17 = *((_QWORD *)v16 + 2);
        v9 = v28;
      }
      else
      {
        v17 = TcpConvertPerformanceCounterToMicroseconds(0LL);
      }
      TcpTcbSend(v8 - 88, 2u, a1, v17 / 0x3E8);
    }
    else if ( (v12 & 0x1000) != 0 )
    {
      TcpTcbHeaderSend(v8 - 88, 16, 2u);
    }
    else
    {
      if ( (v12 & 0x4000) == 0 )
      {
        goto LABEL_35;
      }
      TcpTcbKeepAliveSend(v8 - 88, 0LL);
    }
    if ( !v13 )
    {
      goto LABEL_13;
    }
    KeAcquireSpinLockAtDpcLevel(v8 - 88);
    if ( (*((_DWORD *)v8 - 145) & 2) != 0 )
    {
      goto LABEL_26;
    }
LABEL_35:
    TcpNotifyTcbDelay((_DWORD *)v8 - 176);
LABEL_13:
    TcpDereferenceTcb((__int64)(v8 - 88));
    v8 = v9;
  }
  while ( v9 );
  v7 = 0LL;
  result = (char *)qword_140230818;
LABEL_15:
  v14 = *(__int64 **)&result[v4 + 24];
  *(_QWORD *)&result[v4 + 24] = 0LL;
  *(_QWORD *)&result[v4 + 32] = 0LL;
  if ( v14 )
  {
    do
    {
      memset(&LockHandle, 0, sizeof(LockHandle));
      v24 = (__int64 *)*v14;
      RtlAcquireWriteLockAtDpcLevel(*(v14 - 9), &LockHandle);
      v25 = *((_BYTE *)v14 + 93) == 0;
      *((_BYTE *)v14 + 92) = 0;
      if ( !v25 )
      {
        TcpCheckSynRcvdLimit((__int64)(v14 - 9), a2);
      }
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      v14 = v24;
    }
    while ( v24 );
    result = (char *)qword_140230818;
    v7 = 0LL;
  }
  v15 = *(_QWORD *)&result[v4 + 40];
  if ( v15 )
  {
    *(_QWORD *)&result[v4 + 40] = 0LL;
    *(_QWORD *)&result[v4 + 48] = 0LL;
    LOBYTE(v7) = 1;
    return (char *)NetioDereferenceNetBufferListChain(v15, v7);
  }
  return result;
}
