/*
 * XREFs of Controller_CsqCompleteCancelledAbortPipeIrp @ 0x14001BF30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Controller_CsqCompleteCancelledAbortPipeIrp(PIO_CSQ Csq, PIRP Irp)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  _IO_SECURITY_CONTEXT *SecurityContext; // rcx
  char v5; // al
  KIRQL v6; // bl

  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  SecurityContext = CurrentStackLocation->Parameters.Create.SecurityContext;
  if ( SecurityContext == (_IO_SECURITY_CONTEXT *)CurrentStackLocation->FileObject )
  {
    v5 = 1;
    HIDWORD(SecurityContext[-3].SecurityQos) = -1412628480;
  }
  else
  {
    v5 = 0;
  }
  HIDWORD(SecurityContext->SecurityQos) = -1073713152;
  Irp->IoStatus.Status = -1073741536;
  Irp->IoStatus.Information = 0LL;
  if ( v5 )
  {
    IofCompleteRequest(Irp, 0);
  }
  else
  {
    v6 = KfRaiseIrql(2u);
    IofCompleteRequest(Irp, 0);
    KeLowerIrql(v6);
  }
}
