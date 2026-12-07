/*
 * XREFs of TcpPeriodicTimeoutHandler
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0qqqqq_EtwWriteTransfer
 *     TcpCheckSynDropRate
 *     TcpFlushDelay
 *     TcpMppNotifyConsumerStop
 *     TcpMppNppEvaluationTimeoutHandler
 *     TcpPartitionGetNextExpirationTick
 *     TcpProcessExpiredSynTcbTimers
 *     TcpProcessExpiredTcbTimers
 *     TcpProcessExpiredTimeWaitTcbTimers
 *     TcpQueryMicrosecondCount
 *     TcpResizeHashTablesForProcessor
 *     TcpTimerMppTimeoutHandler
 *     TcpTimerReschedule
 *     TcpUpdateIsnGenerator
 *     WPP_SF_Dd
 */

void __fastcall TcpPeriodicTimeoutHandler(
        _KDPC *Dpc,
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
  bool v17; // al
  int v18; // ecx
  bool v19; // r14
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
  __int64 v30; // [rsp+20h] [rbp-48h]

  v4 = (unsigned int)DeferredContext;
  v5 = 240 * v4;
  ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
  v7 = (char *)TimerTable + 240 * v4;
  v8 = TcpQueryMicrosecondCount(v4, 0) / 0x3E8;
  v9 = v8 - *((_DWORD *)v7 + 46);
  if ( (unk_140236827 & 1) != 0 )
  {
    McTemplateK0qqqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_TIMER_DPC_FIRED_V1,
      &MICROSOFT_TCPIP_PROVIDER,
      1,
      v4,
      v8,
      *((_DWORD *)v7 + 47),
      0);
  }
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
      {
        ++*((_DWORD *)v7 + 57);
      }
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
      TcpProcessExpiredTcbTimers((__int64)PartitionTable + 192 * i, v8);
      v13 = PartitionCount;
    }
    v15 = v4;
    if ( (int)v4 < v13 )
    {
      do
      {
        TcpProcessExpiredSynTcbTimers((__int64 *)PartitionTable + 24 * v15, v8);
        v15 += ActiveProcessorCount;
      }
      while ( v15 < (unsigned __int16)PartitionCount );
    }
    TcpResizeHashTablesForProcessor(v4);
    if ( *((_DWORD *)v7 + 49) - (int)v8 <= 0 )
    {
      for ( j = v4; j < (unsigned __int16)PartitionCount; j += ActiveProcessorCount )
      {
        TcpProcessExpiredTimeWaitTcbTimers((__int64)PartitionTable + 192 * j, v8);
      }
      *((_DWORD *)v7 + 49) = v8;
    }
    v17 = TcpTimerMppTimeoutHandler((__int64)v7, v4, ActiveProcessorCount, v8);
    v18 = *((_DWORD *)v7 + 51);
    v19 = v17;
    if ( v18 && v18 - (int)v8 <= 0 )
    {
      v29 = (char *)TimerTable;
      *(_DWORD *)((char *)TimerTable + v5 + 204) = 0;
      TcpMppNotifyConsumerStop(v4, v8, *(_DWORD *)&v29[v5 + 208]);
    }
    *((_BYTE *)qword_140230818 + v10 + 56) = 0;
    TcpFlushDelay(v4, v8);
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
        {
          v21 = 1;
        }
      }
      if ( v7[232] )
      {
        v28 = v8 + 10;
        v7[232] = 0;
        if ( (_DWORD)v8 == -10 )
        {
          v28 = 1;
        }
        if ( !v21 || v28 - v21 < 0 )
        {
          v21 = v28;
        }
      }
      if ( !(_DWORD)v4 )
      {
        if ( SynDropRateNextExpirationTick && (!v21 || SynDropRateNextExpirationTick - v21 < 0) )
        {
          v21 = SynDropRateNextExpirationTick;
        }
        if ( dword_140235A90 && (!v21 || dword_140235A90 - v21 < 0) )
        {
          v21 = dword_140235A90;
        }
      }
      for ( k = v4; k < (unsigned __int16)PartitionCount; k += ActiveProcessorCount )
      {
        NextExpirationTick = TcpPartitionGetNextExpirationTick((__int64)PartitionTable + 192 * k, v8);
        if ( NextExpirationTick && (!v21 || NextExpirationTick - v21 < 0) )
        {
          v21 = NextExpirationTick;
        }
      }
      v24 = *((_DWORD *)v7 + 51);
      if ( v24 && (!v21 || v24 - v21 < 0) )
      {
        v21 = *((_DWORD *)v7 + 51);
      }
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v7);
      v25 = *((_WORD *)v7 + 4);
      *((_WORD *)v7 + 4) = v25 & 0xFFFD;
      if ( (v25 & 4) != 0 )
      {
        *((_WORD *)v7 + 4) = v25 & 0xFFF9;
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && WPP_GLOBAL_Control->Level >= 6u
          && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
        {
          LODWORD(v30) = v8;
          WPP_SF_Dd(
            WPP_GLOBAL_Control->Logger,
            0xEu,
            (__int64)&WPP_1865d677ba07325bbe2aabf89bd5ac71_Traceguids,
            v4,
            v30);
        }
      }
      if ( v21 )
      {
        v26 = *((_DWORD *)v7 + 47);
        if ( !v26 || v21 - v26 < 0 )
        {
          *((_DWORD *)v7 + 47) = v21;
        }
      }
    }
    v27 = *((_DWORD *)v7 + 47);
    if ( !v27 || v27 - (int)v8 > 10 )
    {
      TcpTimerReschedule((__int64)v7, v8);
    }
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v7);
  }
}
