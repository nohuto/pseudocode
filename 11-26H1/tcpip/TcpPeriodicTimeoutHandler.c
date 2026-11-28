/*
 * XREFs of TcpPeriodicTimeoutHandler @ 0x140046950
 * Callers:
 *     <none>
 * Callees:
 *     TcpTimerReschedule @ 0x14002FB80 (TcpTimerReschedule.c)
 *     TcpCheckSynDropRate @ 0x140045BA0 (TcpCheckSynDropRate.c)
 *     TcpMppNppEvaluationTimeoutHandler @ 0x140045C0C (TcpMppNppEvaluationTimeoutHandler.c)
 *     TcpPartitionGetNextExpirationTick @ 0x140046340 (TcpPartitionGetNextExpirationTick.c)
 *     TcpProcessExpiredSynTcbTimers @ 0x140046570 (TcpProcessExpiredSynTcbTimers.c)
 *     TcpUpdateIsnGenerator @ 0x140046830 (TcpUpdateIsnGenerator.c)
 *     TcpTimerMppTimeoutHandler @ 0x140046E20 (TcpTimerMppTimeoutHandler.c)
 *     TcpResizeHashTablesForProcessor @ 0x140047000 (TcpResizeHashTablesForProcessor.c)
 *     TcpProcessExpiredTimeWaitTcbTimers @ 0x1400471F0 (TcpProcessExpiredTimeWaitTcbTimers.c)
 *     TcpProcessExpiredTcbTimers @ 0x140047760 (TcpProcessExpiredTcbTimers.c)
 *     TcpQueryMicrosecondCount @ 0x1400530B0 (TcpQueryMicrosecondCount.c)
 *     TcpFlushDelay @ 0x140054210 (TcpFlushDelay.c)
 *     WPP_SF_Dd @ 0x1400AE43C (WPP_SF_Dd.c)
 *     McTemplateK0qqqqq_EtwWriteTransfer @ 0x14010F504 (McTemplateK0qqqqq_EtwWriteTransfer.c)
 *     TcpMppNotifyConsumerStop @ 0x140168648 (TcpMppNotifyConsumerStop.c)
 */

