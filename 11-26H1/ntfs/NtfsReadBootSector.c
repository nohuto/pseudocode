/*
 * XREFs of NtfsReadBootSector @ 0x1402430F8
 * Callers:
 *     NtfsMountVolume @ 0x1401DAEC8 (NtfsMountVolume.c)
 *     NtfsChangeVolumeSize @ 0x140278B2C (NtfsChangeVolumeSize.c)
 *     NtfsSynchronizeBootSectors @ 0x14028CDE4 (NtfsSynchronizeBootSectors.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCallStorageDriver @ 0x1400073F0 (NtfsCallStorageDriver.c)
 *     NtfsPerformVerifyDiskRead @ 0x140009274 (NtfsPerformVerifyDiskRead.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1400116E0 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsWaitOnIo @ 0x140014590 (NtfsWaitOnIo.c)
 *     NtfsPreProcessIo @ 0x140020190 (NtfsPreProcessIo.c)
 *     memset @ 0x14005A640 (memset.c)
 */

__int64 __fastcall NtfsReadBootSector(__int64 a1, __int64 a2, __int64 a3, void *a4, int a5)
{
  __int64 v9; // rbx
  struct _MDL *Mdl; // rax
  struct _MDL *v11; // r13
  int i; // esi
  __int64 v13; // rcx
  char v14; // dl
  int v15; // eax
  signed int v16; // eax
  unsigned int v17; // ebx
  __int64 v18; // rcx
  PIRP Irp; // [rsp+20h] [rbp-D8h]
  unsigned int v21; // [rsp+40h] [rbp-B8h]
  _DEVICE_OBJECT *v22; // [rsp+58h] [rbp-A0h]
  _DWORD v23[24]; // [rsp+70h] [rbp-88h] BYREF

  v9 = 0LL;
  memset(v23, 0, 0x5CuLL);
  Mdl = IoAllocateMdl(a4, *(_DWORD *)(a3 + 364), 0, 0, 0LL);
  v11 = Mdl;
  if ( !Mdl )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0xC56F7u);
    NtfsRaiseStatusInternal(a1, 3221225626LL, 0LL, 0LL, 808695LL);
  }
  MmBuildMdlForNonPagedPool(Mdl);
  *(_QWORD *)(a2 + 8) = v11;
  *(_QWORD *)(a1 + 208) = v23;
  memset(v23, 0, sizeof(v23));
  KeInitializeEvent((PRKEVENT)(*(_QWORD *)(a1 + 208) + 8LL), NotificationEvent, 0);
  *(_QWORD *)(*(_QWORD *)(a1 + 208) + 88LL) = *(_QWORD *)(a1 + 512);
  for ( i = 0; i <= 2; ++i )
  {
    if ( a5 == 3 || a5 == i )
    {
      if ( i )
      {
        if ( i == 1 )
        {
          v9 = *(unsigned int *)(a3 + 364) * (*(_QWORD *)(a3 + 432) - 1LL);
        }
        else if ( i == 2 )
        {
          if ( a5 == 3 || (v18 = *(_QWORD *)(a3 + 424), v18 == *(_QWORD *)(a3 + 432) - 1LL) )
          {
            i = 1;
            break;
          }
          v9 = v18 * *(unsigned int *)(a3 + 364);
        }
      }
      else
      {
        v9 = 0LL;
      }
      v21 = *(_DWORD *)(a3 + 364);
      v22 = *(_DEVICE_OBJECT **)(a3 + 224);
      NtfsPreProcessIo(a1, a2, 0);
      v13 = *(_QWORD *)(a2 + 184);
      *(_BYTE *)(v13 - 72) = 3;
      *(_DWORD *)(v13 - 64) = v21;
      *(_QWORD *)(v13 - 48) = v9;
      *(_BYTE *)(v13 - 70) = 0;
      v14 = 0;
      if ( (*(_DWORD *)(a1 + 12) & 0x1000008) != 0 )
      {
        *(_BYTE *)(v13 - 70) = 4;
        v14 = 4;
      }
      if ( (*(_BYTE *)(a1 + 16) & 0x40) != 0 )
      {
        *(_BYTE *)(v13 - 70) = v14 | 1;
        *(_DWORD *)(v13 - 56) = *(unsigned __int8 *)(a1 + 460) | 0x52434E00;
      }
      NtfsCallStorageDriver(a1, v22, (_IRP *)a2, a3, 0LL, (PVOID)NtfsReserveStackStorage, 0LL);
      if ( NtfsDiskAccountingEnabled )
        FsRtlUpdateDiskCounters(v21, 0LL);
      NtfsWaitOnIo(a1, (_IRP *)a2, 0);
      *(_QWORD *)(a2 + 56) = 0LL;
      v15 = *(_DWORD *)(a2 + 48);
      if ( v15 == -2147483626 )
      {
        LODWORD(Irp) = *(_DWORD *)(a3 + 364);
        v16 = NtfsPerformVerifyDiskRead(a1, a3, a4, v9, Irp);
        v17 = v16;
        if ( v16 < 0 )
        {
          if ( NtfsStatusDebugFlags
            && (unsigned int)v16 < 0xFFFFFFED
            && v16 != -1073741802
            && v16 != -1073741807
            && (unsigned int)(v16 + 2147483643) > 1
            && v16 != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal(a1, v16, 0xC5789u);
          }
          NtfsRaiseStatusInternal(a1, v17, 0LL, 0LL, 808841LL);
        }
        *(_QWORD *)(a2 + 56) = 0LL;
        *(_DWORD *)(a2 + 48) = 0;
        break;
      }
      if ( v15 == -1071579096 || v15 == -1071579136 || v15 >= 0 || a5 != 3 )
        break;
    }
  }
  *(_QWORD *)(a1 + 208) = 0LL;
  IoFreeMdl(v11);
  *(_QWORD *)(a2 + 8) = 0LL;
  NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)(a2 + 48));
  return (unsigned int)i;
}
