/*
 * XREFs of ?KiClearSystemPriority@@YAXPEAU_KTHREAD@@PEAJ@Z
 * Callers:
 *     KeConnectInterrupt
 *     KeDisconnectInterrupt
 *     MiDemoteSlabEntries
 *     MiReplenishSlabAllocator
 *     PopFxActivateComponent
 *     PopFxIdleComponent
 *     PpmCheckCustomRun
 *     PpmReleaseLock
 *     PpmTryAcquireLock
 *     PspUpdateContainerImpersonation
 * Callees:
 *     Feature_StackingDecayBoosts__private_IsEnabledNoReportingNoInline
 *     HvlNotifyLongSpinWait
 *     KiCheckForThreadDispatch
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiDeferredReadySingleThread
 *     KiFlushSoftwareInterruptBatch
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiSetPriorityThread
 */

void __fastcall KiClearSystemPriority(ULONG_PTR BugCheckParameter1, int *a2)
{
  int *v2; // rsi
  unsigned __int8 CurrentIrql; // bp
  unsigned int v5; // edi
  int v6; // ecx
  char v7; // al
  char v8; // al
  unsigned int v9; // edx
  int IsEnabledNoReportingNoInline; // eax
  int v11; // ecx
  int v12; // r9d
  unsigned int v13; // r8d
  int v14; // edx
  char v15; // al
  signed int v16; // eax
  struct _KPRCB *CurrentPrcb; // rdi
  struct _SINGLE_LIST_ENTRY *Next; // rbx
  char v19; // si
  struct _KTHREAD *v20; // rdx
  unsigned int v21; // r8d
  int v22; // edx
  struct _SINGLE_LIST_ENTRY v23; // [rsp+68h] [rbp+10h] BYREF

  v2 = a2;
  v23.Next = 0LL;
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    LOBYTE(a2) = 2;
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, (int)a2);
  }
  v5 = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(BugCheckParameter1 + 64), 0LL) )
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
    while ( *(_QWORD *)(BugCheckParameter1 + 64) );
  }
  if ( v2 )
  {
    v6 = *v2;
  }
  else
  {
    v6 = *(char *)(BugCheckParameter1 + 795);
    *(_BYTE *)(BugCheckParameter1 + 795) = 32;
  }
  v7 = *(_BYTE *)(v6 + BugCheckParameter1 + 824);
  if ( !v7 )
  {
    KeBugCheckEx(0x157u, BugCheckParameter1, v6, 2uLL, 0LL);
  }
  v8 = v7 - 1;
  *(_BYTE *)(v6 + BugCheckParameter1 + 824) = v8;
  if ( !v8 )
  {
    v9 = *(_DWORD *)(BugCheckParameter1 + 856) ^ (1 << v6);
    *(_DWORD *)(BugCheckParameter1 + 856) = v9;
    if ( v9 < 1 << v6 && *(char *)(BugCheckParameter1 + 195) <= 31 )
    {
      IsEnabledNoReportingNoInline = Feature_StackingDecayBoosts__private_IsEnabledNoReportingNoInline();
      v11 = *(char *)(BugCheckParameter1 + 563);
      v12 = v11;
      if ( IsEnabledNoReportingNoInline )
      {
        if ( (char)v11 < 16 )
        {
          v14 = v11 + (*(_WORD *)(BugCheckParameter1 + 518) & 0xF);
          if ( v14 <= v11 )
          {
            v14 = *(char *)(BugCheckParameter1 + 563);
          }
          v15 = 0;
          if ( *(char *)(BugCheckParameter1 + 870) > 0 )
          {
            v15 = *(_BYTE *)(BugCheckParameter1 + 870);
          }
          v12 = v14 + v15;
          if ( v12 >= 16 )
          {
            v12 = 15;
          }
          v13 = *(unsigned __int16 *)(BugCheckParameter1 + 518);
          if ( (unsigned __int8)(v13 >> 4) > v12 )
          {
            v12 = (unsigned __int8)(v13 >> 4);
          }
        }
      }
      else if ( (char)v11 < 16 )
      {
        v22 = v11 + (*(_WORD *)(BugCheckParameter1 + 518) & 0xF);
        if ( __OFSUB__(v22, v11) || v22 == v11 )
        {
          v22 = *(char *)(BugCheckParameter1 + 563);
        }
        v12 = v11 + *(char *)(BugCheckParameter1 + 870);
        if ( v12 <= v22 )
        {
          v12 = v22;
        }
        v21 = *(unsigned __int16 *)(BugCheckParameter1 + 518);
        if ( (unsigned __int8)(v21 >> 4) > v12 )
        {
          v12 = (unsigned __int8)(v21 >> 4);
        }
        if ( v12 >= 16 && (*(_DWORD *)(BugCheckParameter1 + 120) & 0x400000) == 0 )
        {
          v12 = 15;
        }
      }
      v16 = *(_DWORD *)(BugCheckParameter1 + 856);
      if ( v16 )
      {
        _BitScanReverse((unsigned int *)&v16, v16);
        if ( v12 < v16 )
        {
          v12 = v16;
        }
      }
      if ( v12 < *(char *)(BugCheckParameter1 + 195) )
      {
        KiSetPriorityThread((struct _KTHREAD *)BugCheckParameter1, &v23, v12);
      }
    }
  }
  *(_QWORD *)(BugCheckParameter1 + 64) = 0LL;
  CurrentPrcb = KeGetCurrentPrcb();
  Next = v23.Next;
  if ( v23.Next )
  {
    v19 = 0;
    v23.Next = v23.Next->Next;
    do
    {
      KiDeferredReadySingleThread(CurrentPrcb, Next - 27, &v23, 0LL);
      Next = v23.Next;
      ++v19;
      if ( v23.Next )
      {
        v23.Next = v23.Next->Next;
      }
      if ( (v19 & 0xF) == 0 )
      {
        KiFlushSoftwareInterruptBatch(&CurrentPrcb->DeferredDispatchInterrupts);
      }
    }
    while ( Next );
  }
  KiFlushSoftwareInterruptBatch(&CurrentPrcb->DeferredDispatchInterrupts);
  LOBYTE(v20) = CurrentIrql;
  KiCheckForThreadDispatch((__int64)CurrentPrcb, v20);
}
