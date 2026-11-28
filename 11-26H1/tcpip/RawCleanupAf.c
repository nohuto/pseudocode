/*
 * XREFs of RawCleanupAf @ 0x14016E600
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall RawCleanupAf(__int64 a1)
{
  void *v1; // rcx

  v1 = *(void **)(a1 + 128);
  if ( v1 )
    ExFreePoolWithTag(v1, 0);
}
