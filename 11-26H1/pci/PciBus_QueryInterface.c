/*
 * XREFs of PciBus_QueryInterface @ 0x1400923E0
 * Callers:
 *     <none>
 * Callees:
 *     PciPassIrp @ 0x1400167C4 (PciPassIrp.c)
 *     PciQueryInterface @ 0x1400924E0 (PciQueryInterface.c)
 *     PciCallDownIrpStack @ 0x1400939B8 (PciCallDownIrpStack.c)
 */

NTSTATUS __fastcall PciBus_QueryInterface(PIRP Irp, __int64 a2, __int64 a3)
{
  int Interface; // eax
  int Status; // ebx

  Interface = PciQueryInterface(
                a3,
                *(_QWORD *)(a2 + 8),
                *(unsigned __int16 *)(a2 + 16),
                *(unsigned __int16 *)(a2 + 18),
                *(_QWORD *)(a2 + 32),
                *(_QWORD *)(a2 + 24),
                0,
                Irp->IoStatus.Status);
  Status = Interface;
  if ( Interface < 0 )
  {
    if ( Interface == -1073741637 )
    {
      Status = PciCallDownIrpStack(a3, Irp, 0LL, 0LL);
      if ( Status == -1073741637 )
        Status = PciQueryInterface(
                   a3,
                   *(_QWORD *)(a2 + 8),
                   *(unsigned __int16 *)(a2 + 16),
                   *(unsigned __int16 *)(a2 + 18),
                   *(_QWORD *)(a2 + 32),
                   *(_QWORD *)(a2 + 24),
                   1,
                   Irp->IoStatus.Status);
    }
    if ( Status == -1073741637 )
      Status = Irp->IoStatus.Status;
    else
      Irp->IoStatus.Status = Status;
    IofCompleteRequest(Irp, 0);
    return Status;
  }
  else
  {
    Irp->IoStatus.Status = Interface;
    return PciPassIrp(a3, Irp);
  }
}
