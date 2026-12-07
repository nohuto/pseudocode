/*
 * XREFs of MiUpdateTrimPrediction
 * Callers:
 *     MiComputeHardAgingPercent
 *     MiUpdatePartitionMemoryUsage
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall MiUpdateTrimPrediction(__int64 a1, unsigned __int64 a2, unsigned __int64 a3)
{
  unsigned __int64 v3; // r10
  __int64 i; // rax
  unsigned __int64 v6; // rdx
  unsigned __int64 v7; // r10
  unsigned __int64 result; // rax
  unsigned __int64 v9; // r10
  unsigned __int64 v10; // r9

  v3 = 0LL;
  for ( i = 0LL; i != 8; ++i )
  {
    v6 = *(_QWORD *)(a1 + 8 * i);
    if ( v6 < a2 )
    {
      v6 = a2;
      *(_QWORD *)(a1 + 8 * i) = a2;
    }
    v3 += v6;
  }
  v7 = v3 >> 3;
  *(_QWORD *)(a1 + 64) = (a2 + 7 * v7) >> 3;
  *(_QWORD *)(a1 + 8LL * ((*(_DWORD *)(a1 + 72))++ & 7)) = a2;
  if ( a2 && a2 >= v7 )
  {
    if ( a2 >= a3 )
    {
      return -1LL;
    }
    return 0LL;
  }
  if ( a2 <= a3 )
  {
    return 0LL;
  }
  v9 = v7 - a2;
  v10 = a2 - a3;
  if ( v9 < 8 )
  {
    v9 = 8LL;
  }
  result = v10 / (v9 >> 3);
  if ( result >= 2 )
  {
    result -= 2LL;
  }
  return result;
}
