/*
 * XREFs of InetGetAllPortReservationGrantingParameters @ 0x14015D820
 * Callers:
 *     <none>
 * Callees:
 *     InetLookupPortReservation @ 0x14015D9D4 (InetLookupPortReservation.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

__int64 __fastcall InetGetAllPortReservationGrantingParameters(__int64 a1)
{
  struct _ERESOURCE *v3; // rax
  __int64 v4; // rdi
  _QWORD *v5; // rcx

  if ( *(_DWORD *)(a1 + 32) )
    return 3221225474LL;
  v3 = (struct _ERESOURCE *)(*(__int64 (**)(void))(a1 + 8))();
  if ( *(_DWORD *)(a1 + 24) != 4 )
    return 3221225990LL;
  v4 = *(_QWORD *)(a1 + 16);
  if ( !(unsigned __int8)InetLookupPortReservation(v3) || *(_WORD *)(v4 + 2) )
    return 3221226021LL;
  v5 = *(_QWORD **)(a1 + 56);
  if ( v5 )
    *v5 = 0LL;
  return 0LL;
}
