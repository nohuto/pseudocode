/*
 * XREFs of NtfsUnlockVolumeInternal @ 0x1C0038434
 * Callers:
 *     NtfsCommonPnp @ 0x1C0125D20 (NtfsCommonPnp.c)
 *     NtfsUnlockVolume @ 0x1C018A50C (NtfsUnlockVolume.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0102008 (NtfsAcquireExclusiveVcb.c)
 *     NtfsPerformDismountOnVcb @ 0x1C01E185C (NtfsPerformDismountOnVcb.c)
 */

__int64 __fastcall NtfsUnlockVolumeInternal(PVOID Context1, __int64 a2, __int64 a3)
{
  unsigned int v5; // ebx

  LOBYTE(a3) = 1;
  NtfsAcquireExclusiveVcb(Context1, a2, a3);
  if ( (*(_DWORD *)(a2 + 4) & 0x8000) != 0 )
  {
    v5 = 0;
    NtfsPerformDismountOnVcb(Context1, 0LL);
    *(_DWORD *)(a2 + 4) &= 0xFFFF7FFD;
    *(_QWORD *)(a2 + 1480) = 0LL;
  }
  else
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741782, 1187650);
    v5 = -1073741782;
  }
  ExReleaseResourceLite((PERESOURCE)(a2 + 2176));
  return v5;
}
