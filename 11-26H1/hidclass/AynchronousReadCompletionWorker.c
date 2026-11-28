/*
 * XREFs of AynchronousReadCompletionWorker @ 0x180022290
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall AynchronousReadCompletionWorker(PDEVICE_OBJECT DeviceObject, PVOID Context)
{
  IofCompleteRequest(*((PIRP *)Context + 2), 0);
  IoFreeWorkItem(*((PIO_WORKITEM *)Context + 1));
  ExFreePoolWithTag(Context, 0);
}
