/*
 * XREFs of HidpToggleRemoteWakeWorker @ 0x18001F2B0
 * Callers:
 *     HidpToggleRemoteWake @ 0x18001F16C (HidpToggleRemoteWake.c)
 * Callees:
 *     HidpCreateRemoteWakeIrp @ 0x180038B44 (HidpCreateRemoteWakeIrp.c)
 */

void __fastcall HidpToggleRemoteWakeWorker(PDEVICE_OBJECT DeviceObject, PVOID Context)
{
  __int64 v2; // rbx
  _IRP *v3; // rdi
  char v4; // r15
  char v5; // r14
  bool v7; // bp
  KIRQL v8; // al
  char v9; // cl
  _DEVICE_OBJECT *v10; // rcx
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-38h] BYREF
  BOOL Data; // [rsp+78h] [rbp+10h] BYREF
  HANDLE DeviceRegKey; // [rsp+80h] [rbp+18h] BYREF

  v2 = *((_QWORD *)Context + 1);
  v3 = 0LL;
  v4 = *((_BYTE *)Context + 24);
  v5 = 0;
  v7 = v4 != 0;
  v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 88));
  v9 = *(_BYTE *)(v2 + 84);
  if ( (v4 != 0) != v9 )
  {
    v5 = 1;
    if ( v9 )
      v3 = (_IRP *)_InterlockedExchange64((volatile __int64 *)(v2 + 96), 0LL);
    *(_BYTE *)(v2 + 84) = v7;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 88), v8);
  if ( v5 )
  {
    v10 = *(_DEVICE_OBJECT **)(v2 + 48);
    Data = v7;
    DeviceRegKey = 0LL;
    DestinationString = 0LL;
    if ( IoOpenDeviceRegistryKey(v10, 1u, 0x1F0000u, &DeviceRegKey) >= 0 )
    {
      RtlInitUnicodeString(&DestinationString, L"RemoteWakeEnabled");
      ZwSetValueKey(DeviceRegKey, &DestinationString, 0, 4u, &Data, 4u);
      ZwClose(DeviceRegKey);
    }
    if ( v4 )
      HidpCreateRemoteWakeIrp(v2);
  }
  if ( v3 )
    IoCancelIrp(v3);
  IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v2 + 16), (PVOID)0x54575752, 0x20u);
  IoFreeWorkItem(*((PIO_WORKITEM *)Context + 2));
  ExFreePoolWithTag(Context, 0);
}
