/*
 * XREFs of PplpFreeOneLookasideList @ 0x1C018C660
 * Callers:
 *     PplCreateLookasideList @ 0x1C008EF84 (PplCreateLookasideList.c)
 *     PplDestroyLookasideList @ 0x1C018C5D0 (PplDestroyLookasideList.c)
 * Callees:
 *     <none>
 */

void __fastcall PplpFreeOneLookasideList(__int64 a1, ULONG a2)
{
  if ( *(_BYTE *)(a1 + 112) )
    ExDeleteLookasideListEx((PLOOKASIDE_LIST_EX)a1);
  ExFreePoolWithTag((PVOID)a1, a2);
}
