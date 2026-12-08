/*
 * XREFs of KiTimerWaitTest
 * Callers:
 *     KeSetTimer
 *     KeSetTimerEx
 *     KiAdjustTimerDueTimes
 *     KiCommitThreadWait
 *     KiProcessExpiredTimerList
 *     KiResumeThread
 *     KiSetTimerEx
 *     PopFxEnableWorkOrderWatchdog
 * Callees:
 *     Feature_RebaseTimersAfterTimeAdjustments__private_IsEnabledNoReportingNoInline
 *     KiInsertQueueDpc
 *     KiInsertQueueInternal
 *     KiInsertTimerTable
 *     KiTryUnwaitThread
 *     PsTimerResolutionActive
 */

unsigned __int64 __fastcall KiTimerWaitTest(struct _KPRCB *a1, PKTIMER a2, unsigned int *a3)
{
  _KDPC *Dpc; // rbp
  UCHAR Type; // r15
  char v7; // r15
  __int64 Period; // rax
  unsigned __int8 v10; // r13
  ULONG_PTR v11; // rbp
  __int64 v12; // rbx
  bool v13; // cf
  unsigned __int64 v14; // r14
  LIST_ENTRY *p_WaitListHead; // r8
  struct _LIST_ENTRY *i; // rdx
  int IsEnabledNoReportingNoInline; // eax
  _ULARGE_INTEGER DueTime; // rdx
  unsigned __int64 v19; // rax
  LIST_ENTRY *v20; // rbx
  __int64 Flink; // rax
  LIST_ENTRY *v22; // r14
  struct _LIST_ENTRY *v23; // rcx
  char v24; // cl
  LONG v25; // eax
  LIST_ENTRY *v26; // r14
  LIST_ENTRY *v27; // rcx
  __int64 v28; // rdx
  char v29; // al
  __int64 v30; // r8
  unsigned __int64 GroupSetMember; // rax
  LONG LockNV; // [rsp+30h] [rbp-68h]
  __int64 v34; // [rsp+A8h] [rbp+10h] BYREF

  Dpc = a2->Dpc;
  Type = a2->Header.Type;
  v34 = 0LL;
  v7 = Type & 0x7F;
  Period = (int)a2->Period;
  v10 = -1;
  v11 = KiWaitAlways ^ _byteswap_uint64((unsigned __int64)a2 ^ __ROL8__(
                                                                 KiWaitNever ^ (unsigned __int64)Dpc,
                                                                 KiWaitNever));
  if ( (_DWORD)Period )
  {
    v12 = -10000 * Period;
    v10 = 0;
    if ( a1->DpcRoutineActive )
    {
      if ( ++a1->PeriodicCount >= 0xBB8 )
      {
        v13 = a1->PeriodicBias < 0x5F5E100;
        a1->PeriodicCount = 0;
        if ( v13 )
        {
          a1->PeriodicBias += KePseudoHrTimeIncrement;
        }
      }
      v12 -= a1->PeriodicBias;
    }
    if ( (signed __int64)(*(_QWORD *)&SharedUserData.InterruptTime.LowPart + v12 - a2->DueTime.QuadPart) >= 0 )
    {
      a2->DueTime.QuadPart = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    }
    v14 = 0LL;
    LockNV = a2->Header.LockNV;
    if ( BYTE1(a2->Header.LockNV) >= 4u )
    {
      v14 = 10000
          * ((unsigned __int64)(unsigned __int16)((((unsigned __int8)((unsigned __int8)BYTE1(a2->Header.LockNV) >> 2) >= 8u
                                                  ? 8
                                                  : 0) | ((unsigned __int8)BYTE1(a2->Header.LockNV) >> 2) & 7) << (((unsigned __int8)((unsigned __int8)BYTE1(a2->Header.LockNV) >> 2) < 8u) + 2 + ((unsigned __int8)BYTE1(a2->Header.LockNV) >> 5))) >> 3);
    }
    if ( KiGlobalTimerResolutionRequests )
    {
LABEL_18:
      a2->TimerType = 0;
    }
    else
    {
      p_WaitListHead = &a2->Header.WaitListHead;
      a2->TimerType = 1;
      for ( i = a2->Header.WaitListHead.Flink; i != p_WaitListHead; i = i->Flink )
      {
        if ( LOBYTE(i[1].Flink) <= 1u && PsTimerResolutionActive((__int64)i[1].Blink[34].Flink) )
        {
          goto LABEL_18;
        }
      }
    }
    BYTE1(LockNV) &= ~1u;
    HIBYTE(LockNV) = 64;
    do
    {
      a2->DueTime.QuadPart -= v12;
      IsEnabledNoReportingNoInline = Feature_RebaseTimersAfterTimeAdjustments__private_IsEnabledNoReportingNoInline();
      DueTime = a2->DueTime;
      if ( IsEnabledNoReportingNoInline )
      {
        v19 = -1LL;
        if ( DueTime.QuadPart + v14 >= DueTime.QuadPart )
        {
          v19 = DueTime.QuadPart + v14;
        }
      }
      else
      {
        v19 = DueTime.QuadPart + v14;
      }
      BYTE2(LockNV) = v19 >> 18;
      a2->Header.LockNV = LockNV;
    }
    while ( !KiInsertTimerTable(a1, a2, (PKDPC)v11, BYTE2(LockNV), 0LL) );
  }
  a2->Header.SignalState = 1;
  v20 = &a2->Header.WaitListHead;
  if ( v7 != 8 )
  {
    Flink = (__int64)v20->Flink;
    if ( v20->Flink == v20 )
    {
      goto LABEL_54;
    }
    while ( 1 )
    {
      v22 = *(LIST_ENTRY **)Flink;
      if ( *(_QWORD *)(*(_QWORD *)Flink + 8LL) != Flink
        || (v23 = *(struct _LIST_ENTRY **)(Flink + 8), v23->Flink != (struct _LIST_ENTRY *)Flink) )
      {
        __fastfail(3u);
      }
      v23->Flink = v22;
      v22->Blink = v23;
      v24 = *(_BYTE *)(Flink + 16);
      switch ( v24 )
      {
        case 1:
          if ( KiTryUnwaitThread((__int64)a1, Flink, *(unsigned __int16 *)(Flink + 18), 0LL) )
          {
            goto LABEL_35;
          }
          break;
        case 2:
          *(_BYTE *)(Flink + 17) = 5;
          KiInsertQueueInternal(*(_QWORD *)(Flink + 24), (LIST_ENTRY *)Flink);
LABEL_35:
          v25 = a2->Header.SignalState - 1;
          a2->Header.SignalState = v25;
          if ( !v25 )
          {
            goto LABEL_54;
          }
          break;
        case 4:
          *(_BYTE *)(Flink + 17) = 5;
          a2->Header.SignalState = 0;
          KiInsertQueueDpc(*(_QWORD *)(Flink + 24), (__int64)a2, Flink, 0LL, 0);
          break;
        default:
          KiTryUnwaitThread((__int64)a1, Flink, 256LL, 0LL);
          break;
      }
      Flink = (__int64)v22;
      if ( v22 == v20 )
      {
        goto LABEL_54;
      }
    }
  }
  v26 = v20->Flink;
  while ( v26 != v20 )
  {
    v27 = v26;
    v28 = (__int64)v26;
    v26 = v26->Flink;
    v29 = (char)v27[1].Flink;
    switch ( v29 )
    {
      case 1:
        v30 = WORD1(v27[1].Flink);
        goto LABEL_51;
      case 2:
        *(_BYTE *)(v28 + 17) = 5;
        KiInsertQueueInternal((__int64)v27[1].Blink, (LIST_ENTRY *)v28);
        break;
      case 4:
        *(_BYTE *)(v28 + 17) = 5;
        a2->Header.SignalState = 0;
        KiInsertQueueDpc((ULONG_PTR)v27[1].Blink, (__int64)a2, v28, 0LL, 0);
        break;
      default:
        v30 = 256LL;
LABEL_51:
        KiTryUnwaitThread((__int64)a1, v28, v30, 0LL);
        break;
    }
  }
  a2->Header.WaitListHead.Blink = v20;
  v20->Flink = v20;
LABEL_54:
  if ( v11 )
  {
    if ( a3 )
    {
      if ( (!KiSerializeTimerExpiration || *(_WORD *)(v11 + 2) < 0x800u)
        && (*(_BYTE *)v11 != 26 || !a1->ThreadDpcEnable) )
      {
        GroupSetMember = a1->GroupSetMember;
        a1->DpcData[0].ActiveDpc = (_KDPC *volatile)v11;
        if ( (GroupSetMember & *(_QWORD *)(v11 + 16)) == 0 )
        {
          _interlockedbittestandset64((volatile signed __int32 *)(v11 + 16), a1->GroupIndex);
        }
        goto LABEL_62;
      }
    }
    else
    {
      a3 = (unsigned int *)&v34;
      v34 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    }
    KiInsertQueueDpc(v11, *a3, a3[1], &a2->Header.Lock, v10);
    return 0LL;
  }
  else
  {
LABEL_62:
    _InterlockedAnd(&a2->Header.Lock, ~((v10 << 24) | 0x80));
  }
  return v11;
}
