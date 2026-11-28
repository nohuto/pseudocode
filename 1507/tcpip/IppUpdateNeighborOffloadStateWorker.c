/*
 * XREFs of IppUpdateNeighborOffloadStateWorker @ 0x1C016E230
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceNeighbor @ 0x1C00541CC (IppDereferenceNeighbor.c)
 *     IppUpdateNeighborOffload @ 0x1C016E088 (IppUpdateNeighborOffload.c)
 */

void __fastcall IppUpdateNeighborOffloadStateWorker(PDEVICE_OBJECT DeviceObject, PIO_WORKITEM *Context)
{
  __int64 v2; // rbx

  v2 = (__int64)Context[1];
  IppUpdateNeighborOffload(v2, 0LL);
  IppDereferenceNeighbor(v2);
  IoFreeWorkItem(*Context);
  ExFreePoolWithTag(Context, 0);
}
