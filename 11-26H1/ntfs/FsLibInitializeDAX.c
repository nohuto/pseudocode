/*
 * XREFs of FsLibInitializeDAX @ 0x1402E0328
 * Callers:
 *     FsLibInitialize @ 0x1402E02A4 (FsLibInitialize.c)
 * Callees:
 *     <none>
 */

void FsLibInitializeDAX()
{
  ExInitializePagedLookasideList(&FsLibExtentArrayLookasideList, 0LL, 0LL, 0x200u, 0x1000uLL, 0x6C454446u, 0);
  ExInitializePagedLookasideList(&FsLibExtentsDescriptorLookasideList, 0LL, 0LL, 0x200u, 0xFFFD0uLL, 0x64454446u, 0);
  ExInitializeNPagedLookasideList(&FsLibDsmBufferLookasideList, 0LL, 0LL, 0x200u, 0x100000uLL, 0x62444446u, 0);
}
