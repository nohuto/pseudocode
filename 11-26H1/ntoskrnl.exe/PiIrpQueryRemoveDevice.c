/*
 * XREFs of PiIrpQueryRemoveDevice
 * Callers:
 *     PnpDisableDevice
 *     PnpQueryRemoveLockedDeviceNode
 * Callees:
 *     IopDecrementDeviceObjectHandleCount
 *     IopInvalidateVolumesForDevice
 *     KeInitializeEvent
 *     KeWaitForSingleObject
 *     memset_0
 *     ObfDereferenceObject
 *     PnpAsynchronousCall
 *     PnpFindMountableDevice
 *     PnpLockMountableDevice
 *     PnpMarkDeviceForRemove
 *     PnpUnlockMountableDevice
 */

__int64 __fastcall PiIrpQueryRemoveDevice(PDEVICE_OBJECT DeviceObject, _QWORD *a2)
{
  int v4; // esi
  struct _DEVICE_OBJECT *v5; // rdi
  int v6; // edi
  PVOID v7; // rsi
  _QWORD Event[4]; // [rsp+30h] [rbp-49h] BYREF
  __int64 v10; // [rsp+50h] [rbp-29h]
  PVOID Object[2]; // [rsp+58h] [rbp-21h] BYREF
  __int128 v12[6]; // [rsp+68h] [rbp-11h] BYREF

  v10 = 0LL;
  *(_OWORD *)Object = 0LL;
  memset(Event, 0, sizeof(Event));
  memset_0(v12, 0, 0x48uLL);
  LOWORD(v12[0]) = 283;
  if ( PnpFindMountableDevice(DeviceObject) )
  {
    v4 = 1;
    PnpLockMountableDevice(DeviceObject);
    v5 = (struct _DEVICE_OBJECT *)PnpMarkDeviceForRemove((ULONG_PTR)DeviceObject, 1, (ULONG_PTR *)Object);
    PnpUnlockMountableDevice((__int64)DeviceObject);
  }
  else
  {
    v4 = 0;
    v5 = DeviceObject;
  }
  LODWORD(v10) = -1073741823;
  Event[0] = 0LL;
  KeInitializeEvent((PRKEVENT)&Event[1], SynchronizationEvent, 0);
  v6 = PnpAsynchronousCall(v5, v12, (IO_COMPLETION_ROUTINE *)PnpDiagnosticCompletionRoutine, Event);
  if ( v6 == 259 )
  {
    KeWaitForSingleObject(&Event[1], Executive, 0, 0, 0LL);
    v6 = v10;
  }
  if ( a2 )
  {
    *a2 = Event[0];
  }
  if ( v4 )
  {
    PnpLockMountableDevice(DeviceObject);
    v7 = Object[1];
    if ( Object[1] )
    {
      IopDecrementDeviceObjectHandleCount((ULONG_PTR)Object[1]);
      ObfDereferenceObject(v7);
    }
    PnpUnlockMountableDevice((__int64)DeviceObject);
    if ( v6 >= 0 )
    {
      return (unsigned int)IopInvalidateVolumesForDevice(DeviceObject);
    }
  }
  return (unsigned int)v6;
}
