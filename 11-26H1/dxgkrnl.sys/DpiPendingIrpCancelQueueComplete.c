/*
 * XREFs of DpiPendingIrpCancelQueueComplete
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall DpiPendingIrpCancelQueueComplete(PIO_CSQ Csq, PIRP Irp)
{
  Irp->IoStatus.Status = STATUS_CANCELLED;
  Irp->IoStatus.Information = 0LL;
  IofCompleteRequest(Irp, 0);
}
