/*
 * XREFs of Ipv4GetAllBestRouteParameters
 * Callers:
 *     <none>
 * Callees:
 *     IppGetAllBestRouteParameters
 */

__int64 __fastcall Ipv4GetAllBestRouteParameters(__int64 a1)
{
  int v2; // ecx
  void *v3; // r10
  __int64 v4; // rdx
  void *v5; // r9
  __int64 result; // rax

  v2 = *(_DWORD *)(a1 + 32);
  if ( v2 )
  {
    if ( (unsigned int)(v2 - 1) > 1 )
    {
      return 3221225485LL;
    }
    else
    {
      return 3221225474LL;
    }
  }
  else
  {
    v3 = *(void **)(a1 + 56);
    v4 = *(_QWORD *)(a1 + 16);
    if ( v3 )
    {
      *(_DWORD *)(a1 + 64) = 104;
    }
    v5 = 0LL;
    if ( *(_QWORD *)(v4 + 24) )
    {
      v5 = (void *)(v4 + 24);
    }
    result = IppGetAllBestRouteParameters(
               (__int64)&Ipv4Global,
               *(_DWORD *)v4,
               (const IN6_ADDR *)(v4 + 12),
               *(_DWORD *)(v4 + 16),
               v5,
               (IN6_ADDR *)(v4 + 4),
               *(_DWORD *)(v4 + 8),
               v3);
    *(_DWORD *)(a1 + 80) = 0;
  }
  return result;
}
