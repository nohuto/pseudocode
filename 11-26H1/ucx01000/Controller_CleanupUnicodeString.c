/*
 * XREFs of Controller_CleanupUnicodeString @ 0x14001BEF0
 * Callers:
 *     Controller_EvtDestroyCallback @ 0x14001C2F0 (Controller_EvtDestroyCallback.c)
 *     Controller_SetIdStrings @ 0x14001D0EC (Controller_SetIdStrings.c)
 * Callees:
 *     <none>
 */

void __fastcall Controller_CleanupUnicodeString(__int64 a1)
{
  void *v2; // rcx

  v2 = *(void **)(a1 + 8);
  if ( v2 )
    ExFreePoolWithTag(v2, 0x44434855u);
  *(_OWORD *)a1 = 0LL;
}
