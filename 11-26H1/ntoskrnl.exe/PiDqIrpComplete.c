/*
 * XREFs of PiDqIrpComplete
 * Callers:
 *     PiDqIrpQueryCreate
 *     PiDqIrpQueryGetResult
 *     PiDqQueryCompletePendedIrp
 * Callees:
 *     IofCompleteRequest
 *     RtlCopyToUser
 */

void __fastcall PiDqIrpComplete(PIRP Irp, NTSTATUS a2, unsigned int a3, _OWORD *a4)
{
  ULONG_PTR v7; // rax

  if ( a2 < 0 )
  {
    v7 = 0LL;
  }
  else
  {
    if ( Irp->Tail.Overlay.CurrentStackLocation->Parameters.Read.ByteOffset.LowPart == 4653063 )
    {
      RtlCopyToUser(Irp->UserBuffer, a4, 0x10uLL);
    }
    else
    {
      *(_OWORD *)&Irp->AssociatedIrp.MasterIrp->Type = *a4;
    }
    v7 = a3;
  }
  Irp->IoStatus.Information = v7;
  Irp->IoStatus.Status = a2;
  IofCompleteRequest(Irp, 0);
}
