/*
 * XREFs of ndisMDpc
 * Callers:
 *     ndis5InterruptDpc
 *     ndis5QueuedMiniportDpcWorkItem
 * Callees:
 *     ?NDIS_ACQUIRE_MINIPORT_SPIN_LOCK_DPC@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisMProcessDeferred@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisTraceDpcEnd@@YAXPEAU_NDIS_MINIPORT_BLOCK@@K_K@Z
 *     ?ndisTraceDpcStart@@YAXPEAU_NDIS_MINIPORT_BLOCK@@K@Z
 *     _guard_dispatch_icall
 */

void __fastcall ndisMDpc(__int64 a1, _NDIS_MINIPORT_INTERRUPT *a2)
{
  _NDIS_MINIPORT_BLOCK *Miniport; // rbx
  __int64 Clock; // r14
  void (__fastcall *MiniportDpc)(void *); // r15
  char v6; // bp
  KSPIN_LOCK *p_Lock; // rsi
  PKINTERRUPT *p_InterruptObject; // rcx
  KSYNCHRONIZE_ROUTINE *EnableInterruptHandler; // rdx
  __int64 v10; // rax

  Miniport = a2->Miniport;
  Clock = 0LL;
  MiniportDpc = a2->MiniportDpc;
  if ( HIBYTE(dword_140125028) )
  {
    v6 = 1;
    ndisTraceDpcStart(Miniport, 1);
    Clock = WmiGetClock(0LL, 0LL);
  }
  else
  {
    v6 = 0;
  }
  NDIS_ACQUIRE_MINIPORT_SPIN_LOCK_DPC(Miniport);
  if ( a2->IsDeregistered )
  {
    if ( _InterlockedExchangeAdd(&a2->DpcCount, 0xFFFFFFFF) == 1 )
    {
      KeSetEvent(&a2->DpcsCompletedEvent, 0, 0);
    }
    p_Lock = &Miniport->Lock;
  }
  else
  {
    while ( Miniport->LockAcquired )
    {
      Miniport->MiniportThread = 0LL;
      KeReleaseSpinLockFromDpcLevel(&Miniport->Lock);
      KeStallExecutionProcessor(1u);
      NDIS_ACQUIRE_MINIPORT_SPIN_LOCK_DPC(Miniport);
    }
    Miniport->LockAcquired = 1;
    p_Lock = &Miniport->Lock;
    Miniport->LockThread = KeGetCurrentThread();
    Miniport->MiniportThread = 0LL;
    KeReleaseSpinLockFromDpcLevel(&Miniport->Lock);
    MiniportDpc(Miniport->MiniportAdapterContext);
    NDIS_ACQUIRE_MINIPORT_SPIN_LOCK_DPC(Miniport);
    if ( _InterlockedExchangeAdd(&a2->DpcCount, 0xFFFFFFFF) == 1 && a2->IsDeregistered )
    {
      KeSetEvent(&a2->DpcsCompletedEvent, 0, 0);
    }
    p_InterruptObject = &Miniport->Interrupt->InterruptObject;
    if ( p_InterruptObject )
    {
      EnableInterruptHandler = (KSYNCHRONIZE_ROUTINE *)Miniport->EnableInterruptHandler;
      if ( EnableInterruptHandler )
      {
        KeSynchronizeExecution(*p_InterruptObject, EnableInterruptHandler, Miniport->MiniportAdapterContext);
      }
    }
    ndisMProcessDeferred(Miniport);
    Miniport->LockAcquired = 0;
    Miniport->LockThread = 0LL;
  }
  Miniport->MiniportThread = 0LL;
  KeReleaseSpinLockFromDpcLevel(p_Lock);
  if ( v6 )
  {
    v10 = WmiGetClock(0LL, 0LL);
    ndisTraceDpcEnd(Miniport, 1, v10 - Clock);
  }
}
