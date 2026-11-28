/*
 * XREFs of Ipv6pFragmentLookup @ 0x140103654
 * Callers:
 *     Ipv6pReceiveFragment @ 0x140113AC8 (Ipv6pReceiveFragment.c)
 * Callees:
 *     IppReassemblyHashKey @ 0x140103780 (IppReassemblyHashKey.c)
 */

PRTL_DYNAMIC_HASH_TABLE_ENTRY __fastcall Ipv6pFragmentLookup(_LIST_ENTRY *a1, __int64 a2, _QWORD *a3, KIRQL *a4)
{
  _LIST_ENTRY *Flink; // rcx
  int v8; // ebp
  unsigned int v9; // ebx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY result; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v11; // rbx
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+20h] [rbp-48h] BYREF

  Flink = a1->Flink;
  Context.Signature = 0LL;
  v8 = a2;
  v9 = IppReassemblyHashKey(Flink, a2, a3);
  *a4 = KeAcquireSpinLockRaiseToDpc(&qword_140229AF0);
  *(_OWORD *)&Context.ChainHead = 0LL;
  for ( result = RtlLookupEntryHashTable(&HashTable, v9, &Context);
        ;
        result = RtlGetNextEntryHashTable(&HashTable, &Context) )
  {
    v11 = result;
    if ( !result )
      break;
    if ( result[2].Linkage.Blink == a1
      && LODWORD(result[5].Linkage.Flink) == v8
      && result[6].Signature == a3[2]
      && result[6].Linkage.Blink == (_LIST_ENTRY *)a3[1]
      && result[7].Linkage.Blink == (_LIST_ENTRY *)a3[4]
      && result[7].Linkage.Flink == (_LIST_ENTRY *)a3[3] )
    {
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)&result[2]);
      if ( HIDWORD(v11[2].Signature) != 1 )
      {
        KeReleaseSpinLockFromDpcLevel(&qword_140229AF0);
        return v11;
      }
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)&v11[2]);
    }
  }
  return result;
}
