/*
 * XREFs of NtfsGetDiskGeometry @ 0x1C0124F54
 * Callers:
 *     NtfsInitializeDevice @ 0x1C01241A0 (NtfsInitializeDevice.c)
 *     NtfsChangeVolumeSize @ 0x1C0176E64 (NtfsChangeVolumeSize.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDeviceIoControl @ 0x1C00DA7A4 (NtfsDeviceIoControl.c)
 */

char __fastcall NtfsGetDiskGeometry(__int64 a1, _DEVICE_OBJECT *a2, __int64 a3, _QWORD *a4)
{
  char v8; // si
  NTSTATUS SectorSizeInformation; // eax
  int v10; // edi
  NTSTATUS v11; // eax
  int v12; // edi
  __int64 v14; // [rsp+50h] [rbp-18h] BYREF

  v8 = 0;
  if ( (unsigned int)NtfsDeviceIoControl(a1, a2, 0x70024u, 0, 0LL, 0, 0LL, 0, 0LL) == -1073741662 )
  {
    IoSetDeviceToVerify(KeGetCurrentThread(), 0LL);
    v8 = 1;
  }
  SectorSizeInformation = FsRtlGetSectorSizeInformation(a2, a3);
  v10 = SectorSizeInformation;
  if ( SectorSizeInformation < 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, SectorSizeInformation, 1188469);
    NtfsRaiseStatusInternal(a1, v10, 0, 0, 1188469LL);
  }
  *(_BYTE *)(*(_QWORD *)(a1 + 64) + 8577LL) ^= (*(_BYTE *)(*(_QWORD *)(a1 + 64) + 8577LL) ^ (2
                                                                                           * ((*(_BYTE *)(*(_QWORD *)(a1 + 64) + 364LL) & 1) == 0))) & 2;
  *(_BYTE *)(*(_QWORD *)(a1 + 64) + 8577LL) ^= (*(_BYTE *)(*(_QWORD *)(a1 + 64) + 8577LL) ^ (4
                                                                                           * ((~*(_BYTE *)(*(_QWORD *)(a1 + 64) + 364LL) & 2) != 0))) & 4;
  if ( a4 )
  {
    v14 = 0LL;
    v11 = NtfsDeviceIoControl(a1, a2, 0x7405Cu, 2, 0LL, 0, &v14, 8u, 0LL);
    v12 = v11;
    if ( v11 < 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, v11, 1188492);
      NtfsRaiseStatusInternal(a1, v12, 0, 0, 1188492LL);
    }
    *a4 = v14;
  }
  return v8;
}
