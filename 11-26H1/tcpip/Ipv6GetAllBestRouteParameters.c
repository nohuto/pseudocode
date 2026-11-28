/*
 * XREFs of Ipv6GetAllBestRouteParameters @ 0x14005FFC0
 * Callers:
 *     <none>
 * Callees:
 *     IppGetAllBestRouteParameters @ 0x14005E680 (IppGetAllBestRouteParameters.c)
 */

__int64 __fastcall Ipv6GetAllBestRouteParameters(__int64 a1)
{
  int v2; // ecx
  void *v3; // r10
  __int64 v4; // rdx
  _DWORD **v5; // r9
  __int64 result; // rax

  v2 = *(_DWORD *)(a1 + 32);
  if ( v2 )
  {
    if ( (unsigned int)(v2 - 1) > 1 )
      return 3221225485LL;
    else
      return 3221225474LL;
  }
  else
  {
    v3 = *(void **)(a1 + 56);
    v4 = *(_QWORD *)(a1 + 16);
    if ( v3 )
      *(_DWORD *)(a1 + 64) = 152;
    v5 = 0LL;
    if ( *(_QWORD *)(v4 + 48) )
      v5 = (_DWORD **)(v4 + 48);
    result = IppGetAllBestRouteParameters(
               (__int64)&Ipv6Global,
               *(_DWORD *)v4,
               v4 + 24,
               *(_DWORD *)(v4 + 40),
               v5,
               (IN6_ADDR *)(v4 + 4),
               *(_DWORD *)(v4 + 20),
               v3);
    *(_DWORD *)(a1 + 80) = 0;
  }
  return result;
}
