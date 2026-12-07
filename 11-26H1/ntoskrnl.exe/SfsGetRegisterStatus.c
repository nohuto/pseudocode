/*
 * XREFs of SfsGetRegisterStatus
 * Callers:
 *     SfsFwpApplyPatch
 *     SfsGetFwVersions
 * Callees:
 *     <none>
 */

__int64 SfsGetRegisterStatus()
{
  __int64 result; // rax

  if ( !SfsInterfaceInitialized )
  {
    return 3221225659LL;
  }
  result = 0LL;
  if ( (unsigned __int16)*(_DWORD *)AmdSfsCommandRegister )
  {
    return 3221225473LL;
  }
  return result;
}
