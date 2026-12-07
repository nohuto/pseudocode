/*
 * XREFs of NtUserForceEnableNumpadTranslation
 * Callers:
 *     <none>
 * Callees:
 *     _ForceEnableNumpadTranslation
 */

UINT_PTR NtUserForceEnableNumpadTranslation(LOGICAL ForceNumlockTranslation)
{
  UINT_PTR v2; // rbx
  __int64 v3; // rdx
  __int64 v4; // rcx

  EnterCrit(0LL, 0LL);
  v2 = ForceEnableNumpadTranslation(ForceNumlockTranslation);
  UserSessionSwitchLeaveCrit(v4, v3);
  return v2;
}
