/*
 * XREFs of EfsCleanup @ 0x1C01E5AB0
 * Callers:
 *     EfsPostOffloadingCrypto @ 0x1C004AF00 (EfsPostOffloadingCrypto.c)
 * Callees:
 *     FreeContextDataBlock @ 0x1C01E55D8 (FreeContextDataBlock.c)
 */

void __fastcall EfsCleanup(PVOID *a1)
{
  if ( *a1 )
    FreeContextDataBlock(a1);
}
