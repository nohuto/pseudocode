/*
 * XREFs of KiCancelTimer
 * Callers:
 *     ExpTimerPause
 *     KeCancelTimerInternal
 *     KeSetTimerEx
 *     KiSetTimerEx
 *     KiSuspendThread
 *     PopFxEnableWorkOrderWatchdog
 * Callees:
 *     __security_check_cookie
 *     DifObjTrkRemoveItem
 *     EtwTraceKernelEvent
 *     HvlNotifyLongSpinWait
 *     KeYieldProcessorEx
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiFastUpdateTimer
 */

__int64 __fastcall KiCancelTimer(PKTIMER a1, char a2)
{
  char v4; // si
  unsigned int v5; // edi
  unsigned int v6; // ebp
  unsigned __int64 Size; // r13
  unsigned __int64 v8; // rax
  volatile signed __int32 *v9; // rdi
  struct _LIST_ENTRY *Flink; // rax
  struct _LIST_ENTRY *Blink; // rcx
  __int64 TimerType; // rdx
  int v13; // eax
  unsigned __int8 v14; // di
  _KSCHEDULING_GROUP_POLICY v16; // r8
  __int64 v17; // r14
  __int64 v18; // r15
  volatile signed __int32 *v19; // rsi
  unsigned int v20; // ebp
  __int64 v21; // rcx
  unsigned int v22; // edi
  unsigned int v23; // ebp
  signed __int8 Reserved1; // al
  PKTIMER v25; // [rsp+30h] [rbp-48h] BYREF
  _KSCHEDULING_GROUP_POLICY v26[2]; // [rsp+38h] [rbp-40h] BYREF

  v25 = 0LL;
  if ( _InterlockedCompareExchange8(&a1->TimerDifObjTracking, 1, 2) == 2 )
  {
    DifObjTrkRemoveItem(0x31u, (unsigned __int64)a1, 0);
    v4 = 1;
  }
  else
  {
    v4 = 0;
  }
  while ( 1 )
  {
    v5 = 0;
    if ( _interlockedbittestandset(&a1->Header.Lock, 7u) )
    {
      do
      {
        if ( (++v5 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v5);
        }
        else
        {
          _mm_pause();
        }
      }
      while ( (a1->Header.LockNV & 0x80u) != 0 || _interlockedbittestandset(&a1->Header.Lock, 7u) );
    }
    if ( v4 )
    {
      _InterlockedCompareExchange8(&a1->TimerDifObjTracking, 0, 1);
    }
    if ( (a1->Header.Reserved1 & 0xC0) == 0 )
    {
      break;
    }
    v6 = 0;
    Size = a1->Header.Size;
    v8 = Size + ((unsigned __int64)a1->TimerType << 8);
    v26[0] = (_KSCHEDULING_GROUP_POLICY)KiProcessorBlock[a1->Processor];
    v9 = (volatile signed __int32 *)(32 * v8 + *(_QWORD *)v26 + 17280LL);
    while ( _interlockedbittestandset64(v9, 0LL) )
    {
      do
      {
        if ( (++v6 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v6);
        }
        else
        {
          _mm_pause();
        }
      }
      while ( *(_QWORD *)v9 );
    }
    if ( (a1->Header.Reserved1 & 0x80u) == 0 )
    {
      Flink = a1->TimerListEntry.Flink;
      if ( Flink->Blink != &a1->TimerListEntry
        || (Blink = a1->TimerListEntry.Blink, Blink->Flink != &a1->TimerListEntry) )
      {
        __fastfail(3u);
      }
      TimerType = a1->TimerType;
      Blink->Flink = Flink;
      Flink->Blink = Blink;
      if ( Blink != Flink )
      {
        goto LABEL_17;
      }
      v16 = v26[0];
      v17 = TimerType;
      v18 = *(_QWORD *)v26 + 32 * (Size + (TimerType << 8) + 16);
      *(_DWORD *)(v18 + 16796) = -1;
      if ( !(_BYTE)TimerType )
      {
        v19 = (volatile signed __int32 *)(*(_QWORD *)&v16 + 32 * (Size + 272) + 16768);
        v20 = 0;
        while ( _interlockedbittestandset64(v19, 0LL) )
        {
          do
          {
            if ( (++v20 & HvlLongSpinCountMask) == 0
              && (HvlEnlightenments & 0x40) != 0
              && KiCheckVpBackingLongSpinWaitHypercall() )
            {
              HvlNotifyLongSpinWait(v20);
            }
            else
            {
              _mm_pause();
            }
          }
          while ( *(_QWORD *)v19 );
        }
        goto LABEL_33;
      }
      v19 = (volatile signed __int32 *)(*(_QWORD *)&v16 + 32 * (Size + 16) + 16768);
      if ( _interlockedbittestandset64(v19, 0LL) )
      {
        _mm_pause();
        goto LABEL_45;
      }
      if ( !v19 )
      {
LABEL_45:
        _InterlockedAnd64((volatile signed __int64 *)v9, 0LL);
        v22 = 0;
        while ( _interlockedbittestandset64(v19, 0LL) )
        {
          do
          {
            if ( (++v22 & HvlLongSpinCountMask) == 0
              && (HvlEnlightenments & 0x40) != 0
              && KiCheckVpBackingLongSpinWaitHypercall() )
            {
              HvlNotifyLongSpinWait(v22);
            }
            else
            {
              _mm_pause();
            }
          }
          while ( *(_QWORD *)v19 );
        }
        v9 = (volatile signed __int32 *)(32 * (Size + 272) + *(_QWORD *)v26 + 16768LL);
        v23 = 0;
        while ( _interlockedbittestandset64(v9, 0LL) )
        {
          do
          {
            if ( (++v23 & HvlLongSpinCountMask) == 0
              && (HvlEnlightenments & 0x40) != 0
              && KiCheckVpBackingLongSpinWaitHypercall() )
            {
              HvlNotifyLongSpinWait(v23);
            }
            else
            {
              _mm_pause();
            }
          }
          while ( *(_QWORD *)v9 );
        }
LABEL_33:
        v16 = v26[0];
      }
      if ( *(_DWORD *)(v18 + 16796) == -1
        && *(_DWORD *)(32 * (((v17 ^ 1) << 8) + Size + 16) + *(_QWORD *)&v16 + 16796) == -1 )
      {
        v21 = qword_140FC3628[2 * *(unsigned __int8 *)(*(_QWORD *)&v16 + 208LL)];
        if ( KiSerializeTimerExpiration )
        {
          _interlockedbittestandreset64((volatile signed __int32 *)(8 * (Size >> 6) + v21), Size & 0x3F);
          goto LABEL_38;
        }
        _interlockedbittestandreset64(
          (volatile signed __int32 *)((Size << 6) + v21),
          *(unsigned __int8 *)(*(_QWORD *)&v16 + 209LL));
        _InterlockedAnd64((volatile signed __int64 *)v19, 0LL);
      }
      else
      {
LABEL_38:
        _InterlockedAnd64((volatile signed __int64 *)v19, 0LL);
      }
LABEL_17:
      _InterlockedAnd64((volatile signed __int64 *)v9, 0LL);
      v13 = 0x40000000;
      if ( a2 )
      {
        v13 = 1073741952;
      }
      _InterlockedAnd(&a1->Header.Lock, ~v13);
      v14 = 1;
      goto LABEL_23;
    }
    _InterlockedAnd64((volatile signed __int64 *)v9, 0LL);
    if ( _InterlockedExchange64((volatile __int64 *)(*(_QWORD *)v26 + 8LL * (a1->Header.Reserved1 & 0x3F) + 16768), 0LL) )
    {
      KiFastUpdateTimer(&a1->Header.Lock, a2, 0xFFu);
      v14 = 1;
      goto LABEL_23;
    }
    _InterlockedAnd(&a1->Header.Lock, 0xFFFFFF7F);
    Reserved1 = a1->Header.Reserved1;
    v26[0].Value = 0;
    if ( Reserved1 < 0 )
    {
      do
      {
        KeYieldProcessorEx(v26);
      }
      while ( (a1->Header.Reserved1 & 0x80u) != 0 );
    }
  }
  v14 = 0;
  if ( a2 )
  {
    _InterlockedAnd(&a1->Header.Lock, 0xFFFFFF7F);
  }
LABEL_23:
  if ( (DWORD2(PerfGlobalGroupMask[0]) & 0x20000) != 0 && v14 )
  {
    v25 = a1;
    v26[0] = (_KSCHEDULING_GROUP_POLICY)&v25;
    v26[1] = (_KSCHEDULING_GROUP_POLICY)8LL;
    EtwTraceKernelEvent((__int64)v26, 1u, 0x40020000u, 3925, 0x602u);
  }
  return v14;
}
