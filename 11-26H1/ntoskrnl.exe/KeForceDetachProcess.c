/*
 * XREFs of KeForceDetachProcess
 * Callers:
 *     MiDeleteActiveTrimView
 *     MiEmptyThisWorkingSet
 *     MiReAcquireOutSwappedProcessCommit
 *     MiReleaseCommitForResetPages
 *     MiReleaseOutSwappedProcessCommit
 *     MiSharePagesCleanup
 *     MiTrimAllWorkingSets
 *     MiWalkAllHardLimitWorkingSets
 *     MiWalkAllWorkingSets
 *     MmQueryCommitReleaseState
 *     MmReleaseCommitForMemResetPages
 *     PopHandleNextState
 * Callees:
 *     HalpDisableInterrupts
 *     HalpInterruptSendIpi
 *     HvlNotifyLongSpinWait
 *     HvlSwitchVirtualAddressSpace
 *     KeBugCheck
 *     KiAcquireThreadLockRaiseToDpc
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiDetachProcess
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiReleaseThreadLockLowerIrql
 *     KiSetAddressPolicy
 */

__int64 __fastcall KeForceDetachProcess(__int64 a1, char a2)
{
  __int64 result; // rax
  __int64 v3; // rcx
  int v4; // edx
  int v5; // r14d
  struct _KTHREAD *CurrentThread; // rbp
  struct _KTHREAD *v7; // rbx
  _KPROCESS *Process; // r13
  unsigned __int8 CurrentIrql; // si
  unsigned int v10; // edi
  $75CFF6FCE1ED24E07DB953F9BF118585 *v11; // rdi
  struct _KTHREAD *Flink; // rdx
  struct _KTHREAD *v13; // r8
  struct _LIST_ENTRY *v14; // rdx
  struct _KPRCB *CurrentPrcb; // rax
  _KPROCESS *v16; // rcx
  __int64 Group; // r15
  unsigned __int64 GroupIndex; // r12
  unsigned __int64 DirectoryTableBase; // rbp
  unsigned __int64 v20; // rax
  struct _LIST_ENTRY *Blink; // rax
  struct _LIST_ENTRY *v22; // rax
  unsigned __int64 v23; // rcx
  bool v24; // al
  __int64 v25; // r8
  int v26; // edx
  bool v27; // r9
  unsigned __int64 v28; // rax
  unsigned __int8 v29[8]; // [rsp+20h] [rbp-78h] BYREF
  int v30; // [rsp+28h] [rbp-70h] BYREF
  __int128 v31; // [rsp+2Ch] [rbp-6Ch]
  _OWORD v32[3]; // [rsp+40h] [rbp-58h] BYREF

  result = (__int64)v32;
  if ( a1 )
  {
    result = a1;
  }
  memset(v32, 0, sizeof(v32));
  v3 = *(_QWORD *)(result + 32);
  if ( v3 != 1 )
  {
    v4 = a2 & 1;
    v5 = 2 * v4;
    if ( v3 )
    {
      return KiDetachProcess((PRKAPC_STATE)result, v5 | 1u);
    }
    else
    {
      CurrentThread = KeGetCurrentThread();
      v7 = CurrentThread;
      Process = CurrentThread->ApcState.Process;
      if ( v5 )
      {
        CurrentIrql = 15;
        v29[0] = 15;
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
          LOBYTE(v4) = 2;
          KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v4);
        }
        v29[0] = CurrentIrql;
        v10 = 0;
        while ( _interlockedbittestandset64((volatile signed __int32 *)&CurrentThread->ThreadLock, 0LL) )
        {
          do
          {
            if ( (++v10 & HvlLongSpinCountMask) == 0
              && (HvlEnlightenments & 0x40) != 0
              && KiCheckVpBackingLongSpinWaitHypercall() )
            {
              HvlNotifyLongSpinWait(v10);
            }
            else
            {
              _mm_pause();
            }
          }
          while ( CurrentThread->ThreadLock );
        }
      }
      for ( ; CurrentThread->ApcState.KernelApcPending; CurrentIrql = v29[0] )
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
        KiAcquireThreadLockRaiseToDpc((__int64)CurrentThread, v29);
      }
      if ( !CurrentThread->ApcStateIndex
        || (CurrentThread->ApcState.InProgressFlags & 1) != 0
        || (v11 = &CurrentThread->152, ($75CFF6FCE1ED24E07DB953F9BF118585 *)v11->ApcState.ApcListHead[0].Flink != v11)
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
        CurrentThread->ApcState.ApcListHead[0].Blink = (struct _LIST_ENTRY *)v11;
        v11->ApcState.ApcListHead[0].Flink = (struct _LIST_ENTRY *)v11;
        CurrentThread->ApcState.KernelApcPending = 0;
      }
      else
      {
        Blink = CurrentThread->SavedApcState.ApcListHead[0].Blink;
        v11->ApcState.ApcListHead[0].Flink = (struct _LIST_ENTRY *)Flink;
        CurrentThread->ApcState.ApcListHead[0].Blink = Blink;
        Flink->Header.WaitListHead.Flink = (struct _LIST_ENTRY *)v11;
        Blink->Flink = (struct _LIST_ENTRY *)v11;
      }
      v13 = (struct _KTHREAD *)CurrentThread->SavedApcState.ApcListHead[1].Flink;
      v14 = &CurrentThread->ApcState.ApcListHead[1];
      if ( v13 == (struct _KTHREAD *)&CurrentThread->SavedApcStateFill[16] )
      {
        CurrentThread->ApcState.ApcListHead[1].Blink = v14;
        v14->Flink = v14;
        CurrentThread->ApcState.UserApcPendingAll = 0;
      }
      else
      {
        v22 = CurrentThread->SavedApcState.ApcListHead[1].Blink;
        v14->Flink = (struct _LIST_ENTRY *)v13;
        CurrentThread->ApcState.ApcListHead[1].Blink = v22;
        v13->Header.WaitListHead.Flink = v14;
        v22->Flink = v14;
      }
      CurrentThread->SavedApcState.Process = 0LL;
      CurrentThread->ApcStateIndex = 0;
      if ( !v5 )
      {
        CurrentThread->ThreadLock = 0LL;
      }
      CurrentPrcb = KeGetCurrentPrcb();
      v16 = CurrentThread->ApcState.Process;
      Group = CurrentPrcb->Group;
      GroupIndex = CurrentPrcb->GroupIndex;
      _interlockedbittestandset64((volatile signed __int32 *)&v16->ActiveProcessors->Bitmap[Group], GroupIndex);
      DirectoryTableBase = v16->DirectoryTableBase;
      if ( KiKvaShadow )
      {
        v20 = DirectoryTableBase | 0x8000000000000000uLL;
        if ( (DirectoryTableBase & 2) == 0 )
        {
          v20 = v16->DirectoryTableBase;
        }
        __writegsqword(0xB000u, v20);
        KiSetAddressPolicy(v16->AddressPolicy);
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
        v23 = __readcr4();
        if ( (v23 & 0x20080) != 0 )
        {
          __writecr4(v23 ^ 0x80);
          __writecr4(v23);
        }
        else
        {
          v28 = __readcr3();
          __writecr3(v28);
        }
      }
      result = (__int64)Process->ActiveProcessors;
      _interlockedbittestandreset64((volatile signed __int32 *)(result + 8 * Group + 8), GroupIndex);
      v7->MiscFlags &= ~0x800u;
      if ( !v5 )
      {
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
        }
        result = CurrentIrql;
        __writecr8(CurrentIrql);
      }
      if ( ($75CFF6FCE1ED24E07DB953F9BF118585 *)v11->ApcState.ApcListHead[0].Flink != v11 )
      {
        v7->ApcState.KernelApcPending = 1;
        v31 = 0LL;
        if ( (KiTrapFeatures & 0x10) != 0 )
        {
          v24 = HalpDisableInterrupts();
          v26 = *(_DWORD *)(v25 + 168);
          v27 = v24;
          *(_DWORD *)(v25 + 168) = v26 | 2;
          if ( !v26 )
          {
            __writemsr(0xC0010015, __readmsr(0xC0010015) | 0x100000000LL);
          }
          if ( v27 )
          {
            _enable();
          }
        }
        v30 = 5;
        return HalpInterruptSendIpi((__int64)&v30, 0x1Fu);
      }
    }
  }
  return result;
}
