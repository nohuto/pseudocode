/*
 * XREFs of BiAreBootEntriesEqual
 * Callers:
 *     BiUpdateBcdObject
 *     BiUpdateEfiEntry
 * Callees:
 *     memcmp
 */

bool __fastcall BiAreBootEntriesEqual(_DWORD *a1, PBOOT_ENTRY a2)
{
  return a1[1] == a2->Length && !memcmp(a1, a2, (unsigned int)a1[1]);
}
