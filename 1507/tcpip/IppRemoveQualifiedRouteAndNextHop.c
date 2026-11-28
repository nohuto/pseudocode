/*
 * XREFs of IppRemoveQualifiedRouteAndNextHop @ 0x1C015D1B0
 * Callers:
 *     IppFindNextHopAtDpc @ 0x1C004FDE0 (IppFindNextHopAtDpc.c)
 * Callees:
 *     <none>
 */

void __fastcall IppRemoveQualifiedRouteAndNextHop(__int64 a1, __int64 a2)
{
  __int64 *v2; // rax
  __int64 *i; // rcx
  __int64 *v4; // rdx
  __int64 **v5; // rax

  v2 = (__int64 *)(a1 + 24);
  for ( i = *(__int64 **)(a1 + 24); i != v2; i = (__int64 *)*i )
  {
    if ( i[2] == a2 )
    {
      v4 = (__int64 *)*i;
      *((_BYTE *)i + 40) |= 2u;
      v5 = (__int64 **)i[1];
      if ( (__int64 *)v4[1] != i || *v5 != i )
        __fastfail(3u);
      *v5 = v4;
      v4[1] = (__int64)v5;
      if ( (i[5] & 1) != 0 )
        ExFreePoolWithTag(i, 0);
      return;
    }
  }
}
