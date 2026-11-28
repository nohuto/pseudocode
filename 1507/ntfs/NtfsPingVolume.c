/*
 * XREFs of NtfsPingVolume @ 0x1C00F2788
 * Callers:
 *     NtfsCommonVolumeOpen @ 0x1C00F0C6C (NtfsCommonVolumeOpen.c)
 *     NtfsIsVolumeMounted @ 0x1C017D3EC (NtfsIsVolumeMounted.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireSharedVcb @ 0x1C00A13E0 (NtfsAcquireSharedVcb.c)
 *     NtfsDeviceIoControlAsync @ 0x1C01E1414 (NtfsDeviceIoControlAsync.c)
 */

bool __fastcall NtfsPingVolume(__int64 a1, __int64 a2, _BYTE *a3)
{
  __int64 v7; // rbp
  NTSTATUS v8; // eax
  int v9; // esi
  int v10; // [rsp+48h] [rbp+10h] BYREF

  v10 = 0;
  if ( (*(_DWORD *)(a2 + 4) & 4) == 0 )
    return (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a2 + 232) + 16LL) + 48LL) & 2) == 0;
  if ( a3 )
  {
    if ( !*a3 )
    {
      NtfsAcquireSharedVcb(a1, a2, 1);
      *a3 = 1;
      if ( (*(_DWORD *)(a2 + 4) & 1) == 0 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741202, 2295707);
        NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 2295707LL);
      }
    }
  }
  v7 = *(_QWORD *)(a2 + 208);
  v8 = NtfsDeviceIoControlAsync(a1, v7, 477184LL, &v10, 4);
  v9 = v8;
  if ( v8 < 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, v8, 2295721);
    NtfsRaiseStatusInternal(a1, v9, 0, 0, 2295721LL);
  }
  if ( v10 == *(_DWORD *)(a2 + 2396) )
    return (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a2 + 232) + 16LL) + 48LL) & 2) == 0;
  *(_DWORD *)(v7 + 48) |= 2u;
  *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 232) + 16LL) + 48LL) |= 2u;
  return 0;
}
