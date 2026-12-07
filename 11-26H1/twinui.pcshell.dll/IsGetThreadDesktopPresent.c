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

  if ( dword_18092CD48 == 1 )
  {
    return 1;
  }
  if ( dword_18092CD48 == 2 )
  {
    return 0;
  }
  Present = 0;
  if ( ApiSetQueryApiSetPresence_0(&stru_18076E6B0, &Present) < 0 )
  {
    return 0;
  }
  result = Present;
  dword_18092CD48 = 2 - (Present != 0);
  return result;
}
