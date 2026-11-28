/*
 * XREFs of InetEnumerateAllPortExclusionObjects @ 0x1C018D800
 * Callers:
 *     <none>
 * Callees:
 *     InetCountPortReservations @ 0x1C018D744 (InetCountPortReservations.c)
 *     InetEnumeratePortExclusions @ 0x1C018D8E0 (InetEnumeratePortExclusions.c)
 */

__int64 __fastcall InetEnumerateAllPortExclusionObjects(__int64 a1)
{
  int v1; // edx
  int v2; // edx
  _DWORD *v4; // rbx
  __int64 v5; // rax
  struct _ERESOURCE *v6; // rcx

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
  v4 = (_DWORD *)(a1 + 88);
  if ( *(_DWORD *)(a1 + 88) )
  {
    v5 = *(_QWORD *)(a1 + 40);
    v6 = *(struct _ERESOURCE **)(a1 + 8);
    *v4 = 0;
    return InetEnumeratePortExclusions(v6, v5);
  }
  else
  {
    *v4 = InetCountPortReservations(*(PERESOURCE *)(a1 + 8));
    return 0LL;
  }
}
