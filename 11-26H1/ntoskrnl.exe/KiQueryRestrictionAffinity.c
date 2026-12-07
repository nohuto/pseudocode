/*
 * XREFs of KiQueryRestrictionAffinity
 * Callers:
 *     PpmEventTraceHeteroSets
 * Callees:
 *     <none>
 */

__int64 __fastcall KiQueryRestrictionAffinity(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 v3; // r10
  int v4; // r9d
  __int64 v5; // rdi
  __int64 i; // rdx
  __int64 result; // rax
  __int64 v9; // r11
  _WORD *v10; // rcx
  __int64 v11; // rcx

  v3 = 0LL;
  v4 = 0;
  v5 = 31LL * a2;
  do
  {
    for ( i = 0LL; i != 2; ++i )
    {
      result = KiHeteroConfig;
      v9 = *(unsigned __int16 *)(a1 + 136);
      v10 = *(_WORD **)(16 * (v5 + (unsigned int)v4 + 26LL) + 8 * i + KiHeteroConfig);
      if ( (unsigned __int16)v9 >= *v10 )
      {
        v11 = 0LL;
      }
      else
      {
        v11 = *(_QWORD *)&v10[4 * v9 + 4];
      }
      *(_QWORD *)(a3 + 8 * v3) = v11;
      v3 = (unsigned int)(v3 + 1);
    }
    ++v4;
  }
  while ( v4 < 7 );
  return result;
}
