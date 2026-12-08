/*
 * XREFs of KiInsertTimerTable
 * Callers:
 *     KeSetTimer
 *     KeSetTimerEx
 *     KiAdjustTimerDueTimes
 *     KiCommitThreadWait
 *     KiResumeThread
 *     KiSetTimerEx
 *     KiTimerWaitTest
 *     PopFxEnableWorkOrderWatchdog
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiRemoveEntryTimer
 *     KiSendClockInterruptToTargetProcessor
 *     KiShouldSendClockIpiForNewTimer
 */

bool __fastcall KiInsertTimerTable(struct _KPRCB *a1, PKTIMER a2, PKDPC a3, unsigned int a4, char *a5)
{
  unsigned int Number; // r10d
  unsigned __int64 QuadPart; // r14
  struct _KPRCB *v9; // rsi
  struct _LIST_ENTRY **v10; // r13
  volatile signed __int32 *v11; // r12
  struct _LIST_ENTRY *v12; // rdi
  unsigned int v13; // ebx
  struct _LIST_ENTRY *v14; // rdx
  unsigned __int64 v15; // r9
  struct _LIST_ENTRY *Blink; // r8
  unsigned int v17; // ebx
  struct _LIST_ENTRY *v18; // rcx
  struct _LIST_ENTRY *Flink; // rax
  int v20; // ecx
  _KSCHEDULER_SUBNODE *SchedulerSubNode; // rax
  char GroupIndex; // cl
  int v23; // edx
  int v24; // eax
  char v25; // r13
  __int64 v27; // rcx
  unsigned __int64 v28; // rax
  volatile signed __int32 *v29; // rbp
  signed __int32 v30[8]; // [rsp+0h] [rbp-68h] BYREF
  unsigned __int64 v31; // [rsp+20h] [rbp-48h]
  volatile signed __int32 *v32; // [rsp+28h] [rbp-40h] BYREF

  if ( !a2->Period )
  {
    a2->Header.SignalState = 0;
  }
  Number = 0;
  if ( !KiSerializeTimerExpiration )
  {
    if ( a3 && (v24 = a3->Number, (unsigned __int16)v24 >= 0x800u) )
    {
      Number = v24 - 2048;
    }
    else
    {
      Number = a1->Number;
      if ( (a1->IdleState & 0x10) != 0 )
      {
        SchedulerSubNode = a1->SchedulerSubNode;
        if ( (SchedulerSubNode->NonParkedSet & SchedulerSubNode->Affinity.Mask) != 0 )
        {
          GroupIndex = a1->GroupIndex;
          _BitScanForward64(
            (unsigned __int64 *)&SchedulerSubNode,
            __ROR8__(SchedulerSubNode->NonParkedSet & SchedulerSubNode->Affinity.Mask, GroupIndex));
          v23 = a1->Group << 6;
          LODWORD(v31) = 0;
          Number = *((_DWORD *)qword_140F27D28 + (((_BYTE)SchedulerSubNode + GroupIndex) & 0x3Fu) + v23);
        }
      }
    }
  }
  QuadPart = a2->DueTime.QuadPart;
  a2->Processor = Number;
  v9 = (struct _KPRCB *)KiProcessorBlock[Number];
  v31 = 32 * (((unsigned __int64)a2->TimerType << 8) + a4 + 16LL);
  v10 = (struct _LIST_ENTRY **)&v9->TimerTable.TimerExpiry[v31 / 8 + 1];
  v11 = (volatile signed __int32 *)((char *)&v9->TimerTable + v31);
  v12 = (struct _LIST_ENTRY *)v10;
  v13 = 0;
  while ( _interlockedbittestandset64(v11, 0LL) )
  {
    do
    {
      if ( (++v13 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        HvlNotifyLongSpinWait(v13);
      }
      else
      {
        _mm_pause();
      }
    }
    while ( *(_QWORD *)v11 );
  }
  v14 = *v10;
  v15 = v31;
  v32 = (volatile signed __int32 *)((char *)&v9->TimerTable + v31);
  if ( v14 == (struct _LIST_ENTRY *)v10 )
  {
    v17 = 6;
    v20 = 2;
  }
  else
  {
    Blink = v14[-1].Blink;
    if ( QuadPart <= (unsigned __int64)Blink )
    {
      v17 = QuadPart < (unsigned __int64)Blink ? 2 : 0;
    }
    else
    {
      v17 = 0;
      if ( QuadPart - (unsigned __int64)Blink <= (unsigned __int64)KeMaximumIncrement >> 2 )
      {
        v18 = (struct _LIST_ENTRY *)v9->TimerTable.TimerExpiry[v31 / 8 + 2];
        v12 = v14;
        if ( v14 != v18 )
        {
          do
          {
            Flink = v12->Flink;
            if ( (struct _LIST_ENTRY *)QuadPart <= v12->Flink[-1].Blink )
            {
              break;
            }
            v12 = v12->Flink;
          }
          while ( Flink != v18 );
        }
      }
      else
      {
        v12 = (struct _LIST_ENTRY *)v9->TimerTable.TimerExpiry[v31 / 8 + 2];
        do
        {
          if ( (struct _LIST_ENTRY *)QuadPart >= v12[-1].Blink )
          {
            break;
          }
          v12 = v12->Blink;
        }
        while ( v12 != (struct _LIST_ENTRY *)v10 );
      }
    }
    v14 = v12->Flink;
    v20 = v17;
  }
  if ( v14->Blink != v12 )
  {
    __fastfail(3u);
  }
  v25 = 0;
  a2->TimerListEntry.Blink = v12;
  a2->TimerListEntry.Flink = v14;
  v14->Blink = &a2->TimerListEntry;
  v12->Flink = &a2->TimerListEntry;
  if ( v20 )
  {
    *(_KTIMER **)((char *)&v9->TimerTable.TimerExpiry[3] + v15) = (_KTIMER *)QuadPart;
    _InterlockedOr(v30, 0);
    if ( v17 >= 4 )
    {
      v27 = qword_140FC3628[2 * v9->Group];
      if ( KiSerializeTimerExpiration )
      {
        v28 = a4 & 0x3F;
        v29 = (volatile signed __int32 *)(v27 + 8 * ((unsigned __int64)a4 >> 6));
      }
      else
      {
        v28 = v9->GroupIndex;
        v29 = (volatile signed __int32 *)(v27 + ((unsigned __int64)a4 << 6));
      }
      _interlockedbittestandset64(v29, v28);
    }
    if ( QuadPart <= *(_QWORD *)&SharedUserData.InterruptTime.LowPart )
    {
      if ( a5 )
      {
        v25 = 1;
      }
      else
      {
        LOBYTE(v17) = v17 | 1;
        KiRemoveEntryTimer((__int64)&v9->TimerTable, (__int64)a2, a4, (volatile signed __int64 **)&v32);
        v11 = v32;
      }
    }
    if ( (v17 & 1) == 0 && !KiSerializeTimerExpiration && KiClockTimerPerCpuTickScheduling && v9 != a1 )
    {
      LOBYTE(v17) = (8 * KiShouldSendClockIpiForNewTimer((__int64)v9, QuadPart)) | v17;
    }
  }
  _InterlockedAnd64((volatile signed __int64 *)v11, 0LL);
  if ( (v17 & 8) != 0 )
  {
    KiSendClockInterruptToTargetProcessor(v9->Number);
  }
  if ( a5 )
  {
    *a5 = v25;
  }
  return !(v17 & 1);
}
