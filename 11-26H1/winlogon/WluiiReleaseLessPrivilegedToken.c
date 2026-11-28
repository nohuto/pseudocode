/*
 * XREFs of WluiiReleaseLessPrivilegedToken @ 0x140035CD8
 * Callers:
 *     WluiShutdown @ 0x140035B98 (WluiShutdown.c)
 *     WluiiDuplicateLessPrivilegedToken @ 0x140051E4C (WluiiDuplicateLessPrivilegedToken.c)
 * Callees:
 *     <none>
 */

BOOL WluiiReleaseLessPrivilegedToken()
{
  BOOL result; // eax

  if ( phNewToken )
  {
    result = CloseHandle(phNewToken);
    phNewToken = 0LL;
  }
  return result;
}
