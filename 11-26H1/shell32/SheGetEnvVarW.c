/*
 * XREFs of SheGetEnvVarW @ 0x1802BB6A0
 * Callers:
 *     SheChangeDirExW @ 0x1802BAFB0 (SheChangeDirExW.c)
 *     SheChangeDirW @ 0x1802BB2A8 (SheChangeDirW.c)
 *     SheGetDirW @ 0x1802BB5D0 (SheGetDirW.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall SheGetEnvVarW(const WCHAR *a1)
{
  return (unsigned __int64)&Buffer & -(__int64)(GetEnvironmentVariableW(a1, &Buffer, 0x400u) != 0);
}
