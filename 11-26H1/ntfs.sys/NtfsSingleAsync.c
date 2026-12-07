/*
 * XREFs of NtfsSingleAsync
 * Callers:
 *     NtfsDefragFileInternal
 *     NtfsEncryptDecryptOnline
 *     NtfsVolumeDasdIo
 *     NtfsWriteBootSector
 *     NtfsZeroEndOfSectorNonCached
 * Callees:
 *     _guard_dispatch_icall
 *     McTemplateK0ixqzr2_EtwWriteTransfer
 *     NtfsCallStorageDriver
 *     NtfsPreProcessIo
 */

void __fastcall NtfsSingleAsync(
        __int64 a1,
        _DEVICE_OBJECT *a2,
        __int64 a3,
        unsigned __int64 a4,
        __int64 a5,
        __int64 a6,
        ULONG64 BytesRead,
        _IRP *a8,
        char a9,
        char a10,
        char a11)
{
  _IRP *v11; // r15
  ULONG v12; // edi
  int v17; // edx
  _IO_STACK_LOCATION *CurrentStackLocation; // rdx
  char v19; // bp
  __int64 v20; // rax
  char v21; // cl
  ULONG v22; // r14d
  ULONG64 v23; // rdx
  __int64 v24; // r8
  __int64 v25; // rcx
  __int64 v26; // r8
  const EVENT_DESCRIPTOR *v27; // rdx

  v11 = a8;
  v12 = 0;
  if ( a4 )
  {
    if ( (PVOID)a4 != MmBadPointer )
    {
      v17 = *(_DWORD *)(a4 + 200);
      if ( v17 < 0 && *(_DWORD *)(a4 + 256) == 128 )
      {
        v24 = *(_QWORD *)(a4 + 504);
        if ( v24 )
        {
          if ( (a11 & 6) == 0
            && ((v17 & 0x6000000) == 0
             || (a11 & 8) != 0
             || (v17 & 0x2000000) != 0 && *(_QWORD *)(a4 + 632) > a5
             || (v17 & 0x4000000) != 0 && *(_QWORD *)(a4 + 632) <= a5) )
          {
            if ( qword_140099960 )
            {
              qword_140099960(&a5, *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(a4 + 184) + 96LL) + 364LL), v24, a8);
              if ( *(_BYTE *)(a1 + 32) == 4 )
              {
                if ( (Microsoft_Windows_NtfsEnableBits & 0x40000000) == 0 )
                {
                  goto LABEL_4;
                }
                v27 = (const EVENT_DESCRIPTOR *)&EFS_OFFLOADING_WRITE_FILE;
              }
              else
              {
                if ( (Microsoft_Windows_NtfsEnableBits & 0x40000000) == 0 )
                {
                  goto LABEL_4;
                }
                v27 = (const EVENT_DESCRIPTOR *)&EFS_OFFLOADING_READ_FILE;
              }
              McTemplateK0ixqzr2_EtwWriteTransfer(
                v25,
                v27,
                v26,
                *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a4 + 184) + 96LL) + 440LL),
                *(_QWORD *)(*(_QWORD *)(a4 + 184) + 8LL));
            }
          }
        }
      }
    }
  }
LABEL_4:
  NtfsPreProcessIo(a1, (__int64)v11, 0);
  CurrentStackLocation = v11->Tail.Overlay.CurrentStackLocation;
  v19 = a9;
  v20 = a6;
  v21 = a10;
  v22 = BytesRead;
  CurrentStackLocation[-1].MajorFunction = a9;
  CurrentStackLocation[-1].Parameters.Read.Length = v22;
  CurrentStackLocation[-1].Parameters.Read.ByteOffset.QuadPart = v20;
  CurrentStackLocation[-1].Flags = v21;
  if ( (*(_DWORD *)(a1 + 12) & 0x1000008) != 0 )
  {
    v21 |= 4u;
    CurrentStackLocation[-1].Flags = v21;
  }
  if ( (*(_BYTE *)(a1 + 16) & 0x40) != 0 )
  {
    CurrentStackLocation[-1].Flags = v21 | 1;
    CurrentStackLocation[-1].Parameters.Create.Options = *(unsigned __int8 *)(a1 + 460) | 0x52434E00;
  }
  NtfsCallStorageDriver(a1, a2, v11, a3, a4, (PVOID)NtfsReserveStackStorage, 0LL);
  if ( NtfsDiskAccountingEnabled )
  {
    v23 = v22;
    if ( v19 != 4 )
    {
      v23 = 0LL;
      v12 = v22;
    }
    FsRtlUpdateDiskCounters(v12, v23);
  }
}
