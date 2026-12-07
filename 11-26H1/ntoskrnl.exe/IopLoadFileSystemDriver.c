/*
 * XREFs of IopLoadFileSystemDriver
 * Callers:
 *     IopMountVolume
 * Callees:
 *     IoBuildDeviceIoControlRequest
 *     IofCallDriver
 *     IopDecrementDeviceObjectRef
 *     KeInitializeEvent
 *     KeWaitForSingleObject
 */

__int64 __fastcall IopLoadFileSystemDriver(struct _DEVICE_OBJECT *BugCheckParameter2)
{
  struct _DEVICE_OBJECT *i; // rbx
  PIRP v3; // rax
  __int64 v4; // r8
  SIZE_T v5; // r9
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-38h] BYREF
  _KEVENT Event; // [rsp+60h] [rbp-28h] BYREF

  memset(&Event, 0, sizeof(Event));
  IoStatusBlock = 0LL;
  for ( i = BugCheckParameter2; i->AttachedDevice; i = i->AttachedDevice )
  {
    ;
  }
  KeInitializeEvent(&Event, NotificationEvent, 0);
  v3 = IoBuildDeviceIoControlRequest(0xEu, i, 0LL, 0, 0LL, 0, 0, &Event, &IoStatusBlock);
  if ( v3 )
  {
    *(_WORD *)&v3->Tail.Overlay.CurrentStackLocation[-1].MajorFunction = 781;
    if ( IofCallDriver(i, v3) == STATUS_PENDING )
    {
      KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
    }
  }
  LOBYTE(v4) = 1;
  return IopDecrementDeviceObjectRef((ULONG_PTR)BugCheckParameter2, 1, v4, v5);
}
