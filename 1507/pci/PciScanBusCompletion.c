/*
 * XREFs of PciScanBusCompletion @ 0x1C002EF60
 * Callers:
 *     PciBus_QueryDeviceRelations @ 0x1C002CB20 (PciBus_QueryDeviceRelations.c)
 * Callees:
 *     WPP_RECORDER_SF_Ldd @ 0x1C0001304 (WPP_RECORDER_SF_Ldd.c)
 *     WPP_RECORDER_SF_DD @ 0x1C0001508 (WPP_RECORDER_SF_DD.c)
 *     WPP_RECORDER_SF_DDLdd @ 0x1C0001F00 (WPP_RECORDER_SF_DDLdd.c)
 *     PciWriteDeviceConfig @ 0x1C00032D0 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C0003360 (PciReadDeviceConfig.c)
 *     __security_check_cookie @ 0x1C0007E70 (__security_check_cookie.c)
 *     memset @ 0x1C0008400 (memset.c)
 *     WPP_RECORDER_SF_DDDD @ 0x1C0011A94 (WPP_RECORDER_SF_DDDD.c)
 *     PciGetSavedSlotInformation @ 0x1C002BCB0 (PciGetSavedSlotInformation.c)
 *     PciSaveSlotInformation @ 0x1C0048170 (PciSaveSlotInformation.c)
 *     PciPrepareInputParametersForDsmMethod @ 0x1C004C9E4 (PciPrepareInputParametersForDsmMethod.c)
 *     PciSendIoctlForDsmEvaluation @ 0x1C004CA80 (PciSendIoctlForDsmEvaluation.c)
 */

