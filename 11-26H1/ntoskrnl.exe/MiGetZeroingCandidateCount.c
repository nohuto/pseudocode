/*
 * XREFs of MiGetZeroingCandidateCount
 * Callers:
 *     MiImmediateZeroingNeeded
 *     MiPeriodicZeroingNeeded
 *     MiPeriodicZeroingSufficient
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall MiGetZeroingCandidateCount(__int64 a1, int a2)
{
  __int64 v3; // r9
  __int64 v4; // rbx
  __int64 i; // r11
  __int64 v6; // rax
  __int64 v7; // r8
  __int64 v8; // rdx
  unsigned __int64 v9; // r9
  __int64 v10; // rax
  unsigned __int64 v11; // rax
  unsigned __int8 v13; // r8
  __int64 v14; // rbx
  __int64 v15; // rax

  v3 = 0LL;
  v4 = a2;
  for ( i = 0LL; i != 4; ++i )
  {
    v6 = i;
    v7 = MiPageSizes[i];
    v3 += v7 * *(_QWORD *)((v6 << 10) + a1 + 8LL * a2 + 8);
  }
  v8 = 0LL;
  if ( *(_QWORD *)(*(_QWORD *)(a1 + 13896) + 17048LL) )
  {
    v13 = 0;
    if ( byte_140E2DAD8 )
    {
      v14 = 2 * v4;
      do
      {
        v15 = v13++;
        v8 += *(_QWORD *)(a1 + 8 * v14 + 8 * v15 + 13912);
      }
      while ( v13 < (unsigned __int8)byte_140E2DAD8 );
    }
  }
  v9 = (v8 << 18) + v3;
  if ( a2 == 1 )
  {
    v10 = *(_QWORD *)(a1 + 14192);
    if ( v10 )
    {
      v11 = *(_QWORD *)(v10 + 80);
      if ( v9 < v11 )
      {
        return 0LL;
      }
      else
      {
        v9 -= v11;
      }
    }
  }
  return v9;
}
