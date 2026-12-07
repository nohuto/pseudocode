/*
 * XREFs of DpiPendingIrpCancelQueueRemove
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall DpiPendingIrpCancelQueueRemove(PIO_CSQ Csq, PIRP Irp)
{
  _LIST_ENTRY *Flink; // rax
  _LIST_ENTRY *Blink; // rcx

  if ( Irp == (PIRP)Csq[1].CsqAcquireLock )
  {
    Csq[1].CsqAcquireLock = 0LL;
  }
  else if ( Irp == *(PIRP *)&Csq[2].Type )
  {
    *(_QWORD *)&Csq[2].Type = 0LL;
  }
  else if ( Irp == (PIRP)Csq[1].CsqPeekNextIrp )
  {
    Csq[1].CsqPeekNextIrp = 0LL;
  }
  else if ( Irp == Csq[1].ReservePointer )
  {
    Csq[1].ReservePointer = 0LL;
  }
  else if ( Irp == (PIRP)Csq[1].CsqReleaseLock )
  {
    Csq[1].CsqReleaseLock = 0LL;
  }
  else if ( Irp == (PIRP)Csq[2].CsqInsertIrp )
  {
    Csq[2].CsqInsertIrp = 0LL;
  }
  Flink = Irp->Tail.Overlay.ListEntry.Flink;
  if ( (PVOID *)Flink->Blink != &Irp->Tail.CompletionKey + 6
    || (Blink = Irp->Tail.Overlay.ListEntry.Blink, (PVOID *)Blink->Flink != &Irp->Tail.CompletionKey + 6) )
  {
    __fastfail(3u);
  }
  Blink->Flink = Flink;
  Flink->Blink = Blink;
}
