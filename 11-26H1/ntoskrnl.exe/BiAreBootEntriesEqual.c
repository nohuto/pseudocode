/*
 * XREFs of BiAreBootEntriesEqual
 * Callers:
 *     BiUpdateBcdObject
 *     BiUpdateEfiEntry
 * Callees:
 *     memcmp
 */

bool __fastcall BiAreBootEntriesEqual(_DWORD *a1, _DWORD *a2)
{
  return a1[1] == a2[1] && !memcmp(a1, a2, (unsigned int)a1[1]);
}
