/*
 * XREFs of LookupEndpointFromPerProcEndpointTable @ 0x14015E798
 * Callers:
 *     UdpReceiveDatagrams @ 0x140008390 (UdpReceiveDatagrams.c)
 *     TcpMatchReceive @ 0x14000B400 (TcpMatchReceive.c)
 *     InetLookupPortEndpoint @ 0x140025630 (InetLookupPortEndpoint.c)
 * Callees:
 *     ComputePerProcHash @ 0x14015CF48 (ComputePerProcHash.c)
 */

__int64 __fastcall LookupEndpointFromPerProcEndpointTable(__int64 a1, __int16 a2, __int64 a3, int a4)
{
  __int64 v8; // rbx
  unsigned int v9; // eax
  _RTL_DYNAMIC_HASH_TABLE *v10; // rcx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+20h] [rbp-48h] BYREF

  memset(&Context, 0, sizeof(Context));
  v8 = 0LL;
  v9 = ComputePerProcHash(a4, a2, a3);
  v10 = *(_RTL_DYNAMIC_HASH_TABLE **)(a1 + 24);
  *(_OWORD *)&Context.ChainHead = 0LL;
  for ( i = RtlLookupEntryHashTable(v10, v9, &Context);
        i;
        i = RtlGetNextEntryHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)(a1 + 24), &Context) )
  {
    if ( WORD1(i[1].Linkage.Flink) == a4 && HIWORD(i[1].Linkage.Flink) == a2 && i[1].Linkage.Blink == (_LIST_ENTRY *)a3 )
      return (unsigned __int64)&i[-1] | 1;
  }
  return v8;
}
