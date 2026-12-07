/*
 * XREFs of MiPurgeZeroPage
 * Callers:
 *     <none>
 * Callees:
 *     MiInsertPageInFreeOrZeroedList
 *     MiUnlinkFreeOrZeroedPage
 */

__int64 __fastcall MiPurgeZeroPage(__int64 a1)
{
  ULONG_PTR v1; // rbx

  v1 = (a1 + 0x220000000000LL) / 48;
  MiUnlinkFreeOrZeroedPage(v1, 0LL, 0x400000);
  MiInsertPageInFreeOrZeroedList(v1, 2);
  return 1LL;
}
