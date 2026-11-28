/*
 * XREFs of NtfsFreeCorruptionLruElement @ 0x1400CA07C
 * Callers:
 *     NtfsRemoveCorruptionLru @ 0x1400CAE7C (NtfsRemoveCorruptionLru.c)
 *     NtfsTeardownCorruptionLru @ 0x140178398 (NtfsTeardownCorruptionLru.c)
 *     NtfsTestCorruptionLru @ 0x1402628B8 (NtfsTestCorruptionLru.c)
 * Callees:
 *     NtfsUninitializeCorruptionReference @ 0x1400BAB94 (NtfsUninitializeCorruptionReference.c)
 */

void __fastcall NtfsFreeCorruptionLruElement(_RTL_DYNAMIC_HASH_TABLE *a1, _RTL_DYNAMIC_HASH_TABLE_ENTRY *a2)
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
  NtfsUninitializeCorruptionReference((__int64)&a2[1].Signature);
  ExFreePoolWithTag(a2, 0);
}
