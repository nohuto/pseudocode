/*
 * XREFs of NtfsAcquireFcbTableExclusive @ 0x14020F330
 * Callers:
 *     NtfsProcessException @ 0x140002350 (NtfsProcessException.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsAcquireFcbTableExclusive(__int64 a1, __int64 a2)
{
  return ExAcquirePushLockExclusiveEx(a2 + 656, 0LL);
}
