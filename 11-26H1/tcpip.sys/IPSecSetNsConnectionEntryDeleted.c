/*
 * XREFs of IPSecSetNsConnectionEntryDeleted
 * Callers:
 *     IPSecDeleteNsConnEntry
 * Callees:
 *     <none>
 */

void __fastcall IPSecSetNsConnectionEntryDeleted(__int64 a1)
{
  *(_DWORD *)(a1 + 144) |= 8u;
}