void __fastcall TcpPeriodicTimeoutHandler(
        struct _KDPC *Dpc,
        PVOID DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  __int64 v4; // rsi
  __int64 v5; // r12
  ULONG ActiveProcessorCount; // r15d
  char *v7; // rbx
  unsigned __int64 v8; // rdi
  int v9; // ebp
  __int64 v10; // rbp
  unsigned int v11; // eax
  bool v12; // sf
  unsigned __int16 v13; // cx
  int i; // r14d
  int v15; // r14d
  int j; // r14d
  char v17; // al
  int v18; // ecx
  char v19; // r14
  int v20; // eax
  int v21; // ebp
  int k; // r14d
  int NextExpirationTick; // eax
  int v24; // ecx
  __int16 v25; // cx
  int v26; // ecx
  int v27; // eax
  int v28; // ecx
  char *v29; // r8

  v4 = (unsigned int)DeferredContext;
  v5 = 240 * v4;
  ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
  v7 = (char *)TimerTable + 240 * v4;
  v8 = TcpQueryMicrosecondCount((unsigned int)v4, 0LL) / 0x3E8uLL;
  v9 = v8 - *((_DWORD *)v7 + 46);
  if ( (byte_140236827 & 1) != 0 )
    McTemplateK0qqqqq_EtwWriteTransfer(
      (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCPIP_TIMER_DPC_FIRED_V1,
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
      1,
      v4,
      v8,
      *((_DWORD *)v7 + 47),
      0);
  if ( v9 && (int)v8 - *((_DWORD *)v7 + 47) >= 0 )
  {
    v10 = v4 << 6;
    *((_BYTE *)qword_140230818 + 64 * v4 + 56) = 1;
    v11 = v8 - *((_DWORD *)v7 + 48);
    *((_DWORD *)v7 + 46) = v8;
    if ( v11 >= 0xA )
    {
      v12 = *((int *)v7 + 56) < 0;
      *((_DWORD *)v7 + 48) = v8;
      if ( v12 )
        ++*((_DWORD *)v7 + 57);
      *((_DWORD *)v7 + 56) = 50;
      TcpUpdateIsnGenerator(v8);
    }
    if ( !(_DWORD)v4 )
    {
      TcpCheckSynDropRate(v8);
      TcpMppNppEvaluationTimeoutHandler(v8);
    }
    v13 = PartitionCount;
    for ( i = v4; i < (unsigned __int16)PartitionCount; i += ActiveProcessorCount )
    {
      TcpProcessExpiredTcbTimers((char *)PartitionTable + 192 * i, (unsigned int)v8);
      v13 = PartitionCount;
    }
    v15 = v4;
    if ( (int)v4 < v13 )
    {
      do
      {
        TcpProcessExpiredSynTcbTimers((KSPIN_LOCK **)PartitionTable + 24 * v15, v8);
        v15 += ActiveProcessorCount;
      }
      while ( v15 < (unsigned __int16)PartitionCount );
    }
    TcpResizeHashTablesForProcessor((unsigned int)v4);
    if ( *((_DWORD *)v7 + 49) - (int)v8 <= 0 )
    {
      for ( j = v4; j < (unsigned __int16)PartitionCount; j += ActiveProcessorCount )
        TcpProcessExpiredTimeWaitTcbTimers((char *)PartitionTable + 192 * j, (unsigned int)v8);
      *((_DWORD *)v7 + 49) = v8;
    }
    v17 = TcpTimerMppTimeoutHandler(v7, (unsigned int)v4, ActiveProcessorCount, (unsigned int)v8);
    v18 = *((_DWORD *)v7 + 51);
    v19 = v17;
    if ( v18 && v18 - (int)v8 <= 0 )
    {
      v29 = (char *)TimerTable;
      *(_DWORD *)((char *)TimerTable + v5 + 204) = 0;
      TcpMppNotifyConsumerStop((unsigned int)v4, (unsigned int)v8, *(unsigned int *)&v29[v5 + 208]);
    }
    *((_BYTE *)qword_140230818 + v10 + 56) = 0;
    TcpFlushDelay((unsigned int)v4, (unsigned int)v8);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v7);
    v20 = *((_DWORD *)v7 + 47);
    if ( v20 && v20 - (int)v8 <= 0 )
    {
      *((_WORD *)v7 + 4) |= 2u;
      *((_DWORD *)v7 + 47) = 0;
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v7);
      if ( *(_QWORD *)((char *)qword_140230818 + v10 + 40)
        || *(_QWORD *)((char *)qword_140230818 + v10 + 8)
        || *(_QWORD *)((char *)qword_140230818 + v10 + 24)
        || (v21 = 0, v19) )
      {
        v21 = v8 + 10;
        if ( (_DWORD)v8 == -10 )
          v21 = 1;
      }
      if ( v7[232] )
      {
        v28 = v8 + 10;
        v7[232] = 0;
        if ( (_DWORD)v8 == -10 )
          v28 = 1;
        if ( !v21 || v28 - v21 < 0 )
          v21 = v28;
      }
      if ( !(_DWORD)v4 )
      {
        if ( SynDropRateNextExpirationTick && (!v21 || SynDropRateNextExpirationTick - v21 < 0) )
          v21 = SynDropRateNextExpirationTick;
        if ( dword_140235A90 && (!v21 || dword_140235A90 - v21 < 0) )
          v21 = dword_140235A90;
      }
      for ( k = v4; k < (unsigned __int16)PartitionCount; k += ActiveProcessorCount )
      {
        NextExpirationTick = TcpPartitionGetNextExpirationTick((__int64)PartitionTable + 192 * k, v8);
        if ( NextExpirationTick && (!v21 || NextExpirationTick - v21 < 0) )
          v21 = NextExpirationTick;
      }
      v24 = *((_DWORD *)v7 + 51);
      if ( v24 && (!v21 || v24 - v21 < 0) )
        v21 = *((_DWORD *)v7 + 51);
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v7);
      v25 = *((_WORD *)v7 + 4);
      *((_WORD *)v7 + 4) = v25 & 0xFFFD;
      if ( (v25 & 4) != 0 )
      {
        *((_WORD *)v7 + 4) = v25 & 0xFFF9;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
        {
          WPP_SF_Dd(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            14LL,
            &WPP_1865d677ba07325bbe2aabf89bd5ac71_Traceguids,
            (unsigned int)v4,
            v8);
        }
      }
      if ( v21 )
      {
        v26 = *((_DWORD *)v7 + 47);
        if ( !v26 || v21 - v26 < 0 )
          *((_DWORD *)v7 + 47) = v21;
      }
    }
    v27 = *((_DWORD *)v7 + 47);
    if ( !v27 || v27 - (int)v8 > 10 )
      TcpTimerReschedule((__int64)v7, v8);
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v7);
  }
}
