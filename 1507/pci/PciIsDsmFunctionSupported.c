/*
 * XREFs of PciIsDsmFunctionSupported @ 0x1C002D760
 * Callers:
 *     PciEvaluateDsmMethodForDelayOnSxResume @ 0x1C002B3A0 (PciEvaluateDsmMethodForDelayOnSxResume.c)
 *     PciEvaluateDsmMethodForLtr @ 0x1C002B97C (PciEvaluateDsmMethodForLtr.c)
 *     PciEvaluateDsmMethodForObff @ 0x1C002B9F0 (PciEvaluateDsmMethodForObff.c)
 * Callees:
 *     WPP_RECORDER_SF_Ldd @ 0x1C0001304 (WPP_RECORDER_SF_Ldd.c)
 *     WPP_RECORDER_SF_DDLdd @ 0x1C0001F00 (WPP_RECORDER_SF_DDLdd.c)
 *     __security_check_cookie @ 0x1C0007E70 (__security_check_cookie.c)
 *     memset @ 0x1C0008400 (memset.c)
 */

__int64 __fastcall PciIsDsmFunctionSupported(PDEVICE_OBJECT DeviceObject, unsigned int a2, int a3, _BYTE *a4)
{
  unsigned __int64 v5; // r15
  char *PoolWithTag; // rax
  char *v9; // rbx
  __int64 v10; // rax
  _DEVICE_OBJECT *AttachedDeviceReference; // rsi
  _IRP *v12; // rax
  NTSTATUS Status; // edi
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // r9
  _QWORD *DeviceExtension; // rcx
  int OutputBuffer; // [rsp+20h] [rbp-B8h]
  struct _KEVENT Event; // [rsp+50h] [rbp-88h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+68h] [rbp-70h] BYREF
  __int64 v22; // [rsp+78h] [rbp-60h] BYREF
  __int64 v23; // [rsp+80h] [rbp-58h]
  _DWORD v24[2]; // [rsp+88h] [rbp-50h]

  v5 = a2;
  *a4 = 0;
  PoolWithTag = (char *)ExAllocatePoolWithTag(PagedPool, 0x40uLL, 0x42696350u);
  v9 = PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, 0x40uLL);
    *(_DWORD *)v9 = 1130980673;
    *((_DWORD *)v9 + 3) = 4;
    *((_DWORD *)v9 + 1) = 1297302623;
    *((_DWORD *)v9 + 2) = 64;
    *((_DWORD *)v9 + 4) = 1048578;
    *(_OWORD *)(v9 + 20) = PCI_DSM_UUID;
    LOWORD(v10) = *((_WORD *)v9 + 9);
    if ( (unsigned __int16)v10 < 4u )
      v10 = 4LL;
    else
      v10 = (unsigned __int16)v10;
    *(_DWORD *)&v9[v10 + 20] = 0x40000;
    *(_DWORD *)&v9[v10 + 24] = a3;
    *(_QWORD *)&v9[v10 + 28] = 0x40000LL;
    *(_QWORD *)&v9[v10 + 36] = 262147LL;
    v22 = 0LL;
    v23 = 0LL;
    v24[0] = 0;
    AttachedDeviceReference = IoGetAttachedDeviceReference(DeviceObject);
    KeInitializeEvent(&Event, NotificationEvent, 0);
    v12 = IoBuildDeviceIoControlRequest(
            0x32C004u,
            AttachedDeviceReference,
            v9,
            0x40u,
            &v22,
            0x14u,
            0,
            &Event,
            &IoStatusBlock);
    if ( v12 )
    {
      Status = IofCallDriver(AttachedDeviceReference, v12);
      if ( Status == 259 )
      {
        KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
        Status = IoStatusBlock.Status;
      }
    }
    else
    {
      Status = -1073741670;
    }
    ObfDereferenceObject(AttachedDeviceReference);
    if ( Status >= 0 )
    {
      if ( WORD2(v23) == 2 )
      {
        if ( HIWORD(v23) >= ((unsigned int)v5 >> 3) + 1 )
        {
          Status = 0;
          if ( ((unsigned __int8)(1 << (v5 & 7)) & *((_BYTE *)v24 + (v5 >> 3))) != 0 )
            *a4 = 1;
          goto LABEL_12;
        }
        Status = -1073741820;
      }
      else
      {
        Status = -1073741811;
      }
    }
    else if ( Status == -1073741808 )
    {
LABEL_12:
      ExFreePoolWithTag(v9, 0x42696350u);
      return (unsigned int)Status;
    }
    DeviceExtension = DeviceObject->DeviceExtension;
    if ( DeviceExtension && *(_DWORD *)DeviceExtension == 1114202960 )
      WPP_RECORDER_SF_Ldd(DeviceExtension[90], v14, v15, v16, OutputBuffer);
    else
      WPP_RECORDER_SF_DDLdd(
        *(_QWORD *)(DeviceExtension[10] + 720LL),
        v14,
        (unsigned __int8)*((_DWORD *)DeviceExtension + 7) >> 5,
        *((_DWORD *)DeviceExtension + 7) & 0x1F,
        OutputBuffer);
    goto LABEL_12;
  }
  return 3221225626LL;
}
