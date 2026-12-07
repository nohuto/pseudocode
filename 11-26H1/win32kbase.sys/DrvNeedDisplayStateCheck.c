/*
 * XREFs of DrvNeedDisplayStateCheck
 * Callers:
 *     NtUserFunctionalizeDisplayConfig
 *     NtUserSetDisplayConfig
 * Callees:
 *     <none>
 */

__int64 __fastcall DrvNeedDisplayStateCheck(_DWORD *a1)
{
  __int64 result; // rax

  result = 0LL;
  if ( a1 && (*a1 != -1 || a1[1] != -1 || a1[2] != -1) )
  {
    return 1LL;
  }
  return result;
}
