/*
 * XREFs of PopIsHiberbootSupported
 * Callers:
 *     PopVerifySystemPowerPolicy
 *     PopVerifySystemPowerState
 * Callees:
 *     <none>
 */

bool __fastcall PopIsHiberbootSupported(__int64 a1)
{
  bool result; // al

  result = 0;
  if ( *(_BYTE *)(a1 + 6) )
  {
    return *(_BYTE *)(a1 + 8) != 0;
  }
  return result;
}
