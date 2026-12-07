/*
 * XREFs of IsGetThreadDesktopPresent
 * Callers:
 *     ?GetLaunchRequirementForActiveBand@ApiPolicyChecker@CallerIdentity@@YA?AW4LaunchRequirement@12@W4ZBID@@@Z
 * Callees:
 *     ApiSetQueryApiSetPresence_0
 */

BOOLEAN IsGetThreadDesktopPresent()
{
  BOOLEAN result; // al
  BOOLEAN Present; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1804DB610 == 1 )
  {
    return 1;
  }
  if ( dword_1804DB610 == 2 )
  {
    return 0;
  }
  Present = 0;
  if ( ApiSetQueryApiSetPresence_0(&stru_1803DD6D8, &Present) < 0 )
  {
    return 0;
  }
  result = Present;
  dword_1804DB610 = 2 - (Present != 0);
  return result;
}
