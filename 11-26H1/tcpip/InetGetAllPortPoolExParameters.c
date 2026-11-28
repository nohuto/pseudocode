/*
 * XREFs of InetGetAllPortPoolExParameters @ 0x14015D770
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

__int64 __fastcall InetGetAllPortPoolExParameters(__int64 a1)
{
  _OWORD *v3; // rax
  _OWORD *v4; // rcx

  if ( *(_DWORD *)(a1 + 32) )
    return 3221225474LL;
  v3 = (_OWORD *)(*(__int64 (**)(void))(a1 + 8))();
  v4 = *(_OWORD **)(a1 + 40);
  if ( v4 )
  {
    *v4 = *(_OWORD *)((char *)v3 + 148);
    v4[1] = *(_OWORD *)((char *)v3 + 164);
    *(_OWORD *)((char *)v4 + 28) = v3[11];
    *(_DWORD *)(a1 + 48) = 44;
  }
  return 0LL;
}
