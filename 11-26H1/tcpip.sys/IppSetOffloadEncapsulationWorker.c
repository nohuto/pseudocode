/*
 * XREFs of IppSetOffloadEncapsulationWorker
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceInterface
 *     IppSetOffloadEncapsulationAtPassive
 */

void __fastcall IppSetOffloadEncapsulationWorker(PDEVICE_OBJECT DeviceObject, PIO_WORKITEM *Context)
{
  PIO_WORKITEM v3; // rdi

  v3 = Context[1];
  IoFreeWorkItem(*Context);
  ExFreePoolWithTag(Context, 0);
  IppSetOffloadEncapsulationAtPassive((__int64)v3);
  IppDereferenceInterface(v3);
}
