/*
 * XREFs of NtfsFillVcbVolumeGuid @ 0x1C01099D8
 * Callers:
 *     NtfsDiskSpaceUsageWorker @ 0x1C0109500 (NtfsDiskSpaceUsageWorker.c)
 *     NtfsMountVolume @ 0x1C010A078 (NtfsMountVolume.c)
 *     NtfsUpdateTieringInfo @ 0x1C012A3E8 (NtfsUpdateTieringInfo.c)
 *     NtfsOnDiskFullWorker @ 0x1C015B890 (NtfsOnDiskFullWorker.c)
 *     NtfsCorruptionWorker @ 0x1C016D1F0 (NtfsCorruptionWorker.c)
 *     NtfsDismountVolume @ 0x1C017A384 (NtfsDismountVolume.c)
 *     NtfsPerformDismountOnVcb @ 0x1C01E185C (NtfsPerformDismountOnVcb.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0102008 (NtfsAcquireExclusiveVcb.c)
 */

void __fastcall NtfsFillVcbVolumeGuid(__int64 a1)
{
  __int64 v1; // rbx
  NTSTATUS v3; // eax
  int v4; // edi
  __int128 v5; // xmm0
  __int128 v6; // [rsp+20h] [rbp-28h] BYREF

  v1 = *(_QWORD *)(a1 + 64);
  if ( (*(_DWORD *)(v1 + 24) & 4) == 0 && !KeAreAllApcsDisabled() )
  {
    v3 = IoVolumeDeviceToGuid(*(_QWORD *)(v1 + 208), &v6);
    v4 = v3;
    if ( (_BYTE)NtfsStatusDebugFlags && v3 )
      NtfsStatusTraceAndDebugInternal(0LL, v3, 3540120);
    if ( v4 >= 0 )
    {
      if ( NtfsAcquireExclusiveVcb(a1, v1, 0) )
      {
        v5 = v6;
        *(_DWORD *)(v1 + 24) |= 4u;
        *(_OWORD *)(v1 + 7800) = v5;
        ExReleaseResourceLite((PERESOURCE)(v1 + 2176));
      }
    }
  }
}
