/*
 * XREFs of ?GetMonitorBrightnessCaps@@YAXPEAU_DISPLAYCONFIG_GET_MONITOR_INTERNAL_INFO@@@Z
 * Callers:
 *     ?DrvDisplayConfigGetDeviceInfoInternal@@YAJPEAUDISPLAYCONFIG_DEVICE_INFO_HEADER@@_N@Z
 * Callees:
 *     ?GreDeviceIoControlImpl@@YAJPEAXK0K0KPEAKHH@Z
 *     _guard_dispatch_icall
 *     GreDeleteFastMutex
 *     memset
 *     PALLOCMEM
 */

void __fastcall GetMonitorBrightnessCaps(struct _DISPLAYCONFIG_GET_MONITOR_INTERNAL_INFO *a1)
{
  _DWORD *v1; // rsi
  _DEVICE_OBJECT *AttachedDeviceReference; // rdi
  __int64 v4; // rcx
  __int64 DxgkWin32kInterface; // rax
  _IRP *v6; // rax
  NTSTATUS Status; // eax
  unsigned int v8; // edx
  _DWORD *v9; // rbx
  int v10; // r14d
  __int64 v11; // rdx
  __int64 v12; // rcx
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-30h] BYREF
  _KEVENT Event; // [rsp+60h] [rbp-20h] BYREF
  unsigned int v15; // [rsp+B0h] [rbp+30h] BYREF
  __int64 OutputBuffer; // [rsp+B8h] [rbp+38h] BYREF
  PDEVICE_OBJECT DeviceObject; // [rsp+C0h] [rbp+40h] BYREF
  PVOID Object; // [rsp+C8h] [rbp+48h] BYREF

  v1 = (_DWORD *)((char *)a1 + 592);
  DeviceObject = 0LL;
  Object = 0LL;
  AttachedDeviceReference = 0LL;
  memset((char *)a1 + 592, 0, 0x13CuLL);
  DxgkWin32kInterface = DxDdGetDxgkWin32kInterface(v4);
  if ( (*(int (__fastcall **)(char *, _QWORD, PVOID *, PDEVICE_OBJECT *))(DxgkWin32kInterface + 456))(
         (char *)a1 + 8,
         *((unsigned int *)a1 + 4),
         &Object,
         &DeviceObject) < 0 )
  {
    goto LABEL_2;
  }
  if ( DeviceObject )
  {
    AttachedDeviceReference = IoGetAttachedDeviceReference(DeviceObject);
    if ( !AttachedDeviceReference )
    {
LABEL_3:
      if ( !AttachedDeviceReference )
      {
        goto LABEL_5;
      }
      goto LABEL_4;
    }
    OutputBuffer = 0LL;
    IoStatusBlock = 0LL;
    memset(&Event, 0, sizeof(Event));
    KeInitializeEvent(&Event, SynchronizationEvent, 0);
    v6 = IoBuildDeviceIoControlRequest(
           0x230C00u,
           AttachedDeviceReference,
           0LL,
           0,
           &OutputBuffer,
           8u,
           0,
           &Event,
           &IoStatusBlock);
    if ( v6 )
    {
      Status = IofCallDriver(AttachedDeviceReference, v6);
      if ( Status == STATUS_PENDING )
      {
        while ( KeWaitForSingleObject(&Event, UserRequest, 0, 1u, 0LL) == STATUS_ALERTED )
        {
          ;
        }
        Status = IoStatusBlock.Status;
      }
      if ( Status >= 0 )
      {
        v8 = (int)OutputBuffer > 2
           ? BYTE4(OutputBuffer) & 4 | v1[78] & 0xFFFFFFE0 | (8 * (BYTE4(OutputBuffer) & 3)) | 2
           : BYTE4(OutputBuffer) & 4 | v1[78] & 0xFFFFFFE0 | (8 * (BYTE4(OutputBuffer) & 3)) | 1;
        v1[78] = v8;
        v9 = (_DWORD *)PALLOCMEM(0xD0uLL, 0x706D7447u);
        if ( !v9 )
        {
          goto LABEL_4;
        }
        v10 = GreDeviceIoControlImpl(AttachedDeviceReference, 0x230C04u, 0LL, 0, v9, 0xD0u, &v15, 0, 0);
        if ( v10 >= 0 )
        {
          v11 = 0LL;
          if ( (v1[78] & 2) != 0 )
          {
            v1[75] = v9[1];
            v1[76] = v9[2];
            v1[77] = v9[3];
            if ( v9[2] )
            {
              do
              {
                v12 = 3 * v11;
                v11 = (unsigned int)(v11 + 1);
                v1[v12 + 27] = v9[v12 + 4];
                v1[v12 + 28] = v9[v12 + 5];
                v1[v12 + 29] = v9[v12 + 6];
              }
              while ( (unsigned int)v11 < v9[2] );
            }
          }
          else
          {
            v1[26] = *((unsigned __int8 *)v9 + 4);
            if ( *((_BYTE *)v9 + 4) )
            {
              do
              {
                *((_BYTE *)v1 + v11) = *((_BYTE *)v9 + v11 + 5);
                v11 = (unsigned int)(v11 + 1);
              }
              while ( (unsigned int)v11 < *((unsigned __int8 *)v9 + 4) );
            }
          }
        }
        GreDeleteFastMutex((char *)v9);
        if ( v10 >= 0 )
        {
LABEL_4:
          ObfDereferenceObject(AttachedDeviceReference);
          goto LABEL_5;
        }
      }
    }
LABEL_2:
    memset(v1, 0, 0x13CuLL);
    goto LABEL_3;
  }
LABEL_5:
  if ( Object )
  {
    ObfDereferenceObject(Object);
  }
}
