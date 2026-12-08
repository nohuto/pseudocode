/*
 * XREFs of KeSetTimer
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     DifObjTrkInsertItem
 *     DifObjTrkIsKvEnabledForPlugin
 *     DifObjTrkRemoveItem
 *     EtwTraceKernelEvent
 *     HvlNotifyLongSpinWait
 *     KeYieldProcessorEx
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiComputeDueTime
 *     KiExitDispatcher
 *     KiInsertTimerTable
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiTimerWaitTest
 *     KiTraceSetTimer
 */

BOOLEAN __stdcall KeSetTimer(PKTIMER Timer, LARGE_INTEGER DueTime, PKDPC Dpc)
{
  unsigned int v4; // ebp
  struct _KDPC *v5; // r13
  char v7; // r15
  _KDPC *v8; // rsi
  __int64 CurrentIrql; // r12
  __int64 Processor; // rax
  unsigned __int64 v11; // r14
  volatile signed __int32 *v12; // r14
  unsigned int v13; // ebp
  struct _LIST_ENTRY *Flink; // rcx
  struct _LIST_ENTRY *Blink; // rax
  __int64 TimerType; // rdx
  char v17; // r14
  struct _KPRCB *v18; // r14
  _KPROCESS *Process; // rcx
  unsigned __int8 v20; // al
  unsigned int AllFlags; // r9d
  unsigned __int64 v23; // r8
  __int64 v24; // r9
  __int64 v25; // r13
  __int64 v26; // r12
  volatile signed __int32 *v27; // r15
  unsigned int v28; // ebp
  __int64 v29; // rax
  unsigned __int64 v30; // r8
  signed __int8 Reserved1; // al
  char v32; // [rsp+30h] [rbp-88h]
  BOOLEAN v33; // [rsp+31h] [rbp-87h]
  _KSCHEDULING_GROUP_POLICY v34; // [rsp+34h] [rbp-84h] BYREF
  __int64 v35; // [rsp+40h] [rbp-78h]
  unsigned __int64 Size; // [rsp+48h] [rbp-70h]
  PKTIMER v37; // [rsp+50h] [rbp-68h] BYREF
  struct _KPRCB *CurrentPrcb; // [rsp+58h] [rbp-60h]
  __int64 v39; // [rsp+60h] [rbp-58h]
  _QWORD v40[2]; // [rsp+68h] [rbp-50h] BYREF

  v40[0] = Dpc;
  v4 = 0;
  v34.AllFlags = 0;
  v5 = Dpc;
  v7 = 1;
  if ( !DifObjTrkIsKvEnabledForPlugin(0x31u) || _InterlockedCompareExchange8(&Timer->TimerDifObjTracking, 1, 0) )
  {
    v32 = 0;
  }
  else
  {
    DifObjTrkInsertItem(0x31u, (unsigned __int64)Timer, 0);
    v32 = 1;
  }
  v8 = (_KDPC *)(KiWaitNever ^ __ROR8__(
                                 (unsigned __int64)Timer ^ _byteswap_uint64(KiWaitAlways ^ (unsigned __int64)v5),
                                 KiWaitNever));
  CurrentIrql = KeGetCurrentIrql();
  v39 = CurrentIrql;
  if ( (_BYTE)CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  CurrentPrcb = KeGetCurrentPrcb();
  v37 = 0LL;
  if ( _InterlockedCompareExchange8(&Timer->TimerDifObjTracking, 1, 2) == 2 )
  {
    DifObjTrkRemoveItem(0x31u, (unsigned __int64)Timer, 0);
  }
  else
  {
    v7 = 0;
  }
  v33 = 0;
  while ( 1 )
  {
    if ( _interlockedbittestandset(&Timer->Header.Lock, 7u) )
    {
      do
      {
        if ( (++v4 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v4);
        }
        else
        {
          _mm_pause();
        }
      }
      while ( (Timer->Header.LockNV & 0x80u) != 0 || _interlockedbittestandset(&Timer->Header.Lock, 7u) );
    }
    if ( v7 )
    {
      _InterlockedCompareExchange8(&Timer->TimerDifObjTracking, 0, 1);
    }
    if ( (Timer->Header.Reserved1 & 0xC0) == 0 )
    {
      v17 = 0;
      goto LABEL_27;
    }
    Processor = Timer->Processor;
    Size = Timer->Header.Size;
    v11 = Size + ((unsigned __int64)Timer->TimerType << 8);
    v35 = KiProcessorBlock[Processor];
    v12 = (volatile signed __int32 *)(v35 + 32 * v11 + 17280);
    v13 = 0;
    while ( _interlockedbittestandset64(v12, 0LL) )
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
      while ( *(_QWORD *)v12 );
    }
    if ( (Timer->Header.Reserved1 & 0x80u) == 0 )
    {
      Flink = Timer->TimerListEntry.Flink;
      if ( Flink->Blink != &Timer->TimerListEntry
        || (Blink = Timer->TimerListEntry.Blink, Blink->Flink != &Timer->TimerListEntry) )
      {
        __fastfail(3u);
      }
      TimerType = Timer->TimerType;
      Blink->Flink = Flink;
      Flink->Blink = Blink;
      if ( Blink != Flink )
      {
        goto LABEL_24;
      }
      v23 = Size;
      v24 = v35;
      v25 = TimerType;
      v26 = v35 + 32 * ((TimerType << 8) + Size + 16);
      *(_DWORD *)(v26 + 16796) = -1;
      if ( !(_BYTE)TimerType )
      {
        v27 = (volatile signed __int32 *)(v24 + 32 * (v23 + 272) + 16768);
        v28 = 0;
        while ( _interlockedbittestandset64(v27, 0LL) )
        {
          do
          {
            if ( (++v28 & HvlLongSpinCountMask) == 0
              && (HvlEnlightenments & 0x40) != 0
              && KiCheckVpBackingLongSpinWaitHypercall() )
            {
              HvlNotifyLongSpinWait(v28);
            }
            else
            {
              _mm_pause();
            }
          }
          while ( *(_QWORD *)v27 );
        }
LABEL_52:
        v24 = v35;
        v23 = Size;
LABEL_53:
        if ( *(_DWORD *)(v26 + 16796) == -1 && *(_DWORD *)(32 * (v23 + ((v25 ^ 1) << 8) + 16) + v24 + 16796) == -1 )
        {
          if ( KiSerializeTimerExpiration )
          {
            v29 = 8 * (v23 >> 6);
            v30 = v23 & 0x3F;
          }
          else
          {
            v29 = v23 << 6;
            v30 = *(unsigned __int8 *)(v24 + 209);
          }
          _interlockedbittestandreset64(
            (volatile signed __int32 *)(v29 + qword_140FC3628[2 * *(unsigned __int8 *)(v24 + 208)]),
            v30);
        }
        _InterlockedAnd64((volatile signed __int64 *)v27, 0LL);
        LOBYTE(CurrentIrql) = v39;
        v5 = (struct _KDPC *)v40[0];
LABEL_24:
        _InterlockedAnd64((volatile signed __int64 *)v12, 0LL);
        _InterlockedAnd(&Timer->Header.Lock, 0xBFFFFFFF);
        v17 = 1;
        v33 = 1;
        goto LABEL_27;
      }
      v27 = (volatile signed __int32 *)(v24 + 32 * (v23 + 16) + 16768);
      if ( _interlockedbittestandset64(v27, 0LL) )
      {
        _mm_pause();
      }
      else if ( v27 )
      {
        goto LABEL_53;
      }
      _InterlockedAnd64((volatile signed __int64 *)v12, 0LL);
      v34.Value = 0;
      while ( _interlockedbittestandset64(v27, 0LL) )
      {
        do
        {
          KeYieldProcessorEx(&v34);
        }
        while ( *(_QWORD *)v27 );
      }
      v12 = (volatile signed __int32 *)(32 * (Size + 272) + v35 + 16768);
      v34.Value = 0;
      while ( _interlockedbittestandset64(v12, 0LL) )
      {
        do
        {
          KeYieldProcessorEx(&v34);
        }
        while ( *(_QWORD *)v12 );
      }
      goto LABEL_52;
    }
    _InterlockedAnd64((volatile signed __int64 *)v12, 0LL);
    v4 = 0;
    if ( _InterlockedExchange64((volatile __int64 *)(v35 + 8LL * (Timer->Header.Reserved1 & 0x3F) + 16768), 0LL) )
    {
      break;
    }
    _InterlockedAnd(&Timer->Header.Lock, 0xFFFFFF7F);
    Reserved1 = Timer->Header.Reserved1;
    v34.Value = 0;
    if ( Reserved1 < 0 )
    {
      do
      {
        KeYieldProcessorEx(&v34);
      }
      while ( (Timer->Header.Reserved1 & 0x80u) != 0 );
    }
  }
  _InterlockedAnd(&Timer->Header.Lock, 0xFFFFFFu);
  v17 = 1;
  v33 = 1;
LABEL_27:
  if ( (DWORD2(PerfGlobalGroupMask[0]) & 0x20000) != 0 && v17 )
  {
    v37 = Timer;
    v40[0] = &v37;
    v40[1] = 8LL;
    EtwTraceKernelEvent((__int64)v40, 1u, 0x40020000u, 3925, 0x602u);
  }
  v18 = CurrentPrcb;
  v20 = 0;
  if ( !KiGlobalTimerResolutionRequests )
  {
    if ( CurrentPrcb->NestingLevel
      || (Process = KeGetCurrentThread()->ApcState.Process, (Process[1].DirectoryTableBase & 0x100000000000LL) == 0)
      || (Process[3].ActiveGroupsMask.Masks[1] & 0x400000000000000LL) != 0 )
    {
      v20 = 1;
    }
  }
  Timer->TimerType = v20;
  Timer->Dpc = v8;
  Timer->Period = 0;
  if ( !(unsigned int)KiComputeDueTime(&Timer->Header.LockNV, DueTime.QuadPart, 0, &v34.AllFlags) )
  {
    if ( v32 )
    {
      _InterlockedCompareExchange8(&Timer->TimerDifObjTracking, 0, 1);
      DifObjTrkRemoveItem(0x31u, (unsigned __int64)Timer, 0);
    }
    goto LABEL_40;
  }
  if ( v32 )
  {
    _InterlockedCompareExchange8(&Timer->TimerDifObjTracking, 2, 1);
  }
  AllFlags = v34.AllFlags;
  Timer->Header.SignalState = 0;
  if ( !KiInsertTimerTable(v18, Timer, v5, AllFlags, 0LL) )
  {
LABEL_40:
    KiTimerWaitTest(v18, Timer, 0LL);
    goto LABEL_41;
  }
  if ( (DWORD2(PerfGlobalGroupMask[0]) & 0x20000) != 0 )
  {
    KiTraceSetTimer(Timer, (__int64)v5, 0);
  }
  else
  {
    _InterlockedAnd(&Timer->Header.Lock, 0xFFFFFF7F);
  }
LABEL_41:
  KiExitDispatcher(v18, 0LL, 1, 0, CurrentIrql);
  return v33;
}
