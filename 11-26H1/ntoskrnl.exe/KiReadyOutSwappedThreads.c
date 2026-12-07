/*
 * XREFs of KiReadyOutSwappedThreads
 * Callers:
 *     KiInSwapProcesses
 *     KiOutSwapProcesses
 * Callees:
 *     EtwTraceReadyThread
 *     HvlNotifyLongSpinWait
 *     KeSetEvent
 *     KiAcquireKobjectLockSafe
 *     KiCheckForThreadDispatch
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiDeferredReadySingleThread
 *     KiEnterDeferredReadyState
 *     KiFlushSoftwareInterruptBatch
 *     KiRequestProcessInSwap
 */

void __fastcall KiReadyOutSwappedThreads(signed __int64 *a1, char a2)
{
  struct _KPRCB *CurrentPrcb; // r15
  signed __int64 *v4; // r14
  signed __int64 *v5; // r12
  __int64 v6; // rsi
  volatile signed __int32 *v7; // rbp
  signed __int64 *v8; // rdi
  unsigned int v9; // ebx
  __int64 v10; // rcx
  int v11; // eax
  struct _SINGLE_LIST_ENTRY *Next; // rbx
  char v13; // di
  struct _KTHREAD *v14; // rdx
  volatile signed __int32 *v15; // rbx
  signed __int64 v16; // rax
  signed __int64 v17; // rcx
  struct _SINGLE_LIST_ENTRY v18; // [rsp+60h] [rbp+8h] BYREF
  char v19; // [rsp+68h] [rbp+10h]

  v19 = a2;
  CurrentPrcb = KeGetCurrentPrcb();
  v4 = a1;
  do
  {
    v5 = v4;
    v6 = (__int64)(v4 - 27);
    v7 = (volatile signed __int32 *)v4;
    v8 = v4;
    v4 = (signed __int64 *)*v4;
    v9 = 0;
    while ( _interlockedbittestandset64(v7 - 38, 0LL) )
    {
      do
      {
        if ( (++v9 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v9);
        }
        else
        {
          _mm_pause();
        }
      }
      while ( *((_QWORD *)v7 - 19) );
    }
    KiEnterDeferredReadyState(v6);
    *((_QWORD *)v7 - 19) = 0LL;
    if ( (WORD2(PerfGlobalGroupMask[0]) & 0x200) != 0 )
    {
      EtwTraceReadyThread(v10, *((_BYTE *)v8 + 350), *((_BYTE *)v8 + 351), 0);
    }
    v11 = *((_DWORD *)v8 - 24);
    if ( (v11 & 0x20000) != 0 )
    {
      if ( (v11 & 0x100000) != 0 )
      {
        _interlockedbittestandreset((volatile signed __int32 *)v8 - 24, 0x14u);
        if ( (_InterlockedExchangeAdd((volatile signed __int32 *)(*(v8 - 4) + 264), 8u) & 7) != 0 )
        {
          v15 = (volatile signed __int32 *)*(v8 - 4);
          KiAcquireKobjectLockSafe(v15);
          if ( (v15[66] & 7) != 0 )
          {
LABEL_23:
            KiRequestProcessInSwap(v6, (__int64)v15);
            continue;
          }
          _InterlockedAnd(v15, 0xFFFFFF7F);
        }
      }
      v18.Next = 0LL;
      KiDeferredReadySingleThread(CurrentPrcb, v6, &v18, 0LL);
      Next = v18.Next;
      if ( v18.Next )
      {
        v13 = 1;
        v18.Next = v18.Next->Next;
        do
        {
          KiDeferredReadySingleThread(CurrentPrcb, (__int64)&Next[-27], &v18, 0LL);
          Next = v18.Next;
          ++v13;
          if ( v18.Next )
          {
            v18.Next = v18.Next->Next;
          }
          if ( (v13 & 0xF) == 0 )
          {
            KiFlushSoftwareInterruptBatch((char *)&CurrentPrcb->DeferredDispatchInterrupts);
          }
        }
        while ( Next );
      }
      KiFlushSoftwareInterruptBatch((char *)&CurrentPrcb->DeferredDispatchInterrupts);
    }
    else
    {
      v15 = (volatile signed __int32 *)*(v8 - 4);
      KiAcquireKobjectLockSafe(v15);
      if ( (v15[66] & 7) != 0 )
      {
        goto LABEL_23;
      }
      _InterlockedAdd(v15 + 66, 8u);
      _InterlockedAnd(v15, 0xFFFFFF7F);
      _interlockedbittestandreset((volatile signed __int32 *)v8 - 24, 0x14u);
      *((_BYTE *)v7 + 172) = 6;
      _m_prefetchw(&KiStackInSwapListHead);
      v16 = KiStackInSwapListHead;
      do
      {
        *v5 = v16;
        v17 = v16;
        v16 = _InterlockedCompareExchange64(&KiStackInSwapListHead, (signed __int64)v5, v16);
      }
      while ( v16 != v17 );
      if ( !v16 )
      {
        KeSetEvent(&KiSwapEvent, 10, 0);
      }
    }
  }
  while ( v4 != a1 );
  LOBYTE(v14) = v19;
  KiCheckForThreadDispatch((__int64)CurrentPrcb, v14);
}
