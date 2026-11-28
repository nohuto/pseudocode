/*
 * XREFs of IppDeleteNetworkTableEntry @ 0x1401558B8
 * Callers:
 *     IppPersistAndDeleteLocationTableForNetwork @ 0x140118954 (IppPersistAndDeleteLocationTableForNetwork.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppDeleteNetworkTableEntry(_RTL_DYNAMIC_HASH_TABLE_ENTRY *P)
{
  _LIST_ENTRY *Blink; // rcx

  RtlRemoveEntryHashTable(&stru_140230A28, P, 0LL);
  Blink = P[3].Linkage.Blink;
  if ( Blink )
    ExFreePoolWithTag(Blink, 0x78436246u);
  ExFreePoolWithTag(P, 0x636C5049u);
  --dword_140230A50;
  return 0LL;
}
