/*
 * XREFs of KiProcessThreadWaitList
 * Callers:
 *     KeRemovePriQueue
 *     KeRemoveQueueEx
 *     KeTerminateThread
 *     KiCommitThreadWait
 *     KiExitDispatcher
 *     KiExpireTimer2
 *     KiPriQueueThreadPriorityChanged
 *     KiProcessExpiredTimerList
 *     KiSwapThread
 *     KiTimer2Expiration
 * Callees:
 *     EtwTraceReadyThread
 *     HalpInterruptSendIpi
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiDeferredReadySingleThread
 *     KiFlushSoftwareInterruptBatch
 *     KiInswapAndReadyThread
 *     KiSendSoftwareInterruptAffinity
 *     memset_0
 */

unsigned __int8 __fastcall KiProcessThreadWaitList(struct _KPRCB *a1, int a2, int a3, int a4)
{
  struct _SINGLE_LIST_ENTRY *Next; // rbx
  char *p_DeferredDispatchInterrupts; // r15
  char v7; // r13
  struct _SINGLE_LIST_ENTRY *v8; // rdi
  struct _SINGLE_LIST_ENTRY *v9; // rsi
  struct _SINGLE_LIST_ENTRY *v10; // r12
  volatile signed __int32 *v11; // r14
  unsigned int v12; // r15d
  struct _SINGLE_LIST_ENTRY *v13; // rax
  struct _SINGLE_LIST_ENTRY *v14; // rcx
  char v15; // r10
  struct _SINGLE_LIST_ENTRY *v16; // rcx
  char v17; // r8
  struct _SINGLE_LIST_ENTRY *v18; // rsi
  struct _SINGLE_LIST_ENTRY *v19; // r14
  int v20; // eax
  unsigned __int8 result; // al
  unsigned int v22; // edx
  struct _KPRCB *CurrentPrcb; // rax
  char v24; // r8
  struct _SINGLE_LIST_ENTRY *v25; // rbx
  struct _SINGLE_LIST_ENTRY v26; // [rsp+20h] [rbp-78h]
  __int64 v27; // [rsp+30h] [rbp-68h] BYREF
  unsigned int SingleTargetIndex; // [rsp+38h] [rbp-60h]
  __int64 v29; // [rsp+3Ch] [rbp-5Ch]
  struct _SINGLE_LIST_ENTRY v30; // [rsp+A0h] [rbp+8h] BYREF
  int v31; // [rsp+A8h] [rbp+10h]
  int v32; // [rsp+B0h] [rbp+18h]
  int v33; // [rsp+B8h] [rbp+20h]

  v33 = a4;
  v32 = a3;
  v31 = a2;
  Next = a1->DeferredReadyListHead.Next;
  p_DeferredDispatchInterrupts = (char *)&a1->DeferredDispatchInterrupts;
  v7 = 0;
  v30.Next = 0LL;
  v8 = 0LL;
  a1->DeferredReadyListHead.Next = 0LL;
  while ( Next )
  {
    v9 = Next[-1].Next;
    v26.Next = Next->Next;
    v10 = &v9[6 * BYTE3(Next[46].Next)];
    do
    {
      if ( BYTE1(v9[2].Next) < 5u )
      {
        v11 = (volatile signed __int32 *)v9[4].Next;
        v12 = 0;
        if ( _interlockedbittestandset(v11, 7u) )
        {
          do
          {
            if ( (++v12 & HvlLongSpinCountMask) == 0
              && (HvlEnlightenments & 0x40) != 0
              && KiCheckVpBackingLongSpinWaitHypercall() )
            {
              HvlNotifyLongSpinWait(v12);
            }
            else
            {
              _mm_pause();
            }
          }
          while ( (*v11 & 0x80u) != 0 || _interlockedbittestandset(v11, 7u) );
        }
        if ( BYTE1(v9[2].Next) == 4 )
        {
          v13 = v9->Next;
          if ( v9->Next[1].Next != v9 || (v14 = v9[1].Next, v14->Next != v9) )
          {
            __fastfail(3u);
          }
          v14->Next = v13;
          v13[1].Next = v14;
        }
        _InterlockedAnd(v11, 0xFFFFFF7F);
      }
      v9 += 6;
    }
    while ( v9 != v10 );
    v15 = v31;
    v16 = Next;
    v17 = v32;
    v18 = Next;
    Next = v26.Next;
    v19 = v16;
    BYTE6(v16[43].Next) = v31;
    HIBYTE(v16[43].Next) = v17;
    if ( (WORD2(PerfGlobalGroupMask[0]) & 0x200) != 0 )
    {
      EtwTraceReadyThread((__int64)&v16[-27], v15, v17, v33);
    }
    v20 = (int)v19[-12].Next;
    if ( (v20 & 0x20000) == 0 || (v20 & 0x100000) != 0 )
    {
      v18->Next = v8;
      p_DeferredDispatchInterrupts = (char *)&a1->DeferredDispatchInterrupts;
      v8 = v18;
    }
    else
    {
      p_DeferredDispatchInterrupts = (char *)&a1->DeferredDispatchInterrupts;
      v18->Next = v30.Next;
      v30.Next = v18;
      v30.Next = v18->Next;
      do
      {
        KiDeferredReadySingleThread(a1, (__int64)&v18[-27], &v30, 0LL);
        v18 = v30.Next;
        ++v7;
        if ( v30.Next )
        {
          v30.Next = v30.Next->Next;
        }
        if ( (v7 & 0xF) == 0 )
        {
          KiFlushSoftwareInterruptBatch((char *)&a1->DeferredDispatchInterrupts);
        }
      }
      while ( v18 );
    }
  }
  result = a1->DeferredDispatchInterrupts.TargetType;
  if ( result )
  {
    if ( result == 1 )
    {
      v22 = 31;
      CurrentPrcb = KeGetCurrentPrcb();
      v24 = *p_DeferredDispatchInterrupts;
      SingleTargetIndex = a1->DeferredDispatchInterrupts.SingleTargetIndex;
      v27 = 6LL;
      ++CurrentPrcb->SynchCounters.IpiSendSoftwareInterruptCount;
      v29 = 0LL;
      if ( v24 != 1 )
      {
        v22 = 47;
      }
      result = HalpInterruptSendIpi((__int64)&v27, v22);
    }
    else
    {
      result = KiSendSoftwareInterruptAffinity(
                 &a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Count,
                 *p_DeferredDispatchInterrupts);
    }
    if ( a1->DeferredDispatchInterrupts.TargetType == 2 )
    {
      *(_QWORD *)&a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Count = 2097153LL;
      result = (unsigned __int8)memset_0(
                                  &a1->DeferredDispatchInterrupts.MultipleTargetAffinity.8,
                                  0,
                                  sizeof(a1->DeferredDispatchInterrupts.MultipleTargetAffinity.8));
    }
    a1->DeferredDispatchInterrupts.TargetType = 0;
    a1->DeferredDispatchInterrupts.SingleTargetIndex = 0xFFFF;
  }
  if ( v8 )
  {
    do
    {
      v25 = v8->Next;
      result = KiInswapAndReadyThread(a1, (__int64)&v8[-27], 0LL);
      v8 = v25;
    }
    while ( v25 );
  }
  return result;
}
