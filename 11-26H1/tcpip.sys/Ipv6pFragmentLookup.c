/*
 * XREFs of Ipv6pFragmentLookup
 * Callers:
 *     Ipv6pReceiveFragment
 * Callees:
 *     IppReassemblyHashKey
 */

PRTL_DYNAMIC_HASH_TABLE_ENTRY __fastcall Ipv6pFragmentLookup(__int64 *a1, int a2, _QWORD *a3, KIRQL *a4)
{
  __int64 v5; // rcx
  unsigned int v9; // ebx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY result; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v11; // rbx
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+20h] [rbp-48h] BYREF

  v5 = *a1;
  Context.Signature = 0LL;
  v9 = IppReassemblyHashKey(v5, a2, (__int64)a3);
  *a4 = KeAcquireSpinLockRaiseToDpc(&qword_140229AF0);
  *(_OWORD *)&Context.ChainHead = 0LL;
  for ( result = RtlLookupEntryHashTable(&HashTable, v9, &Context);
        ;
        result = RtlGetNextEntryHashTable(&HashTable, &Context) )
  {
    v11 = result;
    if ( !result )
    {
      break;
    }
    if ( (__int64 *)result[2].Linkage.Blink == a1
      && LODWORD(result[5].Linkage.Flink) == a2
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
