/*
 * XREFs of KeSetPriorityBoost
 * Callers:
 *     ExpApplyPriorityBoost
 *     ExpUpdateTimerConfiguration
 *     FsRtlpDoBoost
 *     FsRtlpWaitForIoAtEof
 *     KeGenericProcessorCallback
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KiCheckForThreadDispatch
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiDeferredReadySingleThread
 *     KiFlushSoftwareInterruptBatch
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiSetPriorityThread
 */

__int64 __fastcall KeSetPriorityBoost(unsigned __int64 a1, int a2)
{
  __int64 result; // rax
  int v3; // edi
  unsigned __int8 CurrentIrql; // bp
  struct _KPRCB *CurrentPrcb; // r14
  int v7; // eax
  unsigned int v8; // esi
  char v9; // r12
  unsigned __int64 v10; // r15
  unsigned __int64 v11; // rsi
  unsigned __int64 v12; // rcx
  char v13; // di
  struct _SINGLE_LIST_ENTRY *Next; // rbx
  struct _SINGLE_LIST_ENTRY v15; // [rsp+50h] [rbp+8h] BYREF

  result = (__int64)&unk_140FCAF40;
  v3 = a2;
  if ( *(_UNKNOWN **)(a1 + 544) != &unk_140FCAF40 )
  {
    v15.Next = 0LL;
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql != 2 )
    {
      __writecr8(2uLL);
    }
    if ( KiIrqlFlags )
    {
      LOBYTE(a2) = 2;
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, a2);
    }
    CurrentPrcb = KeGetCurrentPrcb();
    v7 = *(char *)(a1 + 195);
    if ( (char)v7 <= 0 || v7 >= v3 )
    {
      goto LABEL_34;
    }
    v8 = 0;
    v9 = 0;
    v10 = *(_QWORD *)(a1 + 72);
    while ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 64), 0LL) )
    {
      do
      {
        if ( (++v8 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v8);
        }
        else
        {
          _mm_pause();
        }
      }
      while ( *(_QWORD *)(a1 + 64) );
    }
    if ( *(char *)(a1 + 195) > 0 && *(char *)(a1 + 195) < v3 )
    {
      v9 = 1;
      v11 = (unsigned int)KiLockQuantumTarget;
      if ( (unsigned __int8)(*(unsigned __int16 *)(a1 + 518) >> 4) < (char)v3 )
      {
        *(_WORD *)(a1 + 518) ^= ((16 * (char)v3) ^ *(_WORD *)(a1 + 518)) & 0xFF0;
      }
      KiSetPriorityThread(a1, &v15, (char)v3);
      v12 = *(_QWORD *)(a1 + 32);
      if ( v10 > v12 || v12 - v10 < v11 )
      {
        *(_QWORD *)(a1 + 32) = v10 + v11;
      }
    }
    *(_QWORD *)(a1 + 64) = 0LL;
    if ( v9 )
    {
      if ( v15.Next )
      {
        v13 = 0;
        v15.Next = v15.Next->Next;
        do
        {
          KiDeferredReadySingleThread(CurrentPrcb);
          Next = v15.Next;
          ++v13;
          if ( v15.Next )
          {
            v15.Next = v15.Next->Next;
          }
          if ( (v13 & 0xF) == 0 )
          {
            KiFlushSoftwareInterruptBatch((char *)&CurrentPrcb->DeferredDispatchInterrupts);
          }
        }
        while ( Next );
      }
      KiFlushSoftwareInterruptBatch((char *)&CurrentPrcb->DeferredDispatchInterrupts);
      return KiCheckForThreadDispatch(CurrentPrcb, CurrentIrql);
    }
    else
    {
LABEL_34:
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
      }
      result = CurrentIrql;
      __writecr8(CurrentIrql);
    }
  }
  return result;
}
