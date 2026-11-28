/*
 * XREFs of TcpRepartitionState @ 0x1C0090020
 * Callers:
 *     TcpipPowerSettingCallback @ 0x1C007E0E0 (TcpipPowerSettingCallback.c)
 *     TcpProcessorAddHandler @ 0x1C011897C (TcpProcessorAddHandler.c)
 * Callees:
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C0085BBC (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     RtlAcquireScalableWriteLock @ 0x1C008C2F4 (RtlAcquireScalableWriteLock.c)
 *     TcpComputeSynRcvdLimit @ 0x1C008DEDC (TcpComputeSynRcvdLimit.c)
 *     TcpPartitionShift @ 0x1C008DF34 (TcpPartitionShift.c)
 *     NetioGetNextActiveProcessor @ 0x1C0099DD4 (NetioGetNextActiveProcessor.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     Template_pqqqqqq @ 0x1C011BE04 (Template_pqqqqqq.c)
 *     TcpRestartTimer @ 0x1C012559C (TcpRestartTimer.c)
 *     TcpRepartitionStandbyTcbHashTable @ 0x1C01265F8 (TcpRepartitionStandbyTcbHashTable.c)
 *     TcpRepartitionSynTcbHashTable @ 0x1C01266E8 (TcpRepartitionSynTcbHashTable.c)
 *     TcpRepartitionTcbHashTable @ 0x1C0126824 (TcpRepartitionTcbHashTable.c)
 *     TcpRepartitionTimeWaitTcbHashTable @ 0x1C0126968 (TcpRepartitionTimeWaitTcbHashTable.c)
 *     TcpRepartitionTimerWheels @ 0x1C0126A58 (TcpRepartitionTimerWheels.c)
 */

