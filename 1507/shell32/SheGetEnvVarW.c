/*
 * XREFs of SheGetEnvVarW @ 0x1801ECDE4
 * Callers:
 *     SheChangeDirExW @ 0x1801EC730 (SheChangeDirExW.c)
 *     SheChangeDirW @ 0x1801ECA14 (SheChangeDirW.c)
 *     SheGetDirW @ 0x1801ECD1C (SheGetDirW.c)
 * Callees:
 *     <none>
 */

WCHAR *__fastcall SheGetEnvVarW(const WCHAR *a1)
{
  if ( GetEnvironmentVariableW(a1, &word_180718970, 0x400u) )
    return &word_180718970;
  else
    return 0LL;
}
