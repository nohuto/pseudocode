/*
 * XREFs of NtfsSingleAsync @ 0x140225F48
 * Callers:
 *     NtfsZeroEndOfSectorNonCached @ 0x1400123B0 (NtfsZeroEndOfSectorNonCached.c)
 *     NtfsEncryptDecryptOnline @ 0x1400CD1E4 (NtfsEncryptDecryptOnline.c)
 *     NtfsWriteBootSector @ 0x1400D28BC (NtfsWriteBootSector.c)
 *     NtfsDefragFileInternal @ 0x1402204A0 (NtfsDefragFileInternal.c)
 *     NtfsVolumeDasdIo @ 0x14022C090 (NtfsVolumeDasdIo.c)
 * Callees:
 *     NtfsCallStorageDriver @ 0x1400073F0 (NtfsCallStorageDriver.c)
 *     NtfsPreProcessIo @ 0x140020190 (NtfsPreProcessIo.c)
 *     McTemplateK0ixqzr2_EtwWriteTransfer @ 0x14002F8AC (McTemplateK0ixqzr2_EtwWriteTransfer.c)
 *     _guard_dispatch_icall @ 0x14005A2D0 (_guard_dispatch_icall.c)
 */

__int64 __fastcall NtfsSingleAsync(
        __int64 a1,
        _DEVICE_OBJECT *a2,
        __int64 a3,
        unsigned __int64 a4,
        __int64 a5,
        __int64 a6,
        unsigned int a7,
        _IRP *a8,
        char a9,
        char a10,
        char a11)
{
  _IRP *v11; // r15
  unsigned int v12; // edi
  int v17; // edx
  __int64 v18; // rdx
  char v19; // bp
  __int64 v20; // rax
  char v21; // cl
  unsigned int v22; // r14d
  __int64 result; // rax
  __int64 v24; // rdx
  __int64 v25; // r8
  __int64 v26; // rcx
  __int64 v27; // r8
  const EVENT_DESCRIPTOR *v28; // rdx

  v11 = a8;
  v12 = 0;
  if ( a4 )
  {
    if ( (PVOID)a4 != MmBadPointer )
    {
      v17 = *(_DWORD *)(a4 + 200);
      if ( v17 < 0 && *(_DWORD *)(a4 + 256) == 128 )
      {
        v25 = *(_QWORD *)(a4 + 504);
        if ( v25 )
        {
          if ( (a11 & 6) == 0
            && ((v17 & 0x6000000) == 0
             || (a11 & 8) != 0
             || (v17 & 0x2000000) != 0 && *(_QWORD *)(a4 + 632) > a5
             || (v17 & 0x4000000) != 0 && *(_QWORD *)(a4 + 632) <= a5) )
          {
            if ( qword_140099960 )
            {
              qword_140099960(&a5, *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(a4 + 184) + 96LL) + 364LL), v25, a8);
              if ( *(_BYTE *)(a1 + 32) == 4 )
              {
                if ( (Microsoft_Windows_NtfsEnableBits & 0x40000000) == 0 )
                  goto LABEL_4;
                v28 = (const EVENT_DESCRIPTOR *)&EFS_OFFLOADING_WRITE_FILE;
              }
              else
              {
                if ( (Microsoft_Windows_NtfsEnableBits & 0x40000000) == 0 )
                  goto LABEL_4;
                v28 = (const EVENT_DESCRIPTOR *)&EFS_OFFLOADING_READ_FILE;
              }
              McTemplateK0ixqzr2_EtwWriteTransfer(
                v26,
                v28,
                v27,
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
  v18 = *((_QWORD *)v11 + 23);
  v19 = a9;
  v20 = a6;
  v21 = a10;
  v22 = a7;
  *(_BYTE *)(v18 - 72) = a9;
  *(_DWORD *)(v18 - 64) = v22;
  *(_QWORD *)(v18 - 48) = v20;
  *(_BYTE *)(v18 - 70) = v21;
  if ( (*(_DWORD *)(a1 + 12) & 0x1000008) != 0 )
  {
    v21 |= 4u;
    *(_BYTE *)(v18 - 70) = v21;
  }
  if ( (*(_BYTE *)(a1 + 16) & 0x40) != 0 )
  {
    *(_BYTE *)(v18 - 70) = v21 | 1;
    *(_DWORD *)(v18 - 56) = *(unsigned __int8 *)(a1 + 460) | 0x52434E00;
  }
  result = NtfsCallStorageDriver(a1, a2, v11, a3, a4, (PVOID)NtfsReserveStackStorage, 0LL);
  if ( NtfsDiskAccountingEnabled )
  {
    v24 = v22;
    if ( v19 != 4 )
    {
      v24 = 0LL;
      v12 = v22;
    }
    return FsRtlUpdateDiskCounters(v12, v24);
  }
  return result;
}
