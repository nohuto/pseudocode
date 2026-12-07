/*
 * XREFs of FsRtlGetSectorSizeInformation
 * Callers:
 *     RawQueryVolumeInformation
 * Callees:
 *     __security_check_cookie
 *     FsRtlIssueDeviceIoControl
 *     IoBuildDeviceIoControlRequest
 *     IofCallDriver
 *     KeInitializeEvent
 *     KeWaitForSingleObject
 *     memset_0
 */

NTSTATUS FsRtlGetSectorSizeInformation(PDEVICE_OBJECT DeviceObject, PFILE_FS_SECTOR_SIZE_INFORMATION SectorSizeInfo)
{
  NTSTATUS result; // eax
  PIRP v5; // rax
  NTSTATUS Status; // eax
  ULONG v7; // r9d
  ULONG v8; // ecx
  ULONG v9; // r8d
  int v10; // esi
  PIRP v11; // rax
  NTSTATUS v12; // eax
  unsigned int v13; // r8d
  ULONG v14; // edx
  ULONG v15; // eax
  PIRP v16; // rax
  NTSTATUS v17; // eax
  PIRP v18; // rax
  NTSTATUS v19; // eax
  PIRP v20; // rax
  NTSTATUS v21; // eax
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-B0h] BYREF
  _KEVENT Event; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v24[8]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v25; // [rsp+88h] [rbp-78h]
  _QWORD InputBuffer[2]; // [rsp+110h] [rbp+10h] BYREF
  __int64 v27; // [rsp+120h] [rbp+20h] BYREF
  int v28; // [rsp+128h] [rbp+28h]
  __int64 v29; // [rsp+130h] [rbp+30h] BYREF
  int v30; // [rsp+138h] [rbp+38h]
  _OWORD v31[2]; // [rsp+140h] [rbp+40h] BYREF
  __int128 v32; // [rsp+160h] [rbp+60h] BYREF
  __int128 OutputBuffer; // [rsp+170h] [rbp+70h] BYREF
  __int64 v34; // [rsp+180h] [rbp+80h]

  v34 = 0LL;
  memset(InputBuffer, 0, 12);
  memset(v31, 0, 28);
  OutputBuffer = 0LL;
  memset_0(v24, 0, 0x90uLL);
  v27 = 0LL;
  v28 = 0;
  v29 = 0LL;
  v30 = 0;
  *(_OWORD *)&SectorSizeInfo->LogicalBytesPerSector = 0LL;
  v32 = 0LL;
  *(_OWORD *)&SectorSizeInfo->FileSystemEffectivePhysicalBytesPerSectorForAtomicity = 0LL;
  result = FsRtlIssueDeviceIoControl(DeviceObject, 0x70000u, 2u, 0LL, 0, &OutputBuffer, 0x18u, 0LL);
  if ( result < 0 )
  {
    return result;
  }
  if ( !HIDWORD(v34) || ((HIDWORD(v34) - 1) & HIDWORD(v34)) != 0 )
  {
    return STATUS_BAD_DEVICE_TYPE;
  }
  *(_QWORD *)((char *)InputBuffer + 4) = 0LL;
  LODWORD(InputBuffer[0]) = 6;
  *(_QWORD *)&v31[0] = 0x100000002LL;
  memset((char *)v31 + 8, 0, 20);
  memset(&Event, 0, sizeof(Event));
  IoStatusBlock = 0LL;
  KeInitializeEvent(&Event, NotificationEvent, 0);
  v5 = IoBuildDeviceIoControlRequest(0x2D1400u, DeviceObject, InputBuffer, 0xCu, v31, 0x1Cu, 0, &Event, &IoStatusBlock);
  if ( !v5 )
  {
    goto LABEL_8;
  }
  v5->Tail.Overlay.CurrentStackLocation[-1].Flags |= 2u;
  Status = IofCallDriver(DeviceObject, v5);
  if ( Status == STATUS_PENDING )
  {
    KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
    Status = IoStatusBlock.Status;
  }
  if ( Status >= 0
    && IoStatusBlock.Information >= 0x1C
    && LODWORD(v31[0]) >= 0x1C
    && DWORD1(v31[0]) >= IoStatusBlock.Information
    && LODWORD(v31[1]) )
  {
    v7 = HIDWORD(v34);
    if ( LODWORD(v31[1]) == HIDWORD(v34) )
    {
      v8 = DWORD1(v31[1]);
      if ( DWORD1(v31[1]) >= LODWORD(v31[1]) )
      {
        if ( DWORD1(v31[1]) )
        {
          if ( ((DWORD1(v31[1]) - 1) & DWORD1(v31[1])) == 0 && !(DWORD1(v31[1]) % LODWORD(v31[1])) )
          {
            v9 = DWORD2(v31[1]);
            if ( !(DWORD2(v31[1]) % LODWORD(v31[1])) )
            {
              goto LABEL_10;
            }
          }
        }
      }
    }
  }
  else
  {
LABEL_8:
    v7 = HIDWORD(v34);
  }
  v8 = v7;
  v31[0] = 0uLL;
  *(_QWORD *)((char *)&v31[1] + 4) = v7 | 0xFFFFFFFF00000000uLL;
  v9 = -1;
  LODWORD(v31[1]) = v7;
