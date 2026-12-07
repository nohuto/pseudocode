/*
 * XREFs of DpiPendingIrpCancelQueueInsert
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall DpiPendingIrpCancelQueueInsert(_IO_CSQ *Csq, PIRP Irp)
{
  _LIST_ENTRY *v2; // rcx
  _LIST_ENTRY *Flink; // r8

  v2 = (_LIST_ENTRY *)&Csq[1];
  Flink = v2->Flink;
  if ( v2->Flink->Blink != v2 )
  {
    __fastfail(3u);
  }
  Irp->Tail.Overlay.ListEntry.Blink = v2;
  Irp->Tail.Overlay.ListEntry.Flink = Flink;
  Flink->Blink = &Irp->Tail.Overlay.ListEntry;
  v2->Flink = &Irp->Tail.Overlay.ListEntry;
}
