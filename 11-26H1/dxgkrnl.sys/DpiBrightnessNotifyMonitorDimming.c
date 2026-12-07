/*
 * XREFs of ?DpiBrightnessNotifyMonitorDimming@@YAJPEAU_DEVICE_OBJECT@@KE@Z
 * Callers:
 *     ?SetDisplayStateCallback@CTTMDEVICE@@CAJ_KW4_TERMINAL_DISPLAY_STATE@@K@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall DpiBrightnessNotifyMonitorDimming(struct _DEVICE_OBJECT *a1, int a2)
{
  char *DeviceExtension; // rsi
  int v3; // ebx
  unsigned __int32 Status; // ebx
  _DEVICE_OBJECT *AttachedDeviceReference; // rdi
  _ERESOURCE *v6; // r14
  _QWORD *v7; // rsi
  _QWORD *i; // rax
  _DEVICE_OBJECT *v9; // rcx
  _IRP *v10; // rax
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-30h] BYREF
  _KEVENT Event; // [rsp+60h] [rbp-20h] BYREF
  __int64 InputBuffer; // [rsp+A0h] [rbp+20h] BYREF

  DeviceExtension = (char *)a1->DeviceExtension;
  InputBuffer = 0LL;
  v3 = a2;
  if ( a2 == -1 )
  {
    v3 = *((_DWORD *)DeviceExtension + 905);
    if ( v3 == -1 )
    {
      return (unsigned __int32)-1073741637;
    }
  }
  AttachedDeviceReference = 0LL;
  KeEnterCriticalRegion();
  v6 = (_ERESOURCE *)(DeviceExtension + 3440);
  ExAcquireResourceSharedLite((PERESOURCE)(DeviceExtension + 3440), 1u);
  v7 = DeviceExtension + 3600;
  for ( i = (_QWORD *)*v7; i != v7; i = (_QWORD *)*i )
  {
    if ( *((_DWORD *)i - 8) == 1 && *((_DWORD *)i - 2) == v3 )
    {
      v9 = (_DEVICE_OBJECT *)i[2];
      if ( v9 )
      {
        AttachedDeviceReference = IoGetAttachedDeviceReference(v9);
      }
      break;
    }
  }
  ExReleaseResourceLite(v6);
  KeLeaveCriticalRegion();
  if ( !AttachedDeviceReference )
  {
    return (unsigned __int32)-1073741637;
  }
  else
  {
    LODWORD(InputBuffer) = InputBuffer | 1;
    BYTE4(InputBuffer) = 1;
    memset(&Event, 0, sizeof(Event));
    IoStatusBlock = 0LL;
    KeInitializeEvent(&Event, SynchronizationEvent, 0);
    v10 = IoBuildDeviceIoControlRequest(
            0x2324CFu,
            AttachedDeviceReference,
            &InputBuffer,
            8u,
            0LL,
            0,
            1u,
            &Event,
            &IoStatusBlock);
    if ( v10 )
    {
      Status = IofCallDriver(AttachedDeviceReference, v10);
      if ( Status == 259 )
      {
        KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
        Status = IoStatusBlock.Status;
      }
    }
    else
    {
      Status = -1073741801;
    }
    ObfDereferenceObject(AttachedDeviceReference);
  }
  return Status;
}
