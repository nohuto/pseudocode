/*
 * XREFs of NtfsQueryVolumeCorruptionState @ 0x1401C09B0
 * Callers:
 *     NtfsCorruptionHandling @ 0x140246350 (NtfsCorruptionHandling.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseVcb @ 0x14000CFB0 (NtfsReleaseVcb.c)
 *     NtfsAcquireSharedVcb @ 0x1401BECE0 (NtfsAcquireSharedVcb.c)
 */

__int64 __fastcall NtfsQueryVolumeCorruptionState(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rdi
  __int64 v5; // r15
  __int64 v6; // rbx
  int v7; // ecx

  v4 = a2[3];
  if ( *(_DWORD *)(a2[23] + 8LL) < 0x20u )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 0x127AC1u);
    return 3221225507LL;
  }
  else
  {
    v5 = *(_QWORD *)(v4 + 12);
    v6 = *(_QWORD *)(a1 + 104);
    NtfsAcquireSharedVcb(a1, v6, 1);
    if ( (*(_DWORD *)(v6 + 4) & 1) != 0 )
    {
      ExAcquireResourceSharedLite((PERESOURCE)(v6 + 6800), 1u);
      *(_OWORD *)v4 = 0LL;
      *(_OWORD *)(v4 + 16) = 0LL;
      *(_DWORD *)v4 = 32;
      if ( (v5 & 4) != 0 )
      {
        v7 = *(_DWORD *)(v6 + 6908);
        if ( (*(_DWORD *)(v6 + 6904) & 0x1000) != 0 && (v7 & 0xE) != 0 )
          v7 |= 0x11u;
      }
      else
      {
        v7 = *(_DWORD *)(v6 + 6912);
      }
      *(_DWORD *)(v4 + 24) = v7;
      if ( (*(_DWORD *)(v6 + 6904) & 2) != 0 )
        *(_DWORD *)(v4 + 28) |= 1u;
      if ( (*(_DWORD *)(v6 + 24) & 0x20) != 0 )
        *(_DWORD *)(v4 + 28) |= 2u;
      if ( (*(_DWORD *)(v6 + 24) & 0x40) != 0 )
        *(_DWORD *)(v4 + 28) |= 4u;
      ExReleaseResourceLite((PERESOURCE)(v6 + 6800));
      NtfsReleaseVcb(a1, v6);
      a2[7] = 32LL;
      return 0LL;
    }
    else
    {
      NtfsReleaseVcb(a1, v6);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x127AD9u);
      return 3221226094LL;
    }
  }
}
