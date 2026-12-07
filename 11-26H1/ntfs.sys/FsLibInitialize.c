/*
 * XREFs of FsLibInitialize
 * Callers:
 *     DriverEntry
 * Callees:
 *     FsLibInitializeDAX
 */

void FsLibInitialize()
{
  ExInitializeNPagedLookasideList(&FsLibRangeLockIntLookasideList, 0LL, 0LL, 0x200u, 0x410uLL, 'niLR', 0x10u);
  ExInitializeNPagedLookasideList(&FsLibRangeLockLookasideList, 0LL, 0LL, 0x200u, 0x28uLL, 'ilLR', 8u);
  FsLibInitializeDAX();
}
