/*
 * XREFs of IppUpdatePathNotificationWorker @ 0x1C015D760
 * Callers:
 *     <none>
 * Callees:
 *     IppUpdatePathNotificationAtPassiveLevel @ 0x1C015D5D4 (IppUpdatePathNotificationAtPassiveLevel.c)
 */

void __fastcall IppUpdatePathNotificationWorker(PDEVICE_OBJECT DeviceObject, PIO_WORKITEM *Context)
{
  __int64 v3; // rdi

  v3 = (__int64)Context[1];
  IoFreeWorkItem(*Context);
  ExFreePoolWithTag(Context, 0);
  IppUpdatePathNotificationAtPassiveLevel(**(_QWORD **)(*(_QWORD *)v3 + 8LL), v3);
  IppDereferencePath(v3);
}
