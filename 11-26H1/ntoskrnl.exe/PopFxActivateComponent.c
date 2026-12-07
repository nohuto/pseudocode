/*
 * XREFs of PopFxActivateComponent
 * Callers:
 *     PoFxActivateComponent
 *     PoFxAddComponentRelation
 *     PoFxAddDeviceRelation
 *     PoFxRemoveComponentRelation
 *     PopFxActivateComponentDependencies
 *     PopFxNotifyPreDIrpIssue
 *     PopFxRegisterDevice
 *     PopFxRegisterDeviceWorker
 * Callees:
 *     ?KiClearSystemPriority@@YAXPEAU_KTHREAD@@PEAJ@Z
 *     HvlNotifyLongSpinWait
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     KeWaitForSingleObject
 *     KiCheckForKernelApcDelivery
 *     KiCheckForThreadDispatch
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiDeferredReadySingleThread
 *     KiFlushSoftwareInterruptBatch
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiSetPriorityThread
 *     PopFxActivateComponentWorker
 */

void __fastcall PopFxActivateComponent(ULONG_PTR BugCheckParameter2, __int64 a2, char a3, char a4)
{
  int v4; // eax
  __int64 v6; // r14
  ULONG_PTR v7; // r12
  struct _KTHREAD *CurrentThread; // rax
  char v9; // bp
  int v10; // eax
  struct _KTHREAD *v11; // rax
  struct _KTHREAD *v13; // rbx
  __int64 CurrentIrql; // rax
  unsigned int v15; // edi
  unsigned __int8 v16; // al
  KIRQL v17; // al
  bool v18; // cc
  struct _KPRCB *CurrentPrcb; // r15
  char v20; // di
  struct _SINGLE_LIST_ENTRY *Next; // rbx
  struct _SINGLE_LIST_ENTRY v22; // [rsp+30h] [rbp-88h] BYREF
  __int64 v23; // [rsp+38h] [rbp-80h]
  __int128 v24; // [rsp+40h] [rbp-78h]
  __int128 v25; // [rsp+50h] [rbp-68h]
  _BYTE v26[28]; // [rsp+60h] [rbp-58h] BYREF
  ULONG_PTR v27; // [rsp+C0h] [rbp+8h] BYREF
  char v28; // [rsp+D8h] [rbp+20h]

  v28 = a4;
  v27 = BugCheckParameter2;
  v4 = *(_DWORD *)(BugCheckParameter2 + 864);
  v6 = a2;
  v7 = BugCheckParameter2;
  memset(v26, 0, sizeof(v26));
  v24 = 0LL;
  v25 = 0LL;
  if ( (v4 & 1) != 0 )
  {
    return;
  }
  if ( (a3 & 6) == 4 )
  {
    CurrentThread = KeGetCurrentThread();
    v9 = 1;
    --CurrentThread->SpecialApcDisable;
  }
  else
  {
    v9 = 0;
  }
  v10 = _InterlockedIncrement((volatile signed __int32 *)(a2 + 88));
  if ( v10 == 1 )
  {
    if ( KeGetCurrentIrql() < 2u )
    {
      v13 = KeGetCurrentThread();
      v22.Next = 0LL;
      CurrentIrql = KeGetCurrentIrql();
      v23 = CurrentIrql;
      if ( (_BYTE)CurrentIrql != 2 )
      {
        __writecr8(2uLL);
      }
      if ( KiIrqlFlags )
      {
        LOBYTE(a2) = 2;
        KiRaiseIrqlProcessIrqlFlags(CurrentIrql, a2);
      }
      v15 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)&v13->ThreadLock, 0LL) )
      {
        do
        {
          if ( (++v15 & HvlLongSpinCountMask) == 0
            && (HvlEnlightenments & 0x40) != 0
            && KiCheckVpBackingLongSpinWaitHypercall() )
          {
            HvlNotifyLongSpinWait(v15);
          }
          else
          {
            _mm_pause();
          }
        }
        while ( v13->ThreadLock );
      }
      v16 = v13->PriorityFloorCounts[16];
      if ( v16 == 0xFF )
      {
        KeBugCheckEx(0x157u, (ULONG_PTR)v13, 0x10uLL, 1uLL, 0LL);
      }
      v13->PriorityFloorCounts[16] = v16 + 1;
      v18 = v13->Priority < 16;
      v13->PriorityFloorSummary |= 0x10000u;
      if ( v18 )
      {
        KiSetPriorityThread((unsigned __int64)v13, &v22, (unsigned __int64 *)0x10);
      }
      v13->ThreadLock = 0LL;
      CurrentPrcb = KeGetCurrentPrcb();
      if ( v22.Next )
      {
        v20 = 0;
        v22.Next = v22.Next->Next;
        do
        {
          KiDeferredReadySingleThread(CurrentPrcb);
          Next = v22.Next;
          ++v20;
          if ( v22.Next )
          {
            v22.Next = v22.Next->Next;
          }
          if ( (v20 & 0xF) == 0 )
          {
            KiFlushSoftwareInterruptBatch((char *)&CurrentPrcb->DeferredDispatchInterrupts);
          }
        }
        while ( Next );
        v7 = v27;
      }
      KiFlushSoftwareInterruptBatch((char *)&CurrentPrcb->DeferredDispatchInterrupts);
      KiCheckForThreadDispatch(CurrentPrcb, (unsigned __int8)v23);
    }
    _InterlockedIncrement((volatile signed __int32 *)(v6 + 88));
    PopFxActivateComponentWorker(v7);
    if ( KeGetCurrentIrql() < 2u )
    {
      LODWORD(v27) = 16;
      KiClearSystemPriority((ULONG_PTR)KeGetCurrentThread(), (int *)&v27);
    }
    goto LABEL_43;
  }
  if ( v10 >= 0 )
  {
    if ( (v10 & 0x40000000) != 0 && (a3 & 8) == 0 )
    {
      v17 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a2 + 128));
      KeReleaseSpinLock((PKSPIN_LOCK)(v6 + 128), v17);
    }
LABEL_43:
    if ( (a3 & 1) != 0 )
    {
      KeWaitForSingleObject((PVOID)(v6 + 104), Executive, 0, 0, 0LL);
    }
  }
  if ( v9 )
  {
    v11 = KeGetCurrentThread();
    if ( v11->SpecialApcDisable++ == -1
      && ($75CFF6FCE1ED24E07DB953F9BF118585 *)v11->ApcState.ApcListHead[0].Flink != &v11->152 )
    {
      KiCheckForKernelApcDelivery();
    }
  }
}