LABEL_10:
  SectorSizeInfo->LogicalBytesPerSector = v7;
  SectorSizeInfo->PhysicalBytesPerSectorForAtomicity = v8;
  SectorSizeInfo->PhysicalBytesPerSectorForPerformance = v8;
  SectorSizeInfo->Flags = 3;
  SectorSizeInfo->ByteOffsetForSectorAlignment = v9;
  SectorSizeInfo->ByteOffsetForPartitionAlignment = -1;
  SectorSizeInfo->FileSystemEffectivePhysicalBytesPerSectorForAtomicity = v7;
  if ( v9 != -1 )
  {
    SectorSizeInfo->ByteOffsetForSectorAlignment = v9;
    v10 = v9 % v8;
    if ( v9 % v8 )
    {
      SectorSizeInfo->Flags = 2;
    }
    memset_0(v24, 0, 0x90uLL);
    memset(&Event, 0, sizeof(Event));
    IoStatusBlock = 0LL;
    KeInitializeEvent(&Event, NotificationEvent, 0);
    v11 = IoBuildDeviceIoControlRequest(0x70048u, DeviceObject, 0LL, 0, v24, 0x90u, 0, &Event, &IoStatusBlock);
    if ( v11 )
    {
      v11->Tail.Overlay.CurrentStackLocation[-1].Flags |= 2u;
      v12 = IofCallDriver(DeviceObject, v11);
      if ( v12 == STATUS_PENDING )
      {
        KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
        v12 = IoStatusBlock.Status;
      }
      if ( v12 >= 0 )
      {
        v13 = DWORD1(v31[1]);
        v14 = v25 % DWORD1(v31[1]);
        v15 = DWORD1(v31[1]) - v14;
        SectorSizeInfo->ByteOffsetForPartitionAlignment = v14;
        if ( v15 % v13 != v10 )
        {
          SectorSizeInfo->Flags &= ~2u;
        }
      }
    }
  }
  *(_QWORD *)((char *)InputBuffer + 4) = 0LL;
  v27 = 0LL;
  v28 = 0;
  LODWORD(InputBuffer[0]) = 7;
  memset(&Event, 0, sizeof(Event));
  IoStatusBlock = 0LL;
  KeInitializeEvent(&Event, NotificationEvent, 0);
  v16 = IoBuildDeviceIoControlRequest(0x2D1400u, DeviceObject, InputBuffer, 0xCu, &v27, 0xCu, 0, &Event, &IoStatusBlock);
  if ( v16 )
  {
    v16->Tail.Overlay.CurrentStackLocation[-1].Flags |= 2u;
    v17 = IofCallDriver(DeviceObject, v16);
    if ( v17 == STATUS_PENDING )
    {
      KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
      v17 = IoStatusBlock.Status;
    }
    if ( v17 >= 0
      && (unsigned int)v27 >= 0xC
      && IoStatusBlock.Information >= 0xC
      && HIDWORD(v27) >= IoStatusBlock.Information
      && !(_BYTE)v28 )
    {
      SectorSizeInfo->Flags |= 4u;
    }
  }
  *(_QWORD *)((char *)InputBuffer + 4) = 0LL;
  v29 = 0LL;
  v30 = 0;
  LODWORD(InputBuffer[0]) = 8;
  memset(&Event, 0, sizeof(Event));
  IoStatusBlock = 0LL;
  KeInitializeEvent(&Event, NotificationEvent, 0);
  v18 = IoBuildDeviceIoControlRequest(0x2D1400u, DeviceObject, InputBuffer, 0xCu, &v29, 0xCu, 0, &Event, &IoStatusBlock);
  if ( v18 )
  {
    v18->Tail.Overlay.CurrentStackLocation[-1].Flags |= 2u;
    v19 = IofCallDriver(DeviceObject, v18);
    if ( v19 == STATUS_PENDING )
    {
      KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
      v19 = IoStatusBlock.Status;
    }
    if ( v19 >= 0
      && IoStatusBlock.Information >= 0xC
      && (unsigned int)v29 >= 0xC
      && HIDWORD(v29) >= IoStatusBlock.Information
      && (_BYTE)v30 )
    {
      SectorSizeInfo->Flags |= 8u;
    }
  }
  *(_QWORD *)((char *)InputBuffer + 4) = 0LL;
  LODWORD(InputBuffer[0]) = 55;
  v32 = 0LL;
  memset(&Event, 0, sizeof(Event));
  IoStatusBlock = 0LL;
  KeInitializeEvent(&Event, NotificationEvent, 0);
  v20 = IoBuildDeviceIoControlRequest(
          0x2D1400u,
          DeviceObject,
          InputBuffer,
          0xCu,
          &v32,
          0x10u,
          0,
          &Event,
          &IoStatusBlock);
  if ( v20 )
  {
    v20->Tail.Overlay.CurrentStackLocation[-1].Flags |= 2u;
    v21 = IofCallDriver(DeviceObject, v20);
    if ( v21 == STATUS_PENDING )
    {
      KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
      v21 = IoStatusBlock.Status;
    }
    if ( v21 >= 0 && IoStatusBlock.Information == 16 && (BYTE8(v32) & 1) != 0 )
    {
      SectorSizeInfo->Flags |= 0x10u;
    }
  }
  return 0;
}
