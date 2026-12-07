/*
 * XREFs of SheSetEnvVarW
 * Callers:
 *     SheChangeDirExW
 *     SheChangeDirW
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall SheSetEnvVarW(const WCHAR *a1, __int64 a2)
{
  __int64 v2; // rax

  v2 = -1LL;
  do
  {
    ++v2;
  }
  while ( *(_WORD *)(a2 + 2 * v2) );
  return !SetEnvironmentVariableW(a1, (LPCWSTR)(a2 & ((unsigned __int128)-(__int128)(unsigned __int64)v2 >> 64)));
}
