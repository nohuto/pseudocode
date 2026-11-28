/*
 * XREFs of SheSetEnvVarW @ 0x1802BB7E8
 * Callers:
 *     SheChangeDirExW @ 0x1802BAFB0 (SheChangeDirExW.c)
 *     SheChangeDirW @ 0x1802BB2A8 (SheChangeDirW.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall SheSetEnvVarW(const WCHAR *a1, __int64 a2)
{
  __int64 v2; // rax

  v2 = -1LL;
  do
    ++v2;
  while ( *(_WORD *)(a2 + 2 * v2) );
  return !SetEnvironmentVariableW(a1, (LPCWSTR)(a2 & ((unsigned __int128)-(__int128)(unsigned __int64)v2 >> 64)));
}
