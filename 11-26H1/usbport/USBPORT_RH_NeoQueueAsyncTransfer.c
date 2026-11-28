/*
 * XREFs of USBPORT_RH_NeoQueueAsyncTransfer @ 0x180013A30
 * Callers:
 *     USBPORT_Core_QueueTransferUrb @ 0x180012510 (USBPORT_Core_QueueTransferUrb.c)
 * Callees:
 *     USBPORT_Ev_Rh_IntrEp_Invalidate @ 0x180011FA0 (USBPORT_Ev_Rh_IntrEp_Invalidate.c)
 *     USBPORT_Rh_CtrlEp_Worker @ 0x1800150D4 (USBPORT_Rh_CtrlEp_Worker.c)
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 */

void __fastcall USBPORT_RH_NeoQueueAsyncTransfer(_QWORD *Object, ULONG_PTR BugCheckParameter2, PIRP Irp, __int64 a4)
{
  ULONG_PTR v4; // r14
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rax
  _IO_STACK_LOCATION *CurrentStackLocation; // rax

  v4 = Object[8];
  USBPORT_AssertSig(v4);
  v9 = Object[8];
  if ( *(_QWORD *)(v9 + 40) )
  {
    v10 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v9 + 24)) & *(_DWORD *)(v9 + 32);
    v11 = *(_QWORD *)(v9 + 40);
    v10 *= 32LL;
    *(_DWORD *)(v10 + v11) = 829384046;
    *(_QWORD *)(v10 + v11 + 8) = BugCheckParameter2;
    *(_QWORD *)(v10 + v11 + 16) = Irp;
    *(_QWORD *)(v10 + v11 + 24) = a4;
  }
  if ( *(_DWORD *)(BugCheckParameter2 + 444) == 1 )
  {
    if ( Irp )
    {
      CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
      Irp->IoStatus.Status = 259;
      CurrentStackLocation->Control |= 1u;
    }
    _InterlockedOr((volatile signed __int32 *)(a4 + 108), 0x800u);
    USBPORT_Rh_CtrlEp_Worker(Object, BugCheckParameter2);
  }
  else
  {
    _InterlockedOr((volatile signed __int32 *)(a4 + 108), 0x1000u);
    if ( Irp )
      IoCsqInsertIrp((PIO_CSQ)(v4 + 4872), Irp, 0LL);
    USBPORT_Ev_Rh_IntrEp_Invalidate((__int64)Object);
  }
}
