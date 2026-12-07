/*
 * XREFs of MiPersistVa
 * Callers:
 *     MiCopyFilePage
 *     MiPersistMdl
 *     MiPurgeFileOnlyPfn
 * Callees:
 *     MiPersistMemory
 */

void __fastcall MiPersistVa(void *a1)
{
  if ( !byte_140E2DAD9 )
  {
    MiPersistMemory(a1, 4096LL);
  }
}
