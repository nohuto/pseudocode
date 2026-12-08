/*
 * XREFs of KiAttachProcess
 * Callers:
 *     KeAttachProcess
 * Callees:
 *     HvlNotifyLongSpinWait
 *     HvlSwitchVirtualAddressSpace
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiInSwapSingleProcess
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiSetAddressPolicy
 */

void __fastcall KiAttachProcess(struct _KTHREAD *a1, PRKPROCESS a2, unsigned __int8 a3, char a4, __int64 a5)
{
  $75CFF6FCE1ED24E07DB953F9BF118585 *v6; // rcx
  unsigned __int64 v7; // r14
  struct _LIST_ENTRY *Flink; // rdx
  struct _KTHREAD *v11; // r8
  struct _KTHREAD **v12; // rdx
  int v13; // ebp
  struct _KPRCB *CurrentPrcb; // rax
  __int64 v15; // r13
  unsigned __int64 GroupIndex; // r12
  __int64 Group; // r15
  unsigned __int64 DirectoryTableBase; // rdi
  unsigned __int64 v19; // rax
  struct _LIST_ENTRY *Blink; // rax
  struct _LIST_ENTRY *v21; // rax
  unsigned __int64 v22; // rcx
  int v23; // edx
  unsigned __int8 CurrentIrql; // cl
  unsigned int v25; // r15d
  unsigned __int64 v26; // rax

  v6 = &a1->152;
  v7 = a3;
  *(_QWORD *)(a5 + 32) = a1->ApcState.Process;
  *(_BYTE *)(a5 + 40) = a1->ApcState.InProgressFlags;
  *(_BYTE *)(a5 + 41) = a1->ApcState.KernelApcPending;
  *(_BYTE *)(a5 + 42) = a1->ApcState.UserApcPendingAll;
  Flink = v6->ApcState.ApcListHead[0].Flink;
  if ( ($75CFF6FCE1ED24E07DB953F9BF118585 *)v6->ApcState.ApcListHead[0].Flink == v6 )
  {
    *(_QWORD *)(a5 + 8) = a5;
    *(_QWORD *)a5 = a5;
    *(_BYTE *)(a5 + 41) = 0;
  }
  else
  {
    Blink = a1->ApcState.ApcListHead[0].Blink;
    *(_QWORD *)a5 = Flink;
    *(_QWORD *)(a5 + 8) = Blink;
    Flink->Blink = (struct _LIST_ENTRY *)a5;
    Blink->Flink = (struct _LIST_ENTRY *)a5;
  }
  v11 = (struct _KTHREAD *)a1->ApcState.ApcListHead[1].Flink;
  v12 = (struct _KTHREAD **)(a5 + 16);
  if ( v11 == (struct _KTHREAD *)&a1->ApcStateFill[16] )
  {
    *(_QWORD *)(a5 + 24) = v12;
    *v12 = (struct _KTHREAD *)v12;
    *(_BYTE *)(a5 + 42) = 0;
  }
  else
  {
    v21 = a1->ApcState.ApcListHead[1].Blink;
    *v12 = v11;
    *(_QWORD *)(a5 + 24) = v21;
    v11->Header.WaitListHead.Flink = (struct _LIST_ENTRY *)v12;
    v21->Flink = (struct _LIST_ENTRY *)v12;
  }
  a1->ApcState.ApcListHead[0].Blink = (struct _LIST_ENTRY *)v6;
  v6->ApcState.ApcListHead[0].Flink = (struct _LIST_ENTRY *)v6;
  a1->ApcState.ApcListHead[1].Blink = &a1->ApcState.ApcListHead[1];
  a1->ApcState.ApcListHead[1].Flink = &a1->ApcState.ApcListHead[1];
  *(_WORD *)&a1->ApcStateFill[40] = 0;
  a1->ApcState.UserApcPendingAll = 0;
  if ( ($4EE34C66A531187EEFAF0B42B79E8B53 *)a5 == &a1->600 )
  {
    a1->ApcStateIndex = 1;
  }
  if ( (a4 & 1) == 0 && (_InterlockedExchangeAdd(&a2->StackCount.Value, 8u) & 7) != 0 )
  {
    a1->ThreadLock = 0LL;
    KiInSwapSingleProcess(a1, a2, v7);
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql != 2 )
    {
      __writecr8(2uLL);
    }
    if ( KiIrqlFlags )
    {
      LOBYTE(v23) = 2;
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v23);
    }
    v25 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)&a1->ThreadLock, 0LL) )
    {
      do
      {
        if ( (++v25 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v25);
        }
        else
        {
          _mm_pause();
        }
      }
      while ( a1->ThreadLock );
    }
  }
  a1->MiscFlags |= 0x800u;
  a1->ApcState.Process = a2;
  v13 = a4 & 2;
  if ( !v13 )
  {
    a1->ThreadLock = 0LL;
  }
  CurrentPrcb = KeGetCurrentPrcb();
  v15 = *(_QWORD *)(a5 + 32);
  GroupIndex = CurrentPrcb->GroupIndex;
  Group = CurrentPrcb->Group;
  _interlockedbittestandset64((volatile signed __int32 *)&a2->ActiveProcessors->Bitmap[Group], GroupIndex);
  DirectoryTableBase = a2->DirectoryTableBase;
  if ( KiKvaShadow )
  {
    v19 = DirectoryTableBase | 0x8000000000000000uLL;
    if ( (DirectoryTableBase & 2) == 0 )
    {
      v19 = a2->DirectoryTableBase;
    }
    __writegsqword(0xB000u, v19);
    KiSetAddressPolicy(a2->AddressPolicy);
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
      v26 = __readcr3();
      __writecr3(v26);
    }
  }
  _interlockedbittestandreset64((volatile signed __int32 *)(*(_QWORD *)(v15 + 128) + 8 * Group + 8), GroupIndex);
  a1->MiscFlags &= ~0x800u;
  if ( !v13 )
  {
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v7);
    }
    __writecr8(v7);
  }
}
