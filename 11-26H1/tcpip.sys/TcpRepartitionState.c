/*
 * XREFs of TcpRepartitionState
 * Callers:
 *     TcpipPowerSettingCallback
 *     TcpProcessorAddHandler
 *     TcpUpdateMaxPartitionCount
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pqqqqqq_EtwWriteTransfer
 *     RtlAcquireWriteLock
 *     RtlAcquireWriteLockAtDpcLevel
 *     TcpComputeSynRcvdLimit
 *     TcpCurrentPartitionCount
 *     TcpPartitionsToAllocate
 *     TcpRepartitionHashTables
 *     TcpRepartitionTimerWheels
 *     TcpRestartTimer
 */

__int64 __fastcall TcpRepartitionState(_DWORD *a1)
{
  int v2; // esi
  int v3; // ebp
  int v4; // r14d
  int i; // edi
  int v6; // edi
  unsigned __int16 v7; // ax
  __int64 v8; // rdi
  unsigned int v9; // edi
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-668h]
  __int64 v12; // [rsp+28h] [rbp-660h]
  __int64 v13; // [rsp+30h] [rbp-658h]
  int v14; // [rsp+30h] [rbp-658h]
  __int64 v15; // [rsp+38h] [rbp-650h]
  __int64 v16; // [rsp+40h] [rbp-648h]
  __int64 v17; // [rsp+48h] [rbp-640h]
  _KLOCK_QUEUE_HANDLE LockHandle[64]; // [rsp+50h] [rbp-638h] BYREF

  KeWaitForSingleObject(&TcpRepartitionSemaphore, Executive, 0, 0, 0LL);
  v2 = (unsigned __int16)PartitionCount;
  v3 = (unsigned __int16)TcpCurrentPartitionCount();
  if ( (unk_140236823 & 0x10) != 0 )
  {
    v14 = a1[1];
    LODWORD(Timeout) = *a1;
    McTemplateK0pqqqqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_REPARTITION,
      &MICROSOFT_TCPIP_PROVIDER,
      a1,
      Timeout,
      v14,
      v14,
      v2,
      v3,
      8);
  }
  if ( (_WORD)v3 == (_WORD)v2 )
  {
    goto LABEL_32;
  }
  v4 = TcpComputeSynRcvdLimit(0LL);
  if ( (unk_140236823 & 0x10) != 0 )
  {
    LODWORD(v17) = 0;
    LODWORD(v16) = v3;
    LODWORD(v15) = v2;
    LODWORD(v13) = a1[1];
    LODWORD(v12) = v13;
    LODWORD(Timeout) = *a1;
    McTemplateK0pqqqqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_REPARTITION,
      &MICROSOFT_TCPIP_PROVIDER,
      a1,
      Timeout,
      v12,
      v13,
      v15,
      v16,
      v17);
  }
  for ( i = -1; i == -1; KeCancelTimer((PKTIMER)((char *)TimerTable + 240 * i + 120)) )
  {
    i = 0;
LABEL_25:
    ;
  }
  if ( ++i != KeQueryActiveProcessorCountEx(0xFFFFu) )
  {
    goto LABEL_25;
  }
  KeFlushQueuedDpcs();
  if ( (unk_140236823 & 0x10) != 0 )
  {
    LODWORD(v17) = 1;
    LODWORD(v16) = v3;
    LODWORD(v15) = v2;
    LODWORD(v13) = a1[1];
    LODWORD(v12) = v13;
    LODWORD(Timeout) = *a1;
    McTemplateK0pqqqqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_REPARTITION,
      &MICROSOFT_TCPIP_PROVIDER,
      a1,
      Timeout,
      v12,
      v13,
      v15,
      v16,
      v17);
    if ( (unk_140236823 & 0x10) != 0 )
    {
      LODWORD(v17) = 2;
      LODWORD(v16) = v3;
      LODWORD(v15) = v2;
      LODWORD(v13) = a1[1];
      LODWORD(v12) = v13;
      LODWORD(Timeout) = *a1;
      McTemplateK0pqqqqqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_REPARTITION,
        &MICROSOFT_TCPIP_PROVIDER,
        a1,
        Timeout,
        v12,
        v13,
        v15,
        v16,
        v17);
    }
  }
  RtlAcquireWriteLock(*(_QWORD *)PartitionTable, LockHandle);
  v6 = 1;
  if ( (unsigned __int16)TcpPartitionsToAllocate() > 1u )
  {
    do
    {
      RtlAcquireWriteLockAtDpcLevel(*((_QWORD *)PartitionTable + 24 * v6), &LockHandle[v6]);
      ++v6;
    }
    while ( v6 < (unsigned __int16)TcpPartitionsToAllocate() );
  }
  if ( (unk_140236823 & 0x10) != 0 )
  {
    LODWORD(v17) = 3;
    LODWORD(v16) = v3;
    LODWORD(v15) = v2;
    LODWORD(v13) = a1[1];
    LODWORD(v12) = v13;
    LODWORD(Timeout) = *a1;
    McTemplateK0pqqqqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_REPARTITION,
      &MICROSOFT_TCPIP_PROVIDER,
      a1,
      Timeout,
      v12,
      v13,
      v15,
      v16,
      v17);
  }
  PartitionCount = v3;
  TcpRepartitionHashTables(v2);
  TcpRepartitionTimerWheels(v2);
  SynRcvdLimit = v4;
  if ( (unk_140236823 & 0x10) != 0 )
  {
    LODWORD(v17) = 4;
    LODWORD(v16) = v3;
    LODWORD(v15) = v2;
    LODWORD(v13) = a1[1];
    LODWORD(v12) = v13;
    LODWORD(Timeout) = *a1;
    McTemplateK0pqqqqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_REPARTITION,
      &MICROSOFT_TCPIP_PROVIDER,
      a1,
      Timeout,
      v12,
      v13,
      v15,
      v16,
      v17);
  }
  v7 = TcpPartitionsToAllocate();
  v8 = (unsigned int)v7 - 1;
  if ( v7 > 1u )
  {
    do
    {
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle[v8]);
      v8 = (unsigned int)(v8 - 1);
    }
    while ( (int)v8 > 0 );
  }
  KeReleaseInStackQueuedSpinLock(LockHandle);
  if ( (unk_140236823 & 0x10) != 0 )
  {
    LODWORD(v17) = 5;
    LODWORD(v16) = v3;
    LODWORD(v15) = v2;
    LODWORD(v13) = a1[1];
    LODWORD(v12) = v13;
    LODWORD(Timeout) = *a1;
    McTemplateK0pqqqqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_REPARTITION,
      &MICROSOFT_TCPIP_PROVIDER,
      a1,
      Timeout,
      v12,
      v13,
      v15,
      v16,
      v17);
    if ( (unk_140236823 & 0x10) != 0 )
    {
      LODWORD(v17) = 6;
      LODWORD(v16) = v3;
      LODWORD(v15) = v2;
      LODWORD(v13) = a1[1];
      LODWORD(v12) = v13;
      LODWORD(Timeout) = *a1;
      McTemplateK0pqqqqqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_REPARTITION,
        &MICROSOFT_TCPIP_PROVIDER,
        a1,
        Timeout,
        v12,
        v13,
        v15,
        v16,
        v17);
    }
  }
  v9 = -1;
  while ( 2 )
  {
    if ( v9 == -1 )
    {
      v9 = 0;
      goto LABEL_21;
    }
    if ( ++v9 != KeQueryActiveProcessorCountEx(0xFFFFu) )
    {
LABEL_21:
      TcpRestartTimer((PKSPIN_LOCK)TimerTable + 30 * (int)v9, v9);
      continue;
    }
    break;
  }
  if ( (unk_140236823 & 0x10) == 0 )
  {
    goto LABEL_23;
  }
  LODWORD(v17) = 7;
  LODWORD(v16) = v3;
  LODWORD(v15) = v2;
  LODWORD(v13) = a1[1];
  LODWORD(v12) = v13;
  LODWORD(Timeout) = *a1;
  McTemplateK0pqqqqqq_EtwWriteTransfer(
    MICROSOFT_TCPIP_PROVIDER_Context,
    &TCP_REPARTITION,
    &MICROSOFT_TCPIP_PROVIDER,
    a1,
    Timeout,
    v12,
    v13,
    v15,
    v16,
    v17);
LABEL_32:
  if ( (unk_140236823 & 0x10) != 0 )
  {
    LODWORD(v17) = 9;
    LODWORD(v16) = v3;
    LODWORD(v15) = v2;
    LODWORD(v13) = a1[1];
    LODWORD(v12) = v13;
    LODWORD(Timeout) = *a1;
    McTemplateK0pqqqqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_REPARTITION,
      &MICROSOFT_TCPIP_PROVIDER,
      a1,
      Timeout,
      v12,
      v13,
      v15,
      v16,
      v17);
  }
LABEL_23:
  KeReleaseSemaphore(&TcpRepartitionSemaphore, 0, 1, 0);
  return 0LL;
}
