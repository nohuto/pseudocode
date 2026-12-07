/*
 * XREFs of SfsInitiateCmd
 * Callers:
 *     SfsFwpApplyPatch
 *     SfsGetFwVersions
 * Callees:
 *     SfsIsAspReady
 */

__int64 SfsInitiateCmd()
{
  __int64 result; // rax
  signed __int32 v1[10]; // [rsp+0h] [rbp-28h] BYREF

  if ( !SfsInterfaceInitialized )
  {
    return 3221225659LL;
  }
  if ( (int)SfsIsAspReady() < 0 )
  {
    return 2147483665LL;
  }
  result = 0LL;
  *(_DWORD *)AmdSfsCommandRegister = 917504;
  _InterlockedOr(v1, 0);
  return result;
}
