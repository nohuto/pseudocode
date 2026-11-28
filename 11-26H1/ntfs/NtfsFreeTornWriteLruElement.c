/*
 * XREFs of NtfsFreeTornWriteLruElement @ 0x1400BD018
 * Callers:
 *     NtfsTestTornWriteLru @ 0x1400D2218 (NtfsTestTornWriteLru.c)
 *     NtfsTeardownTornWriteLru @ 0x1401782A0 (NtfsTeardownTornWriteLru.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsFreeTornWriteLruElement(_RTL_DYNAMIC_HASH_TABLE *a1, _RTL_DYNAMIC_HASH_TABLE_ENTRY *a2)
{
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v2; // rax
  _LIST_ENTRY *Flink; // rdx
  _LIST_ENTRY *Blink; // r8

  v2 = a2 + 1;
  Flink = a2[1].Linkage.Flink;
  if ( (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)Flink->Blink != v2
    || (Blink = v2->Linkage.Blink, (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)Blink->Flink != v2) )
  {
    __fastfail(3u);
  }
  Blink->Flink = Flink;
  Flink->Blink = Blink;
  RtlRemoveEntryHashTable(a1, a2, 0LL);
  --a1[1].DivisorMask;
  ExFreePoolWithTag(a2, 0);
}
