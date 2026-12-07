/*
 * XREFs of PpmInternalPlatformIdleVeto
 * Callers:
 *     PopPowerInformationInternal
 * Callees:
 *     <none>
 */

__int64 __fastcall PpmInternalPlatformIdleVeto(unsigned int a1, char a2)
{
  unsigned int v3; // edx
  __int64 v4; // rcx

  if ( PpmPlatformStates )
  {
    if ( a1 < *(_DWORD *)PpmPlatformStates )
    {
      v3 = 0;
      v4 = 448LL * a1;
      if ( a2 )
      {
        _InterlockedOr((volatile signed __int32 *)(v4 + PpmPlatformStates + 80), 0x80000000);
      }
      else
      {
        _InterlockedAnd((volatile signed __int32 *)(v4 + PpmPlatformStates + 80), 0x7FFFFFFFu);
      }
    }
    else
    {
      return (unsigned int)-1073741585;
    }
  }
  else
  {
    return (unsigned int)-1073741653;
  }
  return v3;
}
