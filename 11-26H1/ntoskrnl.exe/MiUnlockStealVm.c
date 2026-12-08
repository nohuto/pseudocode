/*
 * XREFs of MiUnlockStealVm
 * Callers:
 *     MiInitializePageTradePacket
 *     MiLockStealSystemVm
 *     MiLockStealUserVm
 *     MiTradePageMarkedActive
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     HalpDisableInterrupts
 *     HalpInterruptSendIpi
 *     HvlNotifyLongSpinWait
 *     HvlSwitchVirtualAddressSpace
 *     KeBugCheck
 *     KeSignalGate
 *     KiAcquireThreadLockRaiseToDpc
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiDetachProcess
 *     KiLowerIrqlProcessIrqlFlags
 *     KiMoveApcState
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiReleaseThreadLockLowerIrql
 *     KiSetAddressPolicy
 *     MiUnlockSystemVa
 */

void __fastcall MiUnlockStealVm(__int64 a1)
{
  int v2; // edx
  _KAPC_STATE *v3; // rcx
  _KPROCESS *Process; // rax
  struct _KTHREAD *CurrentThread; // r14
  struct _KTHREAD *v6; // rbx
  _KPROCESS *v7; // r13
  unsigned __int8 CurrentIrql; // bp
  unsigned int v9; // edi
  $75CFF6FCE1ED24E07DB953F9BF118585 *v10; // rdi
  struct _KPRCB *CurrentPrcb; // rax
  _KPROCESS *v12; // rcx
  __int64 Group; // r15
  unsigned __int64 GroupIndex; // r12
  unsigned __int64 DirectoryTableBase; // r14
  unsigned __int64 v16; // rax
  __int64 v17; // rdi
  __int64 v18; // rbx
  __int64 v19; // rbp
  KIRQL v20; // si
  _KGATE *v21; // rcx
  unsigned __int64 v22; // rcx
  struct _KTHREAD *Flink; // rcx
  struct _KTHREAD *v24; // r8
  struct _LIST_ENTRY *v25; // rcx
  struct _LIST_ENTRY *v26; // rax
  struct _LIST_ENTRY *Blink; // rax
  bool v28; // al
  __int64 v29; // r8
  int v30; // edx
  bool v31; // r9
  unsigned __int64 v32; // rax
  unsigned __int8 v33[8]; // [rsp+20h] [rbp-78h] BYREF
  int v34; // [rsp+28h] [rbp-70h] BYREF
  __int128 v35; // [rsp+2Ch] [rbp-6Ch]
  _OWORD v36[3]; // [rsp+40h] [rbp-58h] BYREF

  MiUnlockSystemVa(a1);
  if ( *(_QWORD *)(a1 + 56) )
  {
    if ( *(_BYTE *)(a1 + 64) )
    {
      v3 = (_KAPC_STATE *)v36;
      v36[0] = 0LL;
      if ( a1 != -72 )
      {
        v3 = (_KAPC_STATE *)(a1 + 72);
      }
      memset(&v36[1], 0, 32);
      Process = v3->Process;
      if ( Process != (_KPROCESS *)1 )
      {
        if ( Process )
        {
          KiDetachProcess(v3, 1);
        }
        else
        {
          CurrentThread = KeGetCurrentThread();
          v6 = CurrentThread;
          v7 = CurrentThread->ApcState.Process;
          CurrentIrql = KeGetCurrentIrql();
          if ( CurrentIrql != 2 )
          {
            __writecr8(2uLL);
          }
          if ( KiIrqlFlags )
          {
            LOBYTE(v2) = 2;
            KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v2);
          }
          v33[0] = CurrentIrql;
          v9 = 0;
          while ( _interlockedbittestandset64((volatile signed __int32 *)&CurrentThread->ThreadLock, 0LL) )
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
            while ( CurrentThread->ThreadLock );
          }
          for ( ; CurrentThread->ApcState.KernelApcPending; CurrentIrql = v33[0] )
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
            KiAcquireThreadLockRaiseToDpc((__int64)CurrentThread, v33);
          }
          if ( !CurrentThread->ApcStateIndex
            || (CurrentThread->ApcState.InProgressFlags & 1) != 0
            || (v10 = &CurrentThread->152, ($75CFF6FCE1ED24E07DB953F9BF118585 *)v10->ApcState.ApcListHead[0].Flink != v10)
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
            CurrentThread->ApcState.ApcListHead[0].Blink = (struct _LIST_ENTRY *)v10;
            v10->ApcState.ApcListHead[0].Flink = (struct _LIST_ENTRY *)v10;
            CurrentThread->ApcState.KernelApcPending = 0;
          }
          else
          {
            Blink = CurrentThread->SavedApcState.ApcListHead[0].Blink;
            v10->ApcState.ApcListHead[0].Flink = (struct _LIST_ENTRY *)Flink;
            CurrentThread->ApcState.ApcListHead[0].Blink = Blink;
            Flink->Header.WaitListHead.Flink = (struct _LIST_ENTRY *)v10;
            Blink->Flink = (struct _LIST_ENTRY *)v10;
          }
          v24 = (struct _KTHREAD *)CurrentThread->SavedApcState.ApcListHead[1].Flink;
          v25 = &CurrentThread->ApcState.ApcListHead[1];
          if ( v24 == (struct _KTHREAD *)&CurrentThread->SavedApcStateFill[16] )
          {
            CurrentThread->ApcState.ApcListHead[1].Blink = v25;
            v25->Flink = v25;
            CurrentThread->ApcState.UserApcPendingAll = 0;
          }
          else
          {
            v26 = CurrentThread->SavedApcState.ApcListHead[1].Blink;
            v25->Flink = (struct _LIST_ENTRY *)v24;
            CurrentThread->ApcState.ApcListHead[1].Blink = v26;
            v24->Header.WaitListHead.Flink = v25;
            v26->Flink = v25;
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
            v22 = __readcr4();
            if ( (v22 & 0x20080) != 0 )
            {
              __writecr4(v22 ^ 0x80);
              __writecr4(v22);
            }
            else
            {
              v32 = __readcr3();
              __writecr3(v32);
            }
          }
          _interlockedbittestandreset64((volatile signed __int32 *)&v7->ActiveProcessors->Bitmap[Group], GroupIndex);
          v6->MiscFlags &= ~0x800u;
          if ( KiIrqlFlags )
          {
            KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
          }
          __writecr8(CurrentIrql);
          if ( ($75CFF6FCE1ED24E07DB953F9BF118585 *)v10->ApcState.ApcListHead[0].Flink != v10 )
          {
            v6->ApcState.KernelApcPending = 1;
            v35 = 0LL;
            if ( (KiTrapFeatures & 0x10) != 0 )
            {
              v28 = HalpDisableInterrupts();
              v30 = *(_DWORD *)(v29 + 168);
              v31 = v28;
              *(_DWORD *)(v29 + 168) = v30 | 2;
              if ( !v30 )
              {
                __writemsr(0xC0010015, __readmsr(0xC0010015) | 0x100000000LL);
              }
              if ( v31 )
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
    v17 = *(_QWORD *)(a1 + 56);
    v18 = *(_QWORD *)(v17 + 16);
    v19 = *((_QWORD *)qword_140E2EF88 + *(unsigned __int16 *)(v17 + 174));
    v20 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v19 + 21384));
    --*(_DWORD *)(v18 + 56);
    v21 = *(_KGATE **)(*(_QWORD *)(v17 + 16) + 72LL);
    if ( v21 )
    {
      KeSignalGate(v21, 1);
    }
    if ( v20 != 17 )
    {
      ExReleaseSpinLockExclusive((PEX_SPIN_LOCK)(v19 + 21384), v20);
    }
  }
}
