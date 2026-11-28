/*
 * XREFs of NtfsTeardownTornWriteLru @ 0x1401782A0
 * Callers:
 *     NtfsDeleteVcb @ 0x140177288 (NtfsDeleteVcb.c)
 * Callees:
 *     NtfsFreeTornWriteLruElement @ 0x1400BD018 (NtfsFreeTornWriteLruElement.c)
 */

void __fastcall NtfsTeardownTornWriteLru(__int64 a1)
{
  struct _ERESOURCE *v2; // rsi
  _RTL_DYNAMIC_HASH_TABLE *v3; // rbx
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v4; // rax
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+28h] [rbp-30h] BYREF

  memset(&Enumerator, 0, sizeof(Enumerator));
  v2 = (struct _ERESOURCE *)(a1 + 11664);
  ExAcquireResourceExclusiveLite((PERESOURCE)(a1 + 11664), 1u);
  v3 = *(_RTL_DYNAMIC_HASH_TABLE **)(a1 + 11768);
  if ( v3 )
  {
    RtlInitEnumerationHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)(a1 + 11768), &Enumerator);
    while ( 1 )
    {
      v4 = RtlEnumerateEntryHashTable(v3, &Enumerator);
      if ( !v4 )
        break;
      NtfsFreeTornWriteLruElement(v3, v4);
    }
    RtlEndEnumerationHashTable(v3, &Enumerator);
    RtlDeleteHashTable(v3);
    ExFreePoolWithTag(*(PVOID *)(a1 + 11768), 0);
    *(_QWORD *)(a1 + 11768) = 0LL;
  }
  ExReleaseResourceLite(v2);
}
