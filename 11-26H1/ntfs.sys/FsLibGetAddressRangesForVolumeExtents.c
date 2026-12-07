/*
 * XREFs of FsLibGetAddressRangesForVolumeExtents
 * Callers:
 *     FsLibGetAddressRangesForSingleVolumeExtent
 *     NtfsQueryDaxExtentsInternal
 * Callees:
 *     FsLibIssueDeviceIoControl
 */

__int64 __fastcall FsLibGetAddressRangesForVolumeExtents(
        PDEVICE_OBJECT DeviceObject,
        __int64 a2,
        _IRP *a3,
        ULONG a4,
        _DWORD *a5,
        unsigned int a6)
{
  _DWORD *v9; // r14
  unsigned int v10; // ebx
  unsigned int IrpCount; // r9d
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // rcx
  _QWORD *v16; // rbx
  int v17; // r13d
  unsigned int v18; // ebx
  __int64 SystemBuffer_high; // r8
  unsigned int Flink; // edx
  __int64 MdlAddress_high; // r9
  char *v22; // rsi
  unsigned int v23; // edi
  unsigned int i; // r15d
  __int64 v25; // rax
  __int64 v26; // r8
  char *v27; // rdx
  unsigned __int64 v28; // rax
  int v29; // r9d
  int v31; // [rsp+20h] [rbp-58h]
  size_t Size; // [rsp+30h] [rbp-48h]
  __int64 v33; // [rsp+88h] [rbp+10h] BYREF

  v9 = a5;
  v33 = 0LL;
  v10 = a6;
  a6 = (a6 - 8) >> 4;
  DbgPrintEx(
    0x9Au,
    2u,
    "FsLibGetAddressRangesForVolumeExtents: Begin DeviceObject: %p, Irp: %p, DsmBuffer: %p SizeOfDsm: 0x%x,ExtentsDescrip"
    "tor: %p, SizeOfExtentsDescriptor: 0x%x, MaxRuns: 0x%x\n",
    DeviceObject,
    0LL,
    a3,
    a4,
    a5,
    v10,
    a6);
  if ( a4 < 0x30 )
  {
    return 3221225485LL;
  }
  if ( *(_DWORD *)&a3->Type != 28 )
  {
    return 3221225485LL;
  }
  if ( *(_DWORD *)(&a3->Size + 1) != -2147483631 )
  {
    return 3221225485LL;
  }
  IrpCount = a3->AssociatedIrp.IrpCount;
  if ( IrpCount < 0x10 || v10 < 8 )
  {
    return 3221225485LL;
  }
  DbgPrintEx(0x9Au, 2u, "FsLibGetAddressRangesForVolumeExtents: DsmBuffer's DataSetRangesLength: 0x%x\n", IrpCount);
  v15 = *(&a3->Flags + 1);
  v16 = (_QWORD *)((char *)&a3->Type + v15);
  if ( (char *)a3 + v15 < (char *)a3 + (unsigned int)(v15 + a3->AssociatedIrp.IrpCount) )
  {
    do
    {
      DbgPrintEx(
        0x9Au,
        2u,
        "FsLibGetAddressRangesForVolumeExtents: * StartingOffset: 0x%llx\n"
        "                                         LengthInBytes:  0x%llx\n",
        *v16,
        v16[1]);
      v16 += 2;
    }
    while ( v16 < (_QWORD *)((char *)&a3->Type + a3->AssociatedIrp.IrpCount + *(&a3->Flags + 1)) );
  }
  v17 = (__int64)a3->MdlAddress & 0x10000000;
  LODWORD(Size) = a4;
  v18 = FsLibIssueDeviceIoControl(DeviceObject, v12, v13, v14, v31, a3, Size, a3, a4, (ULONG_PTR *)&v33);
  if ( (int)(v18 + 0x80000000) < 0 || v18 == -2147483643 )
  {
    if ( (unsigned __int64)v33 < 0x24
      || (SystemBuffer_high = HIDWORD(a3->AssociatedIrp.SystemBuffer),
          Flink = (unsigned int)a3->ThreadListEntry.Flink,
          v33 < (unsigned __int64)(Flink + (unsigned int)SystemBuffer_high))
      || Flink < 0x20 )
    {
      DbgPrintEx(
        0x9Au,
        2u,
        "FsLibGetAddressRangesForVolumeExtents: IOCTL_STORAGE_MANAGE_DATA_SET_ATTRIBUTES Bad IoStatusInformation: 0x%I64x\n",
        v33);
      v18 = -1073741822;
    }
    else
    {
      MdlAddress_high = HIDWORD(a3->MdlAddress);
      if ( (int)MdlAddress_high >= 0 )
      {
        v22 = (char *)a3 + SystemBuffer_high;
        DbgPrintEx(
          0x9Au,
          2u,
          "FsLibGetAddressRangesForVolumeExtents: Dsm: Status: 0x%08x, TotalNumberOfRanges: 0x%x, NumberOfRangesReturned: 0x%x\n",
          v18,
          *(_DWORD *)((char *)&a3->MdlAddress + SystemBuffer_high),
          *(_DWORD *)((char *)&a3->MdlAddress + SystemBuffer_high + 4));
        v23 = v9[1];
        for ( i = 0; i < *((_DWORD *)v22 + 3); ++i )
        {
          v25 = 16LL * i;
          v26 = *(_QWORD *)&v22[v25 + 16];
          v27 = &v22[v25];
          if ( v26 != -1 && ((v26 & 0xFFF) != 0 || (*((_DWORD *)v27 + 6) & 0xFFF) != 0) )
          {
            v18 = -1073741811;
            DbgPrintEx(
              0x9Au,
              2u,
              "FsLibGetAddressRangesForVolumeExtents: Page unalinged address range. StartAddress: 0x%I64x, Length: 0x%I64x\n",
              v26,
              *((_QWORD *)v27 + 3));
            goto LABEL_33;
          }
          if ( v23 < a6 )
          {
            if ( v26 == -1 )
            {
              *(_QWORD *)&v9[4 * v23 + 2] = 0x8000000000000000uLL;
              v28 = *(_QWORD *)&v22[16 * i + 24];
            }
            else
            {
              *(_QWORD *)&v9[4 * v23 + 2] = *(__int64 *)&v22[16 * i + 16] >> 12;
              v28 = *((_QWORD *)v27 + 3);
            }
            *(_QWORD *)&v9[4 * v23 + 4] = v28 >> 12;
            DbgPrintEx(
              0x9Au,
              2u,
              "FsLibGetAddressRangesForVolumeExtents: StartAddress: 0x%I64x, Length: 0x%I64x, BasePage: 0x%I64x, PageCoun"
              "t: 0x%I64x, ExtentsDescriptorIndex: 0x%x\n",
              *(_QWORD *)&v22[16 * i + 16],
              *((_QWORD *)v27 + 3),
              *(_QWORD *)&v9[4 * v23 + 2],
              *(_QWORD *)&v9[4 * v23 + 4],
              v23);
          }
          ++v23;
        }
        v9[1] = v23;
        DbgPrintEx(
          0x9Au,
          2u,
          "FsLibGetAddressRangesForVolumeExtents: NumberOfValidRuns: 0x%08x, Status: 0x%08x, MaxRuns: 0x%08x\n",
          v23,
          v18,
          a6);
        if ( v18 == -2147483643 )
        {
          if ( !v17 )
          {
            v29 = v9[1] + *((_DWORD *)v22 + 2) - *((_DWORD *)v22 + 3);
            v9[1] = v29;
            DbgPrintEx(
              0x9Au,
              2u,
              "FsLibGetAddressRangesForVolumeExtents: As per disk's estimate - NumberOfValidRuns: 0x%08x\n",
              v29);
          }
          v18 = 0;
        }
      }
      else
      {
        DbgPrintEx(
          0x9Au,
          2u,
          "FsLibGetAddressRangesForVolumeExtents: IOCTL_STORAGE_MANAGE_DATA_SET_ATTRIBUTES failed with OperationStatus: 0x%08x\n",
          MdlAddress_high);
      }
    }
  }
  else
  {
    DbgPrintEx(
      0x9Au,
      2u,
      "FsLibGetAddressRangesForVolumeExtents: IOCTL_STORAGE_MANAGE_DATA_SET_ATTRIBUTES failed with Status: 0x%08x\n",
      v18);
  }
LABEL_33:
  DbgPrintEx(0x9Au, 2u, "FsLibGetAddressRangesForVolumeExtents: End. Status: 0x%08x\n", v18);
  return v18;
}