__int64 __fastcall TcpRepartitionState(_DWORD *a1)
{
  int *v1; // rbp
  unsigned __int16 v3; // di
  int v4; // esi
  __int16 v5; // r14
  bool v6; // zf
  int v8; // eax
  int v9; // r12d
  char v10; // r15
  __int64 v11; // r14
  struct _KLOCK_QUEUE_HANDLE *v12; // r12
  __int64 v13; // r13
  unsigned __int16 i; // r14
  __int64 v15; // rdx
  __int64 v16; // rdx
  __int64 v17; // rdx
  __int64 v18; // rdx
  int v19; // r14d
  struct _KLOCK_QUEUE_HANDLE *v20; // r12
  __int64 v21; // [rsp+668h] [rbp+668h]
  _BYTE v22[1568]; // [rsp+6B0h] [rbp+6B0h] BYREF

  v1 = (int *)((unsigned __int64)v22 & 0xFFFFFFFFFFFFFFC0uLL);
  KeWaitForSingleObject(&TcpRepartitionSemaphore, Executive, 0, 0, 0LL);
  v3 = PartitionCount;
  v4 = (unsigned __int16)(1 << TcpPartitionShift());
  *(_DWORD *)(((unsigned __int64)v22 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC) = v4;
  v5 = v4 - 1;
  v6 = dword_1C01C00E4 == 1;
  *(_WORD *)(((unsigned __int64)v22 & 0xFFFFFFFFFFFFFFC0uLL) + 4) = v4 - 1;
  if ( v6 && (Microsoft_Windows_TCPIPEnableBits & 0x1000000) != 0 )
    Template_pqqqqqq(
      (unsigned __int16)v4,
      (unsigned int)&TCP_REPARTITION,
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
      (_DWORD)a1,
      *a1,
      a1[1],
      a1[1],
      v3,
      v4,
      8);
  if ( (_WORD)v4 == v3 )
    goto LABEL_5;
  v8 = TcpComputeSynRcvdLimit(0LL);
  v6 = dword_1C01C00E4 == 1;
  v9 = v8;
  *(_DWORD *)(((unsigned __int64)v22 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = v8;
  if ( v6 && (Microsoft_Windows_TCPIPEnableBits & 0x1000000) != 0 )
  {
    LODWORD(v21) = 0;
    Template_pqqqqqq(
      v3,
      (unsigned int)&TCP_REPARTITION,
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
      (_DWORD)a1,
      *a1,
      a1[1],
      a1[1],
      v3,
      v4,
      v21);
  }
  *v1 = -1;
  while ( (unsigned __int8)NetioGetNextActiveProcessor((unsigned __int64)v22 & 0xFFFFFFFFFFFFFFC0uLL) )
    KeCancelTimer((PKTIMER)&TimerTable[48 * *v1 + 28]);
  KeFlushQueuedDpcs();
  if ( dword_1C01C00E4 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x1000000) != 0 )
  {
    LODWORD(v21) = 1;
    Template_pqqqqqq(
      (unsigned __int16)v4,
      (unsigned int)&TCP_REPARTITION,
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
      (_DWORD)a1,
      *a1,
      a1[1],
      a1[1],
      v3,
      v4,
      v21);
    if ( dword_1C01C00E4 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x1000000) != 0 )
    {
      LODWORD(v21) = 2;
      Template_pqqqqqq(
        (unsigned __int16)v4,
        (unsigned int)&TCP_REPARTITION,
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
        (_DWORD)a1,
        *a1,
        a1[1],
        a1[1],
        v3,
        v4,
        v21);
    }
  }
  RtlAcquireScalableWriteLock(*(_QWORD *)PartitionTable, (struct _KLOCK_QUEUE_HANDLE *)(v1 + 4));
  v10 = v4;
  if ( (unsigned __int16)v4 > 1u )
  {
    v11 = 120LL;
    v12 = (struct _KLOCK_QUEUE_HANDLE *)(v1 + 10);
    v13 = (unsigned int)(unsigned __int16)v4 - 1;
    do
    {
      RtlAcquireScalableWriteLockAtDpcLevel(*(_QWORD *)((char *)PartitionTable + v11), v12++);
      v11 += 120LL;
      --v13;
    }
    while ( v13 );
    v5 = *(_WORD *)(((unsigned __int64)v22 & 0xFFFFFFFFFFFFFFC0uLL) + 4);
    v9 = *(_DWORD *)(((unsigned __int64)v22 & 0xFFFFFFFFFFFFFFC0uLL) + 8);
  }
  if ( dword_1C01C00E4 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x1000000) != 0 )
  {
    LODWORD(v21) = 3;
    Template_pqqqqqq(
      a1[1],
      (unsigned int)&TCP_REPARTITION,
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
      (_DWORD)a1,
      *a1,
      a1[1],
      a1[1],
      v3,
      v4,
      v21);
  }
  PartitionMask = v5;
  PartitionCount = v4;
  for ( i = 0; i < v3; ++i )
  {
    TcpRepartitionTcbHashTable(i, 0LL);
    LOBYTE(v15) = 1;
    TcpRepartitionTcbHashTable(i, v15);
    TcpRepartitionSynTcbHashTable(i, 0LL);
    LOBYTE(v16) = 1;
    TcpRepartitionSynTcbHashTable(i, v16);
    TcpRepartitionStandbyTcbHashTable(i, 0LL);
    LOBYTE(v17) = 1;
    TcpRepartitionStandbyTcbHashTable(i, v17);
    TcpRepartitionTimeWaitTcbHashTable(i, 0LL);
    LOBYTE(v18) = 1;
    TcpRepartitionTimeWaitTcbHashTable(i, v18);
  }
  TcpRepartitionTimerWheels(v3);
  SynRcvdLimit = v9;
  if ( dword_1C01C00E4 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x1000000) != 0 )
  {
    LODWORD(v21) = 4;
    Template_pqqqqqq(
      a1[1],
      (unsigned int)&TCP_REPARTITION,
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
      (_DWORD)a1,
      *a1,
      a1[1],
      a1[1],
      v3,
      v4,
      v21);
  }
  v19 = (unsigned __int16)v4 - 1;
  if ( v19 > 0 )
  {
    v20 = (struct _KLOCK_QUEUE_HANDLE *)&v1[6 * v19 + 4];
    do
    {
      KeReleaseInStackQueuedSpinLockFromDpcLevel(v20);
      --v19;
      --v20;
    }
    while ( v19 > 0 );
    v4 = *(_DWORD *)(((unsigned __int64)v22 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC);
  }
  KeReleaseInStackQueuedSpinLock((PKLOCK_QUEUE_HANDLE)(v1 + 4));
  if ( dword_1C01C00E4 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x1000000) != 0 )
  {
    LODWORD(v21) = 5;
    Template_pqqqqqq(
      a1[1],
      (unsigned int)&TCP_REPARTITION,
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
      (_DWORD)a1,
      *a1,
      a1[1],
      a1[1],
      v3,
      v10,
      v21);
    if ( dword_1C01C00E4 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x1000000) != 0 )
    {
      LODWORD(v21) = 6;
      Template_pqqqqqq(
        a1[1],
        (unsigned int)&TCP_REPARTITION,
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
        (_DWORD)a1,
        *a1,
        a1[1],
        a1[1],
        v3,
        v10,
        v21);
    }
  }
  *v1 = -1;
  while ( (unsigned __int8)NetioGetNextActiveProcessor((unsigned __int64)v22 & 0xFFFFFFFFFFFFFFC0uLL) )
    TcpRestartTimer(&TimerTable[48 * *v1]);
  if ( dword_1C01C00E4 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x1000000) != 0 )
  {
    LODWORD(v21) = 7;
    Template_pqqqqqq(
      a1[1],
      (unsigned int)&TCP_REPARTITION,
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
      (_DWORD)a1,
      *a1,
      a1[1],
      a1[1],
      v3,
      v10,
      v21);
LABEL_5:
    if ( dword_1C01C00E4 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x1000000) != 0 )
    {
      LODWORD(v21) = 9;
      Template_pqqqqqq(
        (unsigned __int16)v4,
        (unsigned int)&TCP_REPARTITION,
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
        (_DWORD)a1,
        *a1,
        a1[1],
        a1[1],
        v3,
        v4,
        v21);
    }
  }
  KeReleaseSemaphore(&TcpRepartitionSemaphore, 0, 1, 0);
  return 0LL;
}
