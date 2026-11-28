/*
 * XREFs of IppReassembledReceive @ 0x1C016B380
 * Callers:
 *     <none>
 * Callees:
 *     IppReceiveHeaderBatch @ 0x1C00111A0 (IppReceiveHeaderBatch.c)
 */

void __fastcall IppReassembledReceive(PDEVICE_OBJECT DeviceObject, PIO_WORKITEM *Context)
{
  KIRQL v3; // bl
  _QWORD *v4[3]; // [rsp+20h] [rbp-18h] BYREF

  v3 = KfRaiseIrql(2u);
  v4[0] = Context[1];
  v4[1] = v4[0];
  IppReceiveHeaderBatch(*(_QWORD *)(v4[0][24] + 120LL), v4);
  KeLowerIrql(v3);
  IoFreeWorkItem(*Context);
  ExFreePoolWithTag(Context, 0);
}
