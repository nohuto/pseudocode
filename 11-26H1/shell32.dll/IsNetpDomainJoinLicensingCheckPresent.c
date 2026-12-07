/*
 * XREFs of IsNetpDomainJoinLicensingCheckPresent
 * Callers:
 *     ?TaskCondEval_IsMachineNotOnDomainAndDomainIsAvail@@YAJPEAUINamedPropertyStore@@PEAH@Z
 * Callees:
 *     ApiSetQueryApiSetPresence_0
 */

BOOLEAN IsNetpDomainJoinLicensingCheckPresent()
{
  BOOLEAN result; // al
  BOOLEAN Present; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_180724C28 == 1 )
  {
    return 1;
  }
  if ( dword_180724C28 == 2 )
  {
    return 0;
  }
  Present = 0;
  if ( ApiSetQueryApiSetPresence_0(&Namespace, &Present) < 0 )
  {
    return 0;
  }
  result = Present;
  dword_180724C28 = 2 - (Present != 0);
  return result;
}
