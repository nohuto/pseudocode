/*
 * XREFs of DestroyEventEntry @ 0x1800277C8
 * Callers:
 *     InsertEventEntryInLookUpTable @ 0x180027A24 (InsertEventEntryInLookUpTable.c)
 *     FlushEventEntryList @ 0x18003BCD0 (FlushEventEntryList.c)
 * Callees:
 *     <none>
 */

void __fastcall DestroyEventEntry(__int64 a1)
{
  if ( a1 )
    ExFreePoolWithTag(*(PVOID *)(a1 + 16), 0);
}
