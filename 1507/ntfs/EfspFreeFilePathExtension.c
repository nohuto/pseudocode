/*
 * XREFs of EfspFreeFilePathExtension @ 0x1C01E92B4
 * Callers:
 *     EfspFileRequiresEncryption @ 0x1C00FA6C8 (EfspFileRequiresEncryption.c)
 * Callees:
 *     <none>
 */

void __fastcall EfspFreeFilePathExtension(void *a1)
{
  if ( a1 )
    ExFreePoolWithTag(a1, 0x54736645u);
}
