/*
 * XREFs of NtfsGetDiskGeometry @ 0x1401D71B0
 * Callers:
 *     NtfsInitializeDevice @ 0x1401D68F4 (NtfsInitializeDevice.c)
 *     NtfsChangeVolumeSize @ 0x140278B2C (NtfsChangeVolumeSize.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsDeviceIoControl @ 0x1401D7D50 (NtfsDeviceIoControl.c)
 */

char __fastcall NtfsGetDiskGeometry(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  char v8; // si
  signed int SectorSizeInformation; // eax
  __int64 v10; // r9
  unsigned int v11; // ebx
  signed int v12; // eax
  unsigned int v13; // ebx
  __int64 v15; // [rsp+50h] [rbp-18h] BYREF

  v8 = 0;
  if ( (unsigned int)NtfsDeviceIoControl(a1, a2, 458788LL, 0LL, 0LL, 0, 0LL, 0, 0LL) == -1073741662 )
  {
    IoSetDeviceToVerify(KeGetCurrentThread(), 0LL);
    v8 = 1;
  }
  SectorSizeInformation = FsRtlGetSectorSizeInformation(a2, a3);
  v11 = SectorSizeInformation;
  if ( SectorSizeInformation < 0 )
  {
    if ( NtfsStatusDebugFlags
      && (unsigned int)SectorSizeInformation < 0xFFFFFFED
      && SectorSizeInformation != -1073741802
      && SectorSizeInformation != -1073741807
      && (unsigned int)(SectorSizeInformation + 2147483643) > 1
      && SectorSizeInformation != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(a1, SectorSizeInformation, 0x46182Fu);
    }
    NtfsRaiseStatusInternal(a1, v11, 0LL, 0LL, 4593711LL);
  }
  LOBYTE(v10) = 2;
  *(_BYTE *)(*(_QWORD *)(a1 + 104) + 8961LL) = *(_BYTE *)(*(_QWORD *)(a1 + 104) + 8961LL) & 0xFD | ~(2 * *(_BYTE *)(*(_QWORD *)(a1 + 104) + 380LL)) & 2;
  *(_BYTE *)(*(_QWORD *)(a1 + 104) + 8961LL) = *(_BYTE *)(*(_QWORD *)(a1 + 104) + 8961LL) & 0xFB | ~(2 * *(_BYTE *)(*(_QWORD *)(a1 + 104) + 380LL)) & 4;
  if ( a4 )
  {
    v15 = 0LL;
    v12 = NtfsDeviceIoControl(a1, a2, 475228LL, v10, 0LL, 0, &v15, 8, 0LL);
    v13 = v12;
    if ( v12 < 0 )
    {
      if ( NtfsStatusDebugFlags
        && (unsigned int)v12 < 0xFFFFFFED
        && v12 != -1073741802
        && v12 != -1073741807
        && (unsigned int)(v12 + 2147483643) > 1
        && v12 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(a1, v12, 0x461846u);
      }
      NtfsRaiseStatusInternal(a1, v13, 0LL, 0LL, 4593734LL);
    }
    *a4 = v15;
  }
  return v8;
}
