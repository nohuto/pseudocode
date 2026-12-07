/*
 * XREFs of PpmIdleIsStateDisabled
 * Callers:
 *     PpmInstallCoordinatedIdleStates
 *     PpmInstallNewIdleStates
 *     PpmInstallPlatformIdleStates
 * Callees:
 *     <none>
 */

bool __fastcall PpmIdleIsStateDisabled(char a1, unsigned int a2)
{
  char v2; // r8
  char v4; // cl
  char v5; // cl
  bool v6; // zf

  v2 = 0;
  if ( !a1 )
  {
    if ( PpmIdleDisableStatesAtBoot != 3 )
    {
      return (unsigned __int8)(PpmIdleDisableStatesAtBoot - 1) <= 1u;
    }
    v5 = 15;
    if ( a2 < 0xF )
    {
      v5 = a2;
    }
    v6 = ((unsigned __int16)(1 << v5) & (unsigned __int16)word_140FC037A) == 0;
    return !v6;
  }
  if ( a2 )
  {
    if ( PpmIdleDisableStatesAtBoot != 3 )
    {
      return PpmIdleDisableStatesAtBoot == 2;
    }
    v4 = 7;
    if ( a2 < 7 )
    {
      v4 = a2;
    }
    v6 = ((unsigned __int8)(1 << v4) & (unsigned __int8)byte_140FC0379) == 0;
    return !v6;
  }
  return v2;
}
