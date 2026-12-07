/*
 * XREFs of MiComputeAgingPercent
 * Callers:
 *     MiComputeHardAgingPercent
 *     MiUpdatePartitionMemoryUsage
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall MiComputeAgingPercent(__int64 a1, unsigned __int64 a2, __int64 a3, __int64 a4)
{
  unsigned __int64 v4; // r11
  unsigned int v5; // ebx
  unsigned __int64 v7; // r8
  unsigned int i; // r10d
  unsigned __int64 v9; // r8
  __int64 j; // rdx
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // r9
  unsigned __int64 result; // rax

  v4 = *(_QWORD *)(a4 + 64);
  v5 = 0;
  v7 = 4 * a3;
  for ( i = 5; v4 < v7; --i )
  {
    ++v5;
    if ( i == 1 )
    {
      break;
    }
    v4 += *(_QWORD *)(a4 + 8LL * i);
  }
  v9 = 0LL;
  for ( j = 0LL; (unsigned int)j < 8; j = (unsigned int)(j + 1) )
  {
    if ( v9 + *(_QWORD *)(a4 + 8 * j) < v9 )
    {
      v9 = -1LL;
      goto LABEL_11;
    }
    v9 += *(_QWORD *)(a4 + 8 * j);
  }
  if ( !v9 )
  {
    v9 = 1LL;
  }
LABEL_11:
  if ( a2 || v5 )
  {
    v11 = *(_QWORD *)(a1 + 18664);
    if ( !v11 )
    {
      v11 = 5000000LL;
    }
    v12 = 3 * (v11 >> 2);
    if ( a2 && v12 >= v5 * (v9 / a2) )
    {
      v12 = v5 * (v9 / a2);
    }
  }
  else
  {
    v12 = 0LL;
  }
  result = 1000LL;
  if ( v12 < v9 )
  {
    return 1000 * v12 / v9;
  }
  return result;
}
