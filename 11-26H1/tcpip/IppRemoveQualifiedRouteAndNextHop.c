/*
 * XREFs of IppRemoveQualifiedRouteAndNextHop @ 0x140156B3C
 * Callers:
 *     IppFindNextHopAtDpc @ 0x140035ED0 (IppFindNextHopAtDpc.c)
 * Callees:
 *     <none>
 */

void __fastcall IppRemoveQualifiedRouteAndNextHop(__int64 a1, __int64 a2)
{
  __int64 *v2; // rax
  __int64 *i; // rcx
  __int64 *v4; // rax
  __int64 **v5; // rdx

  v2 = (__int64 *)(a1 + 24);
  for ( i = *(__int64 **)(a1 + 24); i != v2; i = (__int64 *)*i )
  {
    if ( i[2] == a2 )
    {
      *((_BYTE *)i + 40) |= 2u;
      v4 = (__int64 *)*i;
      if ( *(__int64 **)(*i + 8) != i || (v5 = (__int64 **)i[1], *v5 != i) )
        __fastfail(3u);
      *v5 = v4;
      v4[1] = (__int64)v5;
      if ( (i[5] & 1) != 0 )
        ExFreePoolWithTag(i, 0);
      return;
    }
  }
}
