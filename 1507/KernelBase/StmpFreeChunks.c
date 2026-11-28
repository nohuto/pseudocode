/*
 * XREFs of StmpFreeChunks @ 0x1800740EC
 * Callers:
 *     PerfpEnumerateInstances @ 0x1800735A0 (PerfpEnumerateInstances.c)
 *     PerfpNotifyAndCollect @ 0x180073A6C (PerfpNotifyAndCollect.c)
 *     StmCoalesceChunks @ 0x1800B9100 (StmCoalesceChunks.c)
 *     StmDeinitialize @ 0x1800B9200 (StmDeinitialize.c)
 * Callees:
 *     ?NdrProxyForwardingFunction8@@YAXXZ @ 0x18006FEC0 (-NdrProxyForwardingFunction8@@YAXXZ.c)
 */

void __fastcall StmpFreeChunks(__int64 a1)
{
  __int64 *v2; // rsi
  __int64 v3; // rax

  while ( 1 )
  {
    v2 = *(__int64 **)a1;
    if ( *(_QWORD *)a1 == a1 )
      break;
    v3 = *v2;
    if ( v2[1] != a1 || *(__int64 **)(v3 + 8) != v2 )
      __fastfail(3u);
    *(_QWORD *)a1 = v3;
    *(_QWORD *)(v3 + 8) = a1;
    (*(void (__fastcall **)(__int64 *, _QWORD))(a1 + 40))(v2, *(_QWORD *)(a1 + 48));
  }
}
