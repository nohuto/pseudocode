/*
 * XREFs of Ipv6pFragmentLookup @ 0x1C017C89C
 * Callers:
 *     Ipv6pReceiveFragment @ 0x1C017D178 (Ipv6pReceiveFragment.c)
 * Callees:
 *     IppReassemblyHashKey @ 0x1C016B3E4 (IppReassemblyHashKey.c)
 */

PRTL_DYNAMIC_HASH_TABLE_ENTRY __fastcall Ipv6pFragmentLookup(__int64 *a1, int a2, _QWORD *a3, KIRQL *a4)
{
  unsigned int v8; // ebx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v10; // rbx
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+20h] [rbp-28h] BYREF

  memset(&Context, 0, sizeof(Context));
  v8 = IppReassemblyHashKey(*a1, a2, (__int64)a3);
  *a4 = KeAcquireSpinLockRaiseToDpc(&qword_1C01B8FA8);
  *(_OWORD *)&Context.ChainHead = 0LL;
  for ( i = RtlLookupEntryHashTable(&stru_1C01B8FB0, v8, &Context);
        ;
        i = RtlGetNextEntryHashTable(&stru_1C01B8FB0, &Context) )
  {
    v10 = i;
    if ( !i )
      return 0LL;
    if ( (__int64 *)i[2].Linkage.Blink == a1
      && LODWORD(i[3].Signature) == a2
      && i[6].Linkage.Blink == (_LIST_ENTRY *)a3[2]
      && i[6].Linkage.Flink == (_LIST_ENTRY *)a3[1]
      && i[7].Linkage.Flink == (_LIST_ENTRY *)a3[4]
      && i[6].Signature == a3[3] )
    {
      break;
    }
LABEL_10:
    ;
  }
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)&i[2]);
  if ( HIDWORD(v10[2].Signature) == 1 )
  {
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)&v10[2]);
    goto LABEL_10;
  }
  KeReleaseSpinLockFromDpcLevel(&qword_1C01B8FA8);
  return v10;
}
