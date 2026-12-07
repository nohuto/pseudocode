/*
 * XREFs of FsLibInitializeDAX
 * Callers:
 *     FsLibInitialize
 * Callees:
 *     <none>
 */

void FsLibInitializeDAX()
{
  ExInitializePagedLookasideList(&FsLibExtentArrayLookasideList, 0LL, 0LL, 0x200u, 0x1000uLL, 'lEDF', 0);
  ExInitializePagedLookasideList(&FsLibExtentsDescriptorLookasideList, 0LL, 0LL, 0x200u, 0xFFFD0uLL, 'dEDF', 0);
  ExInitializeNPagedLookasideList(&FsLibDsmBufferLookasideList, 0LL, 0LL, 0x200u, 0x100000uLL, 'bDDF', 0);
}
