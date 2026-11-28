/*
 * XREFs of LfsCleanupReservedBuffers @ 0x1401179D8
 * Callers:
 *     LfsInitializeReservedBuffers @ 0x140117A80 (LfsInitializeReservedBuffers.c)
 *     LfsDeallocateLfcb @ 0x14025A048 (LfsDeallocateLfcb.c)
 * Callees:
 *     <none>
 */

void __fastcall LfsCleanupReservedBuffers(__int64 a1)
{
  void *v2; // rcx
  void *v3; // rcx

  v2 = *(void **)a1;
  if ( v2 )
  {
    ExFreePoolWithTag(v2, 0);
    *(_QWORD *)a1 = 0LL;
  }
  v3 = *(void **)(a1 + 8);
  if ( v3 )
  {
    ExFreePoolWithTag(v3, 0);
    *(_QWORD *)(a1 + 8) = 0LL;
  }
}
