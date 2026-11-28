/*
 * XREFs of IPSecSetNsConnectionEntryDeleted @ 0x14026D128
 * Callers:
 *     IPSecDeleteNsConnEntry @ 0x14019D434 (IPSecDeleteNsConnEntry.c)
 * Callees:
 *     <none>
 */

void __fastcall IPSecSetNsConnectionEntryDeleted(__int64 a1)
{
  *(_DWORD *)(a1 + 144) |= 8u;
}
