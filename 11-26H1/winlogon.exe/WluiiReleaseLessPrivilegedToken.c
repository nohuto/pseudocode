/*
 * XREFs of WluiiReleaseLessPrivilegedToken
 * Callers:
 *     WluiiDuplicateLessPrivilegedToken
 *     WluiShutdown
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
