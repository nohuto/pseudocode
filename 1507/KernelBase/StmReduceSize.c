/*
 * XREFs of StmReduceSize @ 0x1800B9210
 * Callers:
 *     PerfpAddQueryItemToStream @ 0x180073C58 (PerfpAddQueryItemToStream.c)
 * Callees:
 *     ?NdrProxyForwardingFunction8@@YAXXZ @ 0x18006FEC0 (-NdrProxyForwardingFunction8@@YAXXZ.c)
 */

void __fastcall StmReduceSize(__int64 a1, unsigned int a2)
{
  unsigned int v2; // esi
  __int64 *v4; // rax
  __int64 *v5; // rdx
  __int64 **v6; // rcx
  __int64 v7; // rcx
  unsigned int v8; // eax

  v2 = *(_DWORD *)(a1 + 28);
  while ( 1 )
  {
    v2 -= a2;
    if ( !v2 )
      break;
    v4 = *(__int64 **)(a1 + 16);
    if ( !*((_DWORD *)v4 + 5) )
    {
      v5 = (__int64 *)*v4;
      v6 = (__int64 **)v4[1];
      if ( *(__int64 **)(*v4 + 8) != v4 || *v6 != v4 )
        __fastfail(3u);
      *v6 = v5;
      v5[1] = (__int64)v6;
      (*(void (__fastcall **)(_QWORD, _QWORD))(a1 + 40))(*(_QWORD *)(a1 + 16), *(_QWORD *)(a1 + 48));
      *(_QWORD *)(a1 + 16) = *(_QWORD *)(a1 + 8);
    }
    v7 = *(_QWORD *)(a1 + 16);
    v8 = *(_DWORD *)(v7 + 20);
    a2 = v8;
    if ( v2 < v8 )
      a2 = v2;
    *(_DWORD *)(v7 + 20) = v8 - a2;
    *(_DWORD *)(*(_QWORD *)(a1 + 16) + 16LL) += a2;
    *(_DWORD *)(a1 + 28) -= a2;
  }
}
