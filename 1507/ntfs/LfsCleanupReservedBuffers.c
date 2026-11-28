/*
 * XREFs of LfsCleanupReservedBuffers @ 0x1C01E51A8
 * Callers:
 *     LfsDeallocateLfcb @ 0x1C00D8418 (LfsDeallocateLfcb.c)
 *     LfsInitializeReservedBuffers @ 0x1C011EB30 (LfsInitializeReservedBuffers.c)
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
