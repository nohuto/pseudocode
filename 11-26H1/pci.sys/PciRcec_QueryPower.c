/*
 * XREFs of PciRcec_QueryPower
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall PciRcec_QueryPower(PIRP Irp, __int64 a2, __int64 a3)
{
  ++Irp->CurrentLocation;
  ++Irp->Tail.Overlay.CurrentStackLocation;
  Irp->IoStatus.Status = 0;
  return IofCallDriver(*(PDEVICE_OBJECT *)(a3 + 40), Irp);
}
