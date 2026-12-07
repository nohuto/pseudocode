/*
 * XREFs of WluiiDuplicateLessPrivilegedToken
 * Callers:
 *     WluiStartup
 * Callees:
 *     WluiiReleaseLessPrivilegedToken
 */

BOOL __fastcall WluiiDuplicateLessPrivilegedToken(HANDLE hExistingToken)
{
  WluiiReleaseLessPrivilegedToken();
  return DuplicateTokenEx(hExistingToken, 0xBu, 0LL, SecurityAnonymous, TokenPrimary, &phNewToken);
}
