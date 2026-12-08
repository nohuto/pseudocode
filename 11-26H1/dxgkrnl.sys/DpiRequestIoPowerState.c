/*
 * XREFs of DpiRequestIoPowerState
 * Callers:
 *     DpiFdoExcludeAdapterAccess
 *     DpiFdoHandleDevicePower
 *     DpiFdoHandleStopDevice
 *     DpiFdoInitializeFdo
 *     DpiFdoResetFdo
 *     DpiFdoSetAdapterPowerState
 * Callees:
 *     ?DpiInsertEntryToPowerActionQueue@@YAXPEAU_FDO_CONTEXT@@PEAU_DPI_POWER_ACTION@@@Z
 *     __security_check_cookie
 *     memset
 */

__int64 __fastcall DpiRequestIoPowerState(struct _DEVICE_OBJECT *a1, LONG a2, __int64 a3, int a4, _OWORD *a5)
{
  char *DeviceExtension; // rdi
  NTSTATUS v8; // ebx
  _KEVENT v10[4]; // [rsp+30h] [rbp-41h] BYREF

  DeviceExtension = (char *)a1->DeviceExtension;
  memset(v10, 0, sizeof(v10));
  v10[0].Header.WaitListHead.Blink = (_LIST_ENTRY *)0xB74727044LL;
  v10[1].Header.Lock = a2;
  v10[1].Header.WaitListHead.Flink = 0LL;
  LODWORD(v10[1].Header.WaitListHead.Blink) = a4;
  if ( a5 )
  {
    *(_OWORD *)&v10[3].Header.SignalState = *a5;
  }
  KeInitializeEvent(&v10[2], SynchronizationEvent, 0);
  _InterlockedIncrement((volatile signed __int32 *)DeviceExtension + 1108);
  DpiInsertEntryToPowerActionQueue((struct _FDO_CONTEXT *)DeviceExtension, (struct _DPI_POWER_ACTION *)v10);
  KeSetEvent((PRKEVENT)(DeviceExtension + 4072), 0, 0);
  if ( a2 == 7 )
  {
    v8 = KeWaitForSingleObject(*((PVOID *)DeviceExtension + 508), Executive, 0, 0, 0LL);
    ObfDereferenceObject(*((PVOID *)DeviceExtension + 508));
  }
  else
  {
    v8 = KeWaitForSingleObject(&v10[2], Executive, 0, 0, 0LL);
  }
  _InterlockedDecrement((volatile signed __int32 *)DeviceExtension + 1108);
  if ( v8 )
  {
    WdLogSingleEntry1(2LL, v8);
    WdLogGlobalForLineNumber = 3020;
  }
  else
  {
    return (unsigned int)v10[3].Header.Lock;
  }
  return (unsigned int)v8;
}
