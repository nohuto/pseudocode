/*
 * XREFs of InetEnumerateAllPortReservationObjects @ 0x14015D520
 * Callers:
 *     <none>
 * Callees:
 *     InetCountPortReservations @ 0x14015D00C (InetCountPortReservations.c)
 *     InetEnumeratePortReservations @ 0x14015D674 (InetEnumeratePortReservations.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

__int64 __fastcall InetEnumerateAllPortReservationObjects(__int64 a1)
{
  int v1; // edx
  int v3; // edx
  _DWORD *v5; // rdi
  struct _ERESOURCE *v6; // rcx
  __int64 v7; // [rsp+20h] [rbp-18h]
  __int64 v8; // [rsp+28h] [rbp-10h]

  v1 = *(_DWORD *)(a1 + 32);
  if ( !v1 )
    return 3221225474LL;
  v3 = v1 - 1;
  if ( v3 )
  {
    if ( v3 != 1 )
      return 3221225485LL;
    return 3221225474LL;
  }
  v5 = (_DWORD *)(a1 + 88);
  v6 = (struct _ERESOURCE *)(*(__int64 (**)(void))(a1 + 8))();
  if ( *(_DWORD *)(a1 + 88) )
  {
    v8 = *(_QWORD *)(a1 + 56);
    v7 = *(_QWORD *)(a1 + 72);
    *v5 = 0;
    return InetEnumeratePortReservations(v6, v7, v8);
  }
  else
  {
    *v5 = InetCountPortReservations(v6);
    return 0LL;
  }
}
