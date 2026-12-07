/*
 * XREFs of KeQuerySystemAllowedCpuSetAffinity
 * Callers:
 *     PpmCheckContinueExecution
 *     PpmParkSteerInterrupts
 * Callees:
 *     ?RtlpCopyAffinityEx@@YAXPEAU_KAFFINITY_EX@@G0@Z
 *     memset_0
 */

ULONGLONG KeQuerySystemAllowedCpuSetAffinity()
{
  __int64 v0; // rbx
  ULONGLONG result; // rax
  unsigned int v2; // edi
  unsigned int v3; // r8d
  __int64 v4; // r10
  unsigned __int64 v5; // r9
  unsigned __int64 v6; // rdx

  while ( 1 )
  {
    while ( 1 )
    {
      v0 = KiCpuSetSequence;
      if ( (KiCpuSetSequence & 1) == 0 )
      {
        break;
      }
      _mm_pause();
    }
    if ( PpmCachedSystemAllowedCpuSetVersion == KiCpuSetSequence )
    {
      return result;
    }
    memset_0(&PpmCachedSystemAllowedCpuSet.8, 0, 8LL * PpmCachedSystemAllowedCpuSet.Count);
    PpmCachedSystemAllowedCpuSet.Count = 1;
    if ( KiRestrictedSystemCpuSetsActive )
    {
      v2 = (unsigned __int16)KiActiveGroups;
      v3 = 0;
      if ( !KiActiveGroups )
      {
        goto LABEL_7;
      }
      while ( 2 )
      {
        v4 = 0LL;
        v5 = KiSystemAllowedCpuSets[2 * v3];
        if ( v5 )
        {
          do
          {
            _BitScanForward64(&v6, v5);
            v4 |= *((_QWORD *)KiCpuSetAffinities + 64 * v3 + (unsigned int)v6);
            v5 &= ~(1LL << v6);
          }
          while ( v5 );
          if ( v4 )
          {
            if ( PpmCachedSystemAllowedCpuSet.Count > (unsigned __int16)v3 )
            {
              goto LABEL_15;
            }
            if ( PpmCachedSystemAllowedCpuSet.Size > (unsigned __int16)v3 )
            {
              PpmCachedSystemAllowedCpuSet.Count = v3 + 1;
LABEL_15:
              PpmCachedSystemAllowedCpuSet.Bitmap[(unsigned __int16)v3] |= v4;
            }
          }
        }
        if ( ++v3 >= v2 )
        {
          goto LABEL_7;
        }
        continue;
      }
    }
    RtlpCopyAffinityEx(&PpmCachedSystemAllowedCpuSet, PpmCachedSystemAllowedCpuSet.Size, &KeActiveProcessors);
LABEL_7:
    result = KiCpuSetSequence;
    if ( KiCpuSetSequence == v0 )
    {
      PpmCachedSystemAllowedCpuSetVersion = v0;
      return result;
    }
  }
}
