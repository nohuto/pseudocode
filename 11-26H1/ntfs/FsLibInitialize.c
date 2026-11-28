/*
 * XREFs of FsLibInitialize @ 0x1402E02A4
 * Callers:
 *     DriverEntry @ 0x1402DD464 (DriverEntry.c)
 * Callees:
 *     FsLibInitializeDAX @ 0x1402E0328 (FsLibInitializeDAX.c)
 */

__int64 FsLibInitialize()
{
  ExInitializeNPagedLookasideList(&FsLibRangeLockIntLookasideList, 0LL, 0LL, 0x200u, 0x410uLL, 0x6E694C52u, 0x10u);
  ExInitializeNPagedLookasideList(&FsLibRangeLockLookasideList, 0LL, 0LL, 0x200u, 0x28uLL, 0x696C4C52u, 8u);
  return FsLibInitializeDAX();
}
