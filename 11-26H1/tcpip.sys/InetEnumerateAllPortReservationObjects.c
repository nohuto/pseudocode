/*
 * XREFs of InetEnumerateAllPortReservationObjects
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     InetCountPortReservations
 *     InetEnumeratePortReservations
 */

__int64 __fastcall InetEnumerateAllPortReservationObjects(__int64 a1)
{
  int v1; // edx
  int v3; // edx
  _DWORD *v5; // rdi
  _ERESOURCE *v6; // rcx
  unsigned int v7; // edx
  __int64 v8; // r9
  __int64 v9; // [rsp+20h] [rbp-18h]
  __int64 v10; // [rsp+28h] [rbp-10h]

  v1 = *(_DWORD *)(a1 + 32);
  if ( !v1 )
  {
    return 3221225474LL;
  }
  v3 = v1 - 1;
  if ( v3 )
  {
    if ( v3 != 1 )
    {
      return 3221225485LL;
    }
    return 3221225474LL;
  }
  v5 = (_DWORD *)(a1 + 88);
  v6 = (_ERESOURCE *)(*(__int64 (**)(void))(a1 + 8))();
  v7 = *(_DWORD *)(a1 + 88);
  if ( v7 )
  {
    v8 = *(_QWORD *)(a1 + 16);
    v10 = *(_QWORD *)(a1 + 56);
    v9 = *(_QWORD *)(a1 + 72);
    *v5 = 0;
    return InetEnumeratePortReservations(v6, v7, (unsigned int *)(a1 + 88), v8, v9, v10);
  }
  else
  {
    *v5 = InetCountPortReservations(v6);
    return 0LL;
  }
}
