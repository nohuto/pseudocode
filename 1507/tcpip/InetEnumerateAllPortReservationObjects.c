/*
 * XREFs of InetEnumerateAllPortReservationObjects @ 0x1C018D870
 * Callers:
 *     <none>
 * Callees:
 *     InetCountPortReservations @ 0x1C018D744 (InetCountPortReservations.c)
 *     InetEnumeratePortReservations @ 0x1C018D9A8 (InetEnumeratePortReservations.c)
 */

__int64 __fastcall InetEnumerateAllPortReservationObjects(__int64 a1)
{
  int v1; // edx
  int v2; // edx
  struct _ERESOURCE *v4; // r10
  _DWORD *v5; // rbx
  __int64 v6; // rax
  __int64 v7; // rcx

  v1 = *(_DWORD *)(a1 + 32);
  if ( !v1 )
    return 3221225474LL;
  v2 = v1 - 1;
  if ( v2 )
  {
    if ( v2 != 1 )
      return 3221225485LL;
    return 3221225474LL;
  }
  v4 = *(struct _ERESOURCE **)(a1 + 8);
  v5 = (_DWORD *)(a1 + 88);
  if ( *(_DWORD *)(a1 + 88) )
  {
    v6 = *(_QWORD *)(a1 + 56);
    v7 = *(_QWORD *)(a1 + 72);
    *v5 = 0;
    return InetEnumeratePortReservations(v4, v7, v6);
  }
  else
  {
    *v5 = InetCountPortReservations(*(PERESOURCE *)(a1 + 8));
    return 0LL;
  }
}
