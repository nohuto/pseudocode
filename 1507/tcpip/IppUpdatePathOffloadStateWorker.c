/*
 * XREFs of IppUpdatePathOffloadStateWorker @ 0x1C0163920
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferencePath @ 0x1C008695C (IppDereferencePath.c)
 *     IppUpdatePathOffloadState @ 0x1C0163858 (IppUpdatePathOffloadState.c)
 */

void __fastcall IppUpdatePathOffloadStateWorker(PDEVICE_OBJECT DeviceObject, PIO_WORKITEM *Context)
{
  __int64 v2; // rbx

  v2 = (__int64)Context[1];
  IppUpdatePathOffloadState(v2);
  IppDereferencePath(v2);
  IoFreeWorkItem(*Context);
  ExFreePoolWithTag(Context, 0);
}
