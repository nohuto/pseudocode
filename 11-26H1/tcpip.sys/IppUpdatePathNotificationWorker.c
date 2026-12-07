/*
 * XREFs of IppUpdatePathNotificationWorker
 * Callers:
 *     <none>
 * Callees:
 *     _IppDereferencePath
 *     IppUpdatePathNotificationAtPassiveLevel
 */

void __fastcall IppUpdatePathNotificationWorker(PDEVICE_OBJECT DeviceObject, PIO_WORKITEM *Context)
{
  _QWORD *v3; // rdi

  v3 = Context[1];
  IoFreeWorkItem(*Context);
  ExFreePoolWithTag(Context, 0);
  IppUpdatePathNotificationAtPassiveLevel(**(_QWORD **)(*v3 + 8LL), v3);
  IppDereferencePath((__int64)v3);
}
