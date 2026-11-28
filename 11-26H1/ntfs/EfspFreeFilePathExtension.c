/*
 * XREFs of EfspFreeFilePathExtension @ 0x14011BD7C
 * Callers:
 *     EfspFileRequiresEncryption @ 0x14020CAD0 (EfspFileRequiresEncryption.c)
 * Callees:
 *     <none>
 */

void __fastcall EfspFreeFilePathExtension(void *a1)
{
  if ( a1 )
    ExFreePoolWithTag(a1, 0x54736645u);
}
