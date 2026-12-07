/*
 * XREFs of MiCountBootDriverRegionPtes
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall MiCountBootDriverRegionPtes(__int64 a1, __int64 *a2, int a3)
{
  __int64 v3; // r9
  __int64 result; // rax
  _QWORD *v5; // rdx
  __int64 v6; // rcx

  v3 = *a2;
  result = 1LL;
  if ( (*a2 & 1) != 0 )
  {
    v5 = *(_QWORD **)(a1 + 184);
    if ( (v3 & 0x80u) == 0LL )
    {
      v6 = 0LL;
      if ( a3 <= 1 )
      {
        v6 = a3 == 1;
      }
      else
      {
        result = 0LL;
      }
    }
    else
    {
      v6 = 1LL;
      while ( a3 > 1 )
      {
        v6 <<= 9;
        --a3;
      }
    }
    *v5 += v6;
  }
  return result;
}
