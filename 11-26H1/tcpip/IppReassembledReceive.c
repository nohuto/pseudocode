/*
 * XREFs of IppReassembledReceive @ 0x140195730
 * Callers:
 *     <none>
 * Callees:
 *     IppReceiveHeaders @ 0x14006EDA4 (IppReceiveHeaders.c)
 */

void __fastcall IppReassembledReceive(PDEVICE_OBJECT DeviceObject, PIO_WORKITEM *Context)
{
  KIRQL v3; // bl

  v3 = KfRaiseIrql(2u);
  IppReceiveHeaders(*(_QWORD *)(*((_QWORD *)Context[1] + 25) + 40LL), Context[1]);
  KeLowerIrql(v3);
  IoFreeWorkItem(*Context);
  ExFreePoolWithTag(Context, 0);
}
