/*
 * XREFs of NtfsIsVcbAvailableForThisRequest @ 0x140037A74
 * Callers:
 *     NtfsCheckpointVolume @ 0x1401C23B0 (NtfsCheckpointVolume.c)
 *     NtfsCheckpointForVolumeSnapshot @ 0x1402596F4 (NtfsCheckpointForVolumeSnapshot.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsIsVcbAvailableForThisRequest(__int64 a1, __int64 a2)
{
  char v2; // r8
  int v3; // eax

  v2 = 1;
  v3 = *(_DWORD *)(a2 + 4) & 0x8000823;
  if ( v3 != 1
    && (v3 != 3
     || (*(_QWORD *)(a2 + 1472) & 0xFFFFFFFFFFFFFFFEuLL) != *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 112) + 184LL) + 48LL)) )
  {
    return 0;
  }
  return v2;
}
