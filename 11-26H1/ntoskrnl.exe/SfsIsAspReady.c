/*
 * XREFs of SfsIsAspReady
 * Callers:
 *     SfsFwpApplyPatch
 *     SfsGetFwVersions
 *     SfsInitiateCmd
 * Callees:
 *     <none>
 */

__int64 SfsIsAspReady()
{
  __int64 result; // rax

  if ( !SfsInterfaceInitialized )
  {
    return 3221225659LL;
  }
  result = 0LL;
  if ( *(int *)AmdSfsCommandRegister >= 0 )
  {
    return 2147483665LL;
  }
  return result;
}
