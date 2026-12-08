/*
 * XREFs of DrvNeedDisplayStateCheck
 * Callers:
 *     NtUserFunctionalizeDisplayConfig
 *     NtUserSetDisplayConfig
 * Callees:
 *     <none>
 */

__int64 __fastcall DrvNeedDisplayStateCheck(struct _GUID *a1)
{
  __int64 result; // rax

  result = 0LL;
  if ( a1 && (a1->Data1 != -1 || *(_DWORD *)&a1->Data2 != -1 || *(_DWORD *)a1->Data4 != -1) )
  {
    return 1LL;
  }
  return result;
}