__int64 __fastcall PciScanBusCompletion(__int64 a1)
{
  struct _KEVENT *v2; // rdi
  __int64 v3; // r9
  __int64 v4; // rbx
  __int64 v5; // rcx
  _DEVICE_OBJECT *v6; // r15
  char v7; // r12
  char *PoolWithTag; // rax
  char *v9; // rsi
  __int64 v10; // rax
  char *v11; // rax
  _DEVICE_OBJECT *AttachedDeviceReference; // r14
  _IRP *v13; // rax
  NTSTATUS Status; // edi
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // r9
  _QWORD *v18; // rcx
  char v19; // r14
  PVOID v21; // rax
  __int64 v22; // rdx
  void *v23; // rsi
  __int64 v24; // r8
  _QWORD *DeviceExtension; // rcx
  int v26; // r9d
  int Timeout; // [rsp+20h] [rbp-E0h]
  ULONG OutputBufferLength[2]; // [rsp+28h] [rbp-D8h]
  __int64 InternalDeviceIoControl; // [rsp+30h] [rbp-D0h]
  PKEVENT v30; // [rsp+38h] [rbp-C8h]
  PIO_STATUS_BLOCK IoStatusBlock; // [rsp+40h] [rbp-C0h]
  _WORD v32[2]; // [rsp+54h] [rbp-ACh] BYREF
  struct _KEVENT *v33; // [rsp+58h] [rbp-A8h]
  _IO_STATUS_BLOCK v34; // [rsp+60h] [rbp-A0h] BYREF
  struct _KEVENT Event; // [rsp+70h] [rbp-90h] BYREF
  __int64 OutputBuffer; // [rsp+88h] [rbp-78h] BYREF
  __int64 v37; // [rsp+90h] [rbp-70h]
  int v38; // [rsp+98h] [rbp-68h]
  __int64 v39; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v40; // [rsp+A8h] [rbp-58h]
  int v41; // [rsp+B0h] [rbp-50h]
  _BYTE v42[288]; // [rsp+C0h] [rbp-40h] BYREF

  KeEnterCriticalRegion();
  v2 = (struct _KEVENT *)(a1 + 120);
  v33 = (struct _KEVENT *)(a1 + 120);
  KeWaitForSingleObject((PVOID)(a1 + 120), Executive, 0, 0, 0LL);
  v4 = *(_QWORD *)(a1 + 104);
  if ( v4 )
  {
    while ( 1 )
    {
      v5 = *(_QWORD *)(v4 + 1424);
      if ( (v5 & 0x100) == 0 || *(_DWORD *)(v4 + 4) )
        goto LABEL_22;
      if ( (*(_DWORD *)(a1 + 608) & 0x20) != 0 )
        goto LABEL_49;
      if ( (v5 & 0x80000) != 0 )
      {
        if ( (v5 & 0x100000) != 0 )
          goto LABEL_49;
        goto LABEL_22;
      }
      v6 = *(_DEVICE_OBJECT **)(v4 + 64);
      v7 = 0;
      PoolWithTag = (char *)ExAllocatePoolWithTag(PagedPool, 0x40uLL, 0x42696350u);
      v9 = PoolWithTag;
      if ( !PoolWithTag )
        goto LABEL_22;
      memset(PoolWithTag, 0, 0x40uLL);
      *(_DWORD *)v9 = 1130980673;
      *((_DWORD *)v9 + 1) = 1297302623;
      *((_DWORD *)v9 + 2) = 64;
      *((_DWORD *)v9 + 3) = 4;
      *((_DWORD *)v9 + 4) = 1048578;
      *(_OWORD *)(v9 + 20) = PCI_DSM_UUID;
      LOWORD(v10) = *((_WORD *)v9 + 9);
      if ( (unsigned __int16)v10 < 4u )
        v10 = 4LL;
      else
        v10 = (unsigned __int16)v10;
      v11 = &v9[v10];
      *((_DWORD *)v11 + 5) = 0x40000;
      *((_DWORD *)v11 + 6) = 1;
      *(_QWORD *)(v11 + 28) = 0x40000LL;
      *(_QWORD *)(v11 + 36) = 262147LL;
      OutputBuffer = 0LL;
      v37 = 0LL;
      v38 = 0;
      AttachedDeviceReference = IoGetAttachedDeviceReference(v6);
      KeInitializeEvent(&Event, NotificationEvent, 0);
      v13 = IoBuildDeviceIoControlRequest(
              0x32C004u,
              AttachedDeviceReference,
              v9,
              0x40u,
              &OutputBuffer,
              0x14u,
              0,
              &Event,
              &v34);
      if ( v13 )
      {
        Status = IofCallDriver(AttachedDeviceReference, v13);
        if ( Status == 259 )
        {
          KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
          Status = v34.Status;
        }
      }
      else
      {
        Status = -1073741670;
      }
      ObfDereferenceObject(AttachedDeviceReference);
      if ( Status < 0 )
      {
        if ( Status == -1073741808 )
          goto LABEL_17;
        goto LABEL_14;
      }
      if ( WORD2(v37) != 2 )
        break;
      if ( !HIWORD(v37) )
      {
        Status = -1073741820;
        goto LABEL_14;
      }
      Status = 0;
      if ( (v38 & 0x20) != 0 )
        v7 = 1;
LABEL_17:
      ExFreePoolWithTag(v9, 0x42696350u);
      if ( Status < 0 || !v7 )
      {
        v19 = 0;
        goto LABEL_19;
      }
      v21 = ExAllocatePoolWithTag(PagedPool, 0x40uLL, 0x42696350u);
      v23 = v21;
      if ( v21 )
      {
        PciPrepareInputParametersForDsmMethod(v21, v22, 5LL);
        v39 = 0LL;
        v40 = 0LL;
        v41 = 0;
        Status = PciSendIoctlForDsmEvaluation(v6, v23, v24, &v39, 20);
        if ( Status >= 0 )
        {
          if ( !WORD2(v40) && v41 )
          {
            v19 = 1;
LABEL_45:
            ExFreePoolWithTag(v23, 0x42696350u);
LABEL_19:
            if ( Status != -1073741670 )
              _InterlockedOr64((volatile signed __int64 *)(v4 + 1424), 0x80000uLL);
            if ( Status < 0 || !v19 )
              goto LABEL_22;
LABEL_49:
            _InterlockedOr64((volatile signed __int64 *)(v4 + 1424), 0x100000uLL);
            if ( (*(_BYTE *)(v4 + 1424) & 4) == 0
              && (*(_QWORD *)(v4 + 1440) & 0x2000000000LL) == 0
              && (int)PciGetSavedSlotInformation(
                        *(_QWORD *)(v4 + 80),
                        *(_DWORD *)(v4 + 28),
                        (__int64)L"BiosConfig",
                        v3,
                        v42) >= 0 )
            {
              memset((void *)(v4 + 160), 0, 0x104uLL);
              memset(&v42[24], 0, 0x104uLL);
              LOBYTE(v26) = 1;
              if ( (int)PciSaveSlotInformation(v4, (int)L"BiosConfig", 22, v26, 0x120u, v42) >= 0 )
              {
                PciReadDeviceConfig(v4, v32, 4u, 2u);
                v32[0] &= 0xFFFCu;
                PciWriteDeviceConfig(v4, (__int64)v32, 4u, 2);
              }
            }
            goto LABEL_22;
          }
          DeviceExtension = v6->DeviceExtension;
          if ( DeviceExtension && *(_DWORD *)DeviceExtension == 1114202960 )
          {
            LODWORD(InternalDeviceIoControl) = v41;
            OutputBufferLength[0] = WORD2(v40);
            WPP_RECORDER_SF_DD(
              DeviceExtension[90],
              3u,
              4u,
              0xCu,
              (__int64)&WPP_582b1464ad2a5b485c93ac8fed886958_Traceguids,
              *(_QWORD *)OutputBufferLength,
              InternalDeviceIoControl);
          }
          else
          {
            LODWORD(IoStatusBlock) = v41;
            LODWORD(v30) = WORD2(v40);
            LODWORD(InternalDeviceIoControl) = (unsigned __int8)*((_DWORD *)DeviceExtension + 7) >> 5;
            OutputBufferLength[0] = *((_DWORD *)DeviceExtension + 7) & 0x1F;
            WPP_RECORDER_SF_DDDD(
              *(_QWORD *)(DeviceExtension[10] + 720LL),
              3u,
              4u,
              0xDu,
              (__int64)&WPP_582b1464ad2a5b485c93ac8fed886958_Traceguids,
              *(_QWORD *)OutputBufferLength,
              InternalDeviceIoControl,
              v30,
              IoStatusBlock);
          }
        }
        v19 = 0;
        goto LABEL_45;
      }
LABEL_22:
      v4 = *(_QWORD *)(v4 + 88);
      if ( !v4 )
      {
        v2 = v33;
        goto LABEL_24;
      }
    }
    Status = -1073741811;
LABEL_14:
    v18 = v6->DeviceExtension;
    if ( v18 && *(_DWORD *)v18 == 1114202960 )
      WPP_RECORDER_SF_Ldd(v18[90], v15, v16, v17, Timeout);
    else
      WPP_RECORDER_SF_DDLdd(*(_QWORD *)(v18[10] + 720LL), *((_DWORD *)v18 + 7) & 0x1F, v16, v17, Timeout);
    goto LABEL_17;
  }
LABEL_24:
  KeSetEvent(v2, 0, 0);
  KeLeaveCriticalRegion();
  return 0LL;
}
