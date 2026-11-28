/*
 * XREFs of IPSecShutdownNsConnectionModule @ 0x1C01739E0
 * Callers:
 *     IPSecUnInitAllModules @ 0x1C01F86B4 (IPSecUnInitAllModules.c)
 * Callees:
 *     IPSecDestroyHashTable @ 0x1C0201F68 (IPSecDestroyHashTable.c)
 */

void __fastcall IPSecShutdownNsConnectionModule(_DWORD *a1)
{
  if ( *a1 )
  {
    if ( IPSecNsConnectionWireInfoHashTable )
      IPSecDestroyHashTable(&IPSecNsConnectionWireInfoHashTable);
    if ( IPSecNsConnectionHostInfoHashTable )
      IPSecDestroyHashTable(&IPSecNsConnectionHostInfoHashTable);
    ExDeleteNPagedLookasideList(&gIPSecConnentryLookaside);
    if ( gNsConnDbLock )
    {
      NdisFreeRWLock(gNsConnDbLock);
      gNsConnDbLock = 0LL;
    }
    *a1 = 0;
  }
}
