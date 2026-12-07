/*
 * XREFs of KeUnstackDetachProcess
 * Callers:
 *     <none>
 * Callees:
 *     HalpDisableInterrupts
 *     HalpInterruptSendIpi
 *     HvlNotifyLongSpinWait
 *     HvlSwitchVirtualAddressSpace
 *     KeBugCheck
 *     KeSetEvent
 *     KiAcquireKobjectLockSafe
 *     KiAcquireThreadLockRaiseToDpc
 *     KiDetachProcess
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiReleaseThreadLockLowerIrql
 *     KiSetAddressPolicy
 */

void __stdcall KeUnstackDetachProcess(PRKAPC_STATE ApcState)
{
  _KPROCESS *Process; // rax
  struct _KTHREAD *CurrentThread; // rbp
  struct _KTHREAD *v3; // rbx
  _KPROCESS *v4; // r14
  unsigned __int8 CurrentIrql; // si
  unsigned int v6; // edi
  $75CFF6FCE1ED24E07DB953F9BF118585 *v7; // rdi
  struct _KTHREAD *Flink; // rdx
  struct _KTHREAD *v9; // r8
  struct _LIST_ENTRY *v10; // rdx
  struct _KPRCB *CurrentPrcb; // rax
  _KPROCESS *v12; // rcx
  __int64 Group; // r15
  unsigned __int64 GroupIndex; // r12
  unsigned __int64 DirectoryTableBase; // rbp
  unsigned __int64 v16; // rax
  struct _LIST_ENTRY *Blink; // rax
  struct _LIST_ENTRY *v18; // rax
  unsigned __int64 v19; // rcx
  unsigned int i; // ecx
  __int64 v21; // rdx
  __int64 v22; // r9
  unsigned __int8 v23; // si
  unsigned __int32 Value; // eax
  unsigned __int32 v25; // ecx
  signed __int64 *p_SwapListEntry; // r14
  signed __int64 v27; // rax
  signed __int64 v28; // rcx
  bool v29; // al
  __int64 v30; // r8
  int v31; // edx
  bool v32; // r9
  unsigned __int64 v33; // rax
  int v34; // [rsp+20h] [rbp-48h] BYREF
  __int128 v35; // [rsp+24h] [rbp-44h]
  unsigned __int8 v36; // [rsp+70h] [rbp+8h] BYREF

  Process = ApcState->Process;
  if ( Process != (_KPROCESS *)1 )
  {
    if ( Process )
    {
      KiDetachProcess((__int64)ApcState, 0);
    }
    else
    {
      CurrentThread = KeGetCurrentThread();
      v3 = CurrentThread;
      v4 = CurrentThread->ApcState.Process;
      CurrentIrql = KeGetCurrentIrql();
      if ( CurrentIrql != 2 )
      {
        __writecr8(2uLL);
      }
      if ( KiIrqlFlags )
      {
        KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
      }
      v36 = CurrentIrql;
      v6 = 0;
LABEL_8:
      if ( _interlockedbittestandset64((volatile signed __int32 *)&CurrentThread->ThreadLock, 0LL) )
      {
        while ( 1 )
        {
          if ( (++v6 & HvlLongSpinCountMask) == 0 && (HvlEnlightenments & 0x40) != 0 )
          {
            if ( KeGetCurrentIrql() < 2u || !KeGetCurrentPrcb()->SchedulerAssist )
            {
LABEL_51:
              HvlNotifyLongSpinWait(v6);
              goto LABEL_11;
            }
            for ( i = 0; i < (unsigned int)KeNumberProcessors_0; ++i )
            {
              v21 = KiProcessorBlock[i];
              if ( (*(_BYTE *)(v21 + 35) & 1) != 0 )
              {
                v22 = *(_QWORD *)(v21 + 36728);
                if ( !v22 || !*(_BYTE *)(v22 + 65) || !*(_BYTE *)(v22 + 64) )
                {
                  goto LABEL_51;
                }
              }
            }
          }
          _mm_pause();
LABEL_11:
          if ( !CurrentThread->ThreadLock )
          {
            goto LABEL_8;
          }
        }
      }
      for ( ; CurrentThread->ApcState.KernelApcPending; CurrentIrql = v36 )
      {
        if ( CurrentIrql )
        {
          break;
        }
        if ( CurrentThread->SpecialApcDisable )
        {
          break;
        }
        KiReleaseThreadLockLowerIrql((__int64)CurrentThread, 0);
        KiAcquireThreadLockRaiseToDpc((__int64)CurrentThread, &v36);
      }
      if ( !CurrentThread->ApcStateIndex
        || (CurrentThread->ApcState.InProgressFlags & 1) != 0
        || (v7 = &CurrentThread->152, ($75CFF6FCE1ED24E07DB953F9BF118585 *)v7->ApcState.ApcListHead[0].Flink != v7)
        || (unsigned __int8 *)CurrentThread->ApcState.ApcListHead[1].Flink != &CurrentThread->ApcStateFill[16] )
      {
        KeBugCheck(6u);
      }
      CurrentThread->MiscFlags |= 0x800u;
      CurrentThread->ApcState.Process = CurrentThread->SavedApcState.Process;
      CurrentThread->ApcState.InProgressFlags = CurrentThread->SavedApcState.InProgressFlags;
      CurrentThread->ApcState.KernelApcPending = CurrentThread->SavedApcState.KernelApcPending;
      CurrentThread->ApcState.UserApcPendingAll = CurrentThread->SavedApcState.UserApcPendingAll;
      Flink = (struct _KTHREAD *)CurrentThread->SavedApcState.ApcListHead[0].Flink;
      if ( Flink == (struct _KTHREAD *)&CurrentThread->600 )
      {
        CurrentThread->ApcState.ApcListHead[0].Blink = (struct _LIST_ENTRY *)v7;
        v7->ApcState.ApcListHead[0].Flink = (struct _LIST_ENTRY *)v7;
        CurrentThread->ApcState.KernelApcPending = 0;
      }
      else
      {
        Blink = CurrentThread->SavedApcState.ApcListHead[0].Blink;
        v7->ApcState.ApcListHead[0].Flink = (struct _LIST_ENTRY *)Flink;
        CurrentThread->ApcState.ApcListHead[0].Blink = Blink;
        Flink->Header.WaitListHead.Flink = (struct _LIST_ENTRY *)v7;
        Blink->Flink = (struct _LIST_ENTRY *)v7;
      }
      v9 = (struct _KTHREAD *)CurrentThread->SavedApcState.ApcListHead[1].Flink;
      v10 = &CurrentThread->ApcState.ApcListHead[1];
      if ( v9 == (struct _KTHREAD *)&CurrentThread->SavedApcStateFill[16] )
      {
        CurrentThread->ApcState.ApcListHead[1].Blink = v10;
        v10->Flink = v10;
        CurrentThread->ApcState.UserApcPendingAll = 0;
      }
      else
      {
        v18 = CurrentThread->SavedApcState.ApcListHead[1].Blink;
        v10->Flink = (struct _LIST_ENTRY *)v9;
        CurrentThread->ApcState.ApcListHead[1].Blink = v18;
        v9->Header.WaitListHead.Flink = v10;
        v18->Flink = v10;
      }
      CurrentThread->SavedApcState.Process = 0LL;
      CurrentThread->ApcStateIndex = 0;
      CurrentThread->ThreadLock = 0LL;
      CurrentPrcb = KeGetCurrentPrcb();
      v12 = CurrentThread->ApcState.Process;
      Group = CurrentPrcb->Group;
      GroupIndex = CurrentPrcb->GroupIndex;
      _interlockedbittestandset64((volatile signed __int32 *)&v12->ActiveProcessors->Bitmap[Group], GroupIndex);
      DirectoryTableBase = v12->DirectoryTableBase;
      if ( KiKvaShadow )
      {
        v16 = DirectoryTableBase | 0x8000000000000000uLL;
        if ( (DirectoryTableBase & 2) == 0 )
        {
          v16 = v12->DirectoryTableBase;
        }
        __writegsqword(0xB000u, v16);
        KiSetAddressPolicy(v12->AddressPolicy);
      }
      if ( (HvlEnlightenments & 1) != 0 )
      {
        HvlSwitchVirtualAddressSpace(DirectoryTableBase);
      }
      else
      {
        __writecr3(DirectoryTableBase);
      }
      if ( KiKvaShadow && !KiFlushPcid )
      {
        v19 = __readcr4();
        if ( (v19 & 0x20080) != 0 )
        {
          __writecr4(v19 ^ 0x80);
          __writecr4(v19);
        }
        else
        {
          v33 = __readcr3();
          __writecr3(v33);
        }
      }
      _interlockedbittestandreset64((volatile signed __int32 *)&v4->ActiveProcessors->Bitmap[Group], GroupIndex);
      v3->MiscFlags &= ~0x800u;
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
      }
      __writecr8(CurrentIrql);
      if ( (unsigned int)_InterlockedExchangeAdd(&v4->StackCount.Value, 0xFFFFFFF8) >> 3 == 1 )
      {
        v23 = KeGetCurrentIrql();
        if ( v23 != 2 )
        {
          __writecr8(2uLL);
        }
        if ( KiIrqlFlags )
        {
          KiRaiseIrqlProcessIrqlFlags(v23, 2);
        }
        KiAcquireKobjectLockSafe(&v4->Header.Lock);
        Value = v4->StackCount.Value;
        if ( (Value & 7) == 0 && v4->ThreadListHead.Flink != &v4->ThreadListHead )
        {
          while ( Value < 8 )
          {
            v25 = Value;
            Value = _InterlockedCompareExchange(&v4->StackCount.Value, Value & 0xFFFFFFF8 | 3, Value);
            if ( Value == v25 )
            {
              _InterlockedAnd(&v4->Header.Lock, 0xFFFFFF7F);
              p_SwapListEntry = (signed __int64 *)&v4->SwapListEntry;
              _m_prefetchw(&KiProcessOutSwapListHead);
              v27 = KiProcessOutSwapListHead;
              do
              {
                *p_SwapListEntry = v27;
                v28 = v27;
                v27 = _InterlockedCompareExchange64(&KiProcessOutSwapListHead, (signed __int64)p_SwapListEntry, v27);
              }
              while ( v27 != v28 );
              if ( !v27 )
              {
                KeSetEvent(&KiSwapEvent, 10, 0);
              }
              goto LABEL_65;
            }
          }
        }
        _InterlockedAnd(&v4->Header.Lock, 0xFFFFFF7F);
LABEL_65:
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v23);
        }
        __writecr8(v23);
      }
      if ( ($75CFF6FCE1ED24E07DB953F9BF118585 *)v7->ApcState.ApcListHead[0].Flink != v7 )
      {
        v3->ApcState.KernelApcPending = 1;
        v35 = 0LL;
        if ( (KiTrapFeatures & 0x10) != 0 )
        {
          v29 = HalpDisableInterrupts();
          v31 = *(_DWORD *)(v30 + 168);
          v32 = v29;
          *(_DWORD *)(v30 + 168) = v31 | 2;
          if ( !v31 )
          {
            __writemsr(0xC0010015, __readmsr(0xC0010015) | 0x100000000LL);
          }
          if ( v32 )
          {
            _enable();
          }
        }
        v34 = 5;
        HalpInterruptSendIpi((__int64)&v34, 0x1Fu);
      }
    }
  }
}
