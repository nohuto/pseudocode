/*
 * XREFs of NtOfsCloseAttributeSafe @ 0x1C01E130C
 * Callers:
 *     NtfsDeleteUsnJournal @ 0x1C012D3C8 (NtfsDeleteUsnJournal.c)
 *     NtfsPerformDismountOnVcb @ 0x1C01E185C (NtfsPerformDismountOnVcb.c)
 * Callees:
 *     NtfsDecrementCloseCounts @ 0x1C000D540 (NtfsDecrementCloseCounts.c)
 */

__int64 __fastcall NtOfsCloseAttributeSafe(int a1, __int64 a2)
{
  __int64 result; // rax

  if ( a2 )
    return NtfsDecrementCloseCounts(a1, a2, 0, 1, 0, 1, 0LL);
  return result;
}
