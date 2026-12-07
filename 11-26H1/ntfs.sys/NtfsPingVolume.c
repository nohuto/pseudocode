/*
 * XREFs of NtfsPingVolume
 * Callers:
 *     NtfsCommonCreate
 *     NtfsCommonVolumeOpen
 *     NtfsIsVolumeMounted
 * Callees:
 *     NtfsAcquireSharedVcb
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 */

bool __fastcall NtfsPingVolume(__int64 a1, __int64 a2, _BYTE *a3)
{
  if ( (*(_DWORD *)(a2 + 4) & 4) != 0 )
  {
    if ( a3 )
    {
      if ( !*a3 )
      {
        NtfsAcquireSharedVcb(a1, a2, 1);
        *a3 = 1;
        if ( (*(_DWORD *)(a2 + 4) & 1) == 0 )
        {
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 0x230A29u);
          }
          NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 2296361LL);
        }
      }
    }
  }
  return (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 248) + 16LL) + 48LL) & 2) == 0;
}
