/*
 * XREFs of KiDetachProcess
 * Callers:
 *     KeDetachProcess
 *     KeForceDetachProcess
 *     KeUnstackDetachProcess
 *     KiUnstackDetachProcess
 *     MiUnlockStealVm
 * Callees:
 *     HalpDisableInterrupts
 *     HalpInterruptSendIpi
 *     HvlNotifyLongSpinWait
 *     HvlSwitchVirtualAddressSpace
 *     KeBugCheck
 *     KeSetEvent
 *     KiAcquireKobjectLockSafe
 *     KiAcquireThreadLockRaiseToDpc
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiReleaseThreadLockLowerIrql
 *     KiSetAddressPolicy
 */

__int64 __fastcall KiDetachProcess(PRKAPC_STATE a1, char a2)
{
  struct _KTHREAD *CurrentThread; // rbx
  _KPROCESS *Process; // r13
  int v5; // r14d
  unsigned __int8 CurrentIrql; // bp
  unsigned int v7; // edi
  $75CFF6FCE1ED24E07DB953F9BF118585 *v8; // rdi
  $4EE34C66A531187EEFAF0B42B79E8B53 *v9; // rcx
  struct _LIST_ENTRY *Flink; // rdx
  struct _KTHREAD *v11; // r8
  _KAPC_STATE *v12; // rdx
  struct _KPRCB *CurrentPrcb; // rax
  _KPROCESS *v14; // rcx
  __int64 Group; // r15
  unsigned __int64 GroupIndex; // r12
  unsigned __int64 DirectoryTableBase; // rsi
  unsigned __int64 v18; // rax
  __int64 result; // rax
  struct _LIST_ENTRY *Blink; // rax
  struct _LIST_ENTRY *v21; // rax
  unsigned __int64 v22; // rcx
  unsigned int i; // ecx
  __int64 v24; // rdx
  __int64 v25; // r9
  unsigned __int8 v26; // si
  unsigned __int32 Value; // eax
  unsigned __int32 v28; // ecx
  signed __int64 *p_SwapListEntry; // r13
  signed __int64 v30; // rax
  signed __int64 v31; // rcx
  struct _LIST_ENTRY *v32; // rcx
  struct _LIST_ENTRY *v33; // rcx
  struct _LIST_ENTRY *v34; // rax
  struct _LIST_ENTRY *v35; // rax
  bool v36; // al
  __int64 v37; // r8
  int v38; // edx
  bool v39; // r9
  unsigned __int64 v40; // rax
  int v41; // [rsp+20h] [rbp-58h] BYREF
  __int128 v42; // [rsp+24h] [rbp-54h]
  unsigned __int8 v44; // [rsp+90h] [rbp+18h] BYREF

  CurrentThread = KeGetCurrentThread();
  Process = CurrentThread->ApcState.Process;
  v5 = a2 & 2;
  if ( (a2 & 2) != 0 )
  {
    CurrentIrql = 15;
    v44 = 15;
  }
  else
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql != 2 )
    {
      __writecr8(2uLL);
    }
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
    }
    v44 = CurrentIrql;
    v7 = 0;
