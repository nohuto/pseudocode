/*
 * XREFs of WluiiDuplicateLessPrivilegedToken @ 0x140051E4C
 * Callers:
 *     WluiStartup @ 0x14003C460 (WluiStartup.c)
 * Callees:
 *     WluiiReleaseLessPrivilegedToken @ 0x140035CD8 (WluiiReleaseLessPrivilegedToken.c)
 */

BOOL __fastcall WluiiDuplicateLessPrivilegedToken(HANDLE hExistingToken)
{
  WluiiReleaseLessPrivilegedToken();
  return DuplicateTokenEx(hExistingToken, 0xBu, 0LL, SecurityAnonymous, TokenPrimary, &phNewToken);
}
