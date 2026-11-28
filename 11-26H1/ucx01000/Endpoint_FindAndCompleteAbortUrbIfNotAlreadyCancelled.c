/*
 * XREFs of Endpoint_FindAndCompleteAbortUrbIfNotAlreadyCancelled @ 0x140011B6C
 * Callers:
 *     UcxEndpointStateEntryFunc_CompletingAbortUrbIfNotAlreadyCancelled1 @ 0x140014650 (UcxEndpointStateEntryFunc_CompletingAbortUrbIfNotAlreadyCancelled1.c)
 * Callees:
 *     <none>
 */

void __fastcall Endpoint_FindAndCompleteAbortUrbIfNotAlreadyCancelled(__int64 a1)
{
  PIRP v1; // rax
  _IRP *v2; // rdi
  _IO_STACK_LOCATION *CurrentStackLocation; // rcx
  _IO_SECURITY_CONTEXT *SecurityContext; // rax
  char v5; // cl
  KIRQL v6; // bl

  v1 = IoCsqRemoveIrp((PIO_CSQ)(*(_QWORD *)(a1 + 64) + 416LL), (PIO_CSQ_IRP_CONTEXT)(a1 + 728));
  v2 = v1;
  if ( v1 )
  {
    CurrentStackLocation = v1->Tail.Overlay.CurrentStackLocation;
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
    HIDWORD(SecurityContext->SecurityQos) = 0;
    v2->IoStatus.Status = 0;
    v2->IoStatus.Information = 0LL;
    if ( v5 )
    {
      IofCompleteRequest(v2, 0);
    }
    else
    {
      v6 = KfRaiseIrql(2u);
      IofCompleteRequest(v2, 0);
      KeLowerIrql(v6);
    }
  }
}
