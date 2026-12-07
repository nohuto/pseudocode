/*
 * XREFs of PpmResetDripsAccountingSnapshot
 * Callers:
 *     PopCaptureSleepStudyStatistics
 * Callees:
 *     <none>
 */

__int64 PpmResetDripsAccountingSnapshot()
{
  __int64 result; // rax
  __int64 v1; // rdx
  __int64 i; // rcx

  result = (unsigned int)dword_140E27480;
  if ( PpmPlatformStates && dword_140E27480 != -1 )
  {
    v1 = *(_QWORD *)(PpmPlatformStates + 48) + 1032LL * (unsigned int)dword_140E27480;
    for ( i = 0LL; i != 26; ++i )
    {
      result = *(_QWORD *)(v1 + 32 * i + 240);
      PpmDripsAccountingSnapshot[i] = result;
    }
  }
  return result;
}
