/*
 * XREFs of RIMIsCurrentProcessTrusted
 * Callers:
 *     rimCheckForRegistrationConflicts
 *     RIMCreateDev
 * Callees:
 *     ?IsCurrentProcessDwm@@YAHXZ
 *     CheckDwmProcessSecurityIdentifier
 */

__int64 __fastcall RIMIsCurrentProcessTrusted(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( (unsigned int)IsCurrentProcessDwm(a1, a2) || (int)CheckDwmProcessSecurityIdentifier() >= 0 )
  {
    return 1;
  }
  return v2;
}