LABEL_7:
    if ( _interlockedbittestandset64((volatile signed __int32 *)&CurrentThread->ThreadLock, 0LL) )
    {
      while ( 1 )
      {
        if ( (++v7 & HvlLongSpinCountMask) == 0 && (HvlEnlightenments & 0x40) != 0 )
        {
          if ( KeGetCurrentIrql() < 2u || !KeGetCurrentPrcb()->SchedulerAssist )
          {
LABEL_58:
            HvlNotifyLongSpinWait(v7);
            goto LABEL_10;
          }
          for ( i = 0; i < (unsigned int)KeNumberProcessors_0; ++i )
          {
            v24 = KiProcessorBlock[i];
            if ( (*(_BYTE *)(v24 + 35) & 1) != 0 )
            {
              v25 = *(_QWORD *)(v24 + 36728);
              if ( !v25 || !*(_BYTE *)(v25 + 65) || !*(_BYTE *)(v25 + 64) )
              {
                goto LABEL_58;
              }
            }
          }
        }
        _mm_pause();
LABEL_10:
        if ( !CurrentThread->ThreadLock )
        {
          goto LABEL_7;
        }
      }
    }
  }
  for ( ; CurrentThread->ApcState.KernelApcPending; CurrentIrql = v44 )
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
    KiAcquireThreadLockRaiseToDpc((__int64)CurrentThread, &v44);
  }
  if ( !CurrentThread->ApcStateIndex
    || (CurrentThread->ApcState.InProgressFlags & 1) != 0
    || (v8 = &CurrentThread->152, ($75CFF6FCE1ED24E07DB953F9BF118585 *)v8->ApcState.ApcListHead[0].Flink != v8)
    || (unsigned __int8 *)CurrentThread->ApcState.ApcListHead[1].Flink != &CurrentThread->ApcStateFill[16] )
  {
    KeBugCheck(6u);
  }
  CurrentThread->MiscFlags |= 0x800u;
  v9 = &CurrentThread->600;
  if ( a1 == (PRKAPC_STATE)&CurrentThread->600 )
  {
    CurrentThread->ApcState.Process = CurrentThread->SavedApcState.Process;
    CurrentThread->ApcState.InProgressFlags = CurrentThread->SavedApcState.InProgressFlags;
    CurrentThread->ApcState.KernelApcPending = CurrentThread->SavedApcState.KernelApcPending;
    CurrentThread->ApcState.UserApcPendingAll = CurrentThread->SavedApcState.UserApcPendingAll;
    Flink = v9->SavedApcState.ApcListHead[0].Flink;
    if ( ($4EE34C66A531187EEFAF0B42B79E8B53 *)v9->SavedApcState.ApcListHead[0].Flink == v9 )
    {
      CurrentThread->ApcState.ApcListHead[0].Blink = (struct _LIST_ENTRY *)v8;
      v8->ApcState.ApcListHead[0].Flink = (struct _LIST_ENTRY *)v8;
      CurrentThread->ApcState.KernelApcPending = 0;
    }
    else
    {
      Blink = CurrentThread->SavedApcState.ApcListHead[0].Blink;
      v8->ApcState.ApcListHead[0].Flink = Flink;
      CurrentThread->ApcState.ApcListHead[0].Blink = Blink;
      Flink->Blink = (struct _LIST_ENTRY *)v8;
      Blink->Flink = (struct _LIST_ENTRY *)v8;
    }
    v11 = (struct _KTHREAD *)CurrentThread->SavedApcState.ApcListHead[1].Flink;
    v12 = (_KAPC_STATE *)&CurrentThread->ApcStateFill[16];
    if ( v11 == (struct _KTHREAD *)&CurrentThread->SavedApcStateFill[16] )
    {
      CurrentThread->ApcState.ApcListHead[1].Blink = (struct _LIST_ENTRY *)v12;
      v12->ApcListHead[0].Flink = (struct _LIST_ENTRY *)v12;
      CurrentThread->ApcState.UserApcPendingAll = 0;
    }
    else
    {
      v21 = CurrentThread->SavedApcState.ApcListHead[1].Blink;
      v12->ApcListHead[0].Flink = (struct _LIST_ENTRY *)v11;
      CurrentThread->ApcState.ApcListHead[1].Blink = v21;
      v11->Header.WaitListHead.Flink = (struct _LIST_ENTRY *)v12;
      v21->Flink = (struct _LIST_ENTRY *)v12;
    }
    CurrentThread->SavedApcState.Process = 0LL;
    CurrentThread->ApcStateIndex = 0;
  }
  else
  {
    CurrentThread->ApcState.Process = a1->Process;
    CurrentThread->ApcState.InProgressFlags = a1->InProgressFlags;
    CurrentThread->ApcState.KernelApcPending = a1->KernelApcPending;
    CurrentThread->ApcState.UserApcPendingAll = a1->UserApcPendingAll;
    v32 = a1->ApcListHead[0].Flink;
    if ( (PRKAPC_STATE)a1->ApcListHead[0].Flink == a1 )
    {
      CurrentThread->ApcState.ApcListHead[0].Blink = (struct _LIST_ENTRY *)v8;
      v8->ApcState.ApcListHead[0].Flink = (struct _LIST_ENTRY *)v8;
      CurrentThread->ApcState.KernelApcPending = 0;
    }
    else
    {
      v34 = a1->ApcListHead[0].Blink;
      v8->ApcState.ApcListHead[0].Flink = v32;
      CurrentThread->ApcState.ApcListHead[0].Blink = v34;
      v32->Blink = (struct _LIST_ENTRY *)v8;
      v34->Flink = (struct _LIST_ENTRY *)v8;
    }
    v12 = (_KAPC_STATE *)a1->ApcListHead[1].Flink;
    v33 = &CurrentThread->ApcState.ApcListHead[1];
    if ( v12 == (_KAPC_STATE *)&a1->ApcListHead[1] )
    {
      CurrentThread->ApcState.ApcListHead[1].Blink = v33;
      v33->Flink = v33;
      CurrentThread->ApcState.UserApcPendingAll = 0;
    }
    else
    {
      v35 = a1->ApcListHead[1].Blink;
      v33->Flink = (struct _LIST_ENTRY *)v12;
      CurrentThread->ApcState.ApcListHead[1].Blink = v35;
      v12->ApcListHead[0].Blink = v33;
      v35->Flink = v33;
    }
  }
  if ( !v5 )
  {
    CurrentThread->ThreadLock = 0LL;
  }
  CurrentPrcb = KeGetCurrentPrcb();
  v14 = CurrentThread->ApcState.Process;
  Group = CurrentPrcb->Group;
  GroupIndex = CurrentPrcb->GroupIndex;
  _interlockedbittestandset64((volatile signed __int32 *)&v14->ActiveProcessors->Bitmap[Group], GroupIndex);
  DirectoryTableBase = v14->DirectoryTableBase;
  if ( KiKvaShadow )
  {
    v18 = DirectoryTableBase | 0x8000000000000000uLL;
    if ( (DirectoryTableBase & 2) == 0 )
    {
      v18 = v14->DirectoryTableBase;
    }
    __writegsqword(0xB000u, v18);
    KiSetAddressPolicy(v14->AddressPolicy);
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
    v22 = __readcr4();
    if ( (v22 & 0x20080) != 0 )
    {
      __writecr4(v22 ^ 0x80);
      __writecr4(v22);
    }
    else
    {
      v40 = __readcr3();
      __writecr3(v40);
    }
  }
  result = (__int64)Process->ActiveProcessors;
  _interlockedbittestandreset64((volatile signed __int32 *)(result + 8 * Group + 8), GroupIndex);
  CurrentThread->MiscFlags &= ~0x800u;
  if ( !v5 )
  {
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    result = CurrentIrql;
    __writecr8(CurrentIrql);
  }
  if ( (a2 & 1) == 0 )
  {
    result = (unsigned int)_InterlockedExchangeAdd(&Process->StackCount.Value, 0xFFFFFFF8) >> 3;
    if ( (_DWORD)result == 1 )
    {
      v26 = KeGetCurrentIrql();
      if ( v26 != 2 )
      {
        __writecr8(2uLL);
      }
      if ( KiIrqlFlags )
      {
        LOBYTE(v12) = 2;
        KiRaiseIrqlProcessIrqlFlags(v26, (int)v12);
      }
      KiAcquireKobjectLockSafe(&Process->Header.Lock);
      Value = Process->StackCount.Value;
      if ( (Value & 7) == 0 && Process->ThreadListHead.Flink != &Process->ThreadListHead )
      {
        while ( Value < 8 )
        {
          v28 = Value;
          Value = _InterlockedCompareExchange(&Process->StackCount.Value, Value & 0xFFFFFFF8 | 3, Value);
          if ( Value == v28 )
          {
            _InterlockedAnd(&Process->Header.Lock, 0xFFFFFF7F);
            p_SwapListEntry = (signed __int64 *)&Process->SwapListEntry;
            _m_prefetchw(&KiProcessOutSwapListHead);
            v30 = KiProcessOutSwapListHead;
            do
            {
              *p_SwapListEntry = v30;
              v31 = v30;
              v30 = _InterlockedCompareExchange64(&KiProcessOutSwapListHead, (signed __int64)p_SwapListEntry, v30);
            }
            while ( v30 != v31 );
            if ( !v30 )
            {
              KeSetEvent(&KiSwapEvent, 10, 0);
            }
            goto LABEL_72;
          }
        }
      }
      _InterlockedAnd(&Process->Header.Lock, 0xFFFFFF7F);
LABEL_72:
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v26);
      }
      result = v26;
      __writecr8(v26);
    }
  }
  if ( ($75CFF6FCE1ED24E07DB953F9BF118585 *)v8->ApcState.ApcListHead[0].Flink != v8 )
  {
    CurrentThread->ApcState.KernelApcPending = 1;
    v42 = 0LL;
    if ( (KiTrapFeatures & 0x10) != 0 )
    {
      v36 = HalpDisableInterrupts();
      v38 = *(_DWORD *)(v37 + 168);
      v39 = v36;
      *(_DWORD *)(v37 + 168) = v38 | 2;
      if ( !v38 )
      {
        __writemsr(0xC0010015, __readmsr(0xC0010015) | 0x100000000LL);
      }
      if ( v39 )
      {
        _enable();
      }
    }
    v41 = 5;
    return HalpInterruptSendIpi((__int64)&v41, 0x1Fu);
  }
  return result;
}
