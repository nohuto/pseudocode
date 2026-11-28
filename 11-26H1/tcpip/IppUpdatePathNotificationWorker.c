/*
 * XREFs of IppUpdatePathNotificationWorker @ 0x14009D520
 * Callers:
 *     <none>
 * Callees:
 *     _IppDereferencePath @ 0x140056410 (_IppDereferencePath.c)
 *     IppUpdatePathNotificationAtPassiveLevel @ 0x14009D36C (IppUpdatePathNotificationAtPassiveLevel.c)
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
