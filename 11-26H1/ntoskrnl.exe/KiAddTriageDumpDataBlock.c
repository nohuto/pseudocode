/*
 * XREFs of KiAddTriageDumpDataBlock
 * Callers:
 *     KeAddTriageDumpDataBlock
 *     KiAddTriageDumpDataBlock
 * Callees:
 *     KiAddTriageDumpDataBlock
 *     KiCheckRangeOverlap
 */

__int64 __fastcall KiAddTriageDumpDataBlock(_DWORD *a1, unsigned __int64 a2, unsigned __int64 a3, int a4)
{
  unsigned int v4; // edi
  unsigned __int64 v8; // r10
  __int64 i; // rsi
  __int64 v10; // rdx
  unsigned __int64 v11; // r9
  unsigned int v12; // eax
  unsigned __int64 v14; // [rsp+20h] [rbp-48h] BYREF
  unsigned __int64 v15; // [rsp+28h] [rbp-40h]
  unsigned __int64 v16[7]; // [rsp+30h] [rbp-38h] BYREF

  v4 = 0;
  v14 = a2;
  v15 = a3;
  v8 = a3;
  *(_OWORD *)v16 = 0LL;
  if ( a3 )
  {
    for ( i = 0LL; (unsigned int)i < a1[4]; i = (unsigned int)(i + 1) )
    {
      v10 = 4LL * (unsigned int)i;
      v11 = *(_QWORD *)&a1[v10 + 12];
      if ( v14 < v11 + *(_QWORD *)&a1[v10 + 14] && v14 + a3 > v11 )
      {
        if ( KiCheckRangeOverlap(&v14, (unsigned __int64 *)&a1[v10 + 12], v16) )
        {
          v12 = KiAddTriageDumpDataBlock(a1, v16[0], v16[1], (unsigned int)++a4);
          v8 = v15;
          v4 = v12;
          if ( !v15 )
          {
            return v4;
          }
        }
        else
        {
          v8 = v15;
        }
      }
    }
    if ( v8 )
    {
      if ( a1[4] == a1[5] )
      {
        return (unsigned int)-1073741789;
      }
      else if ( a3 <= (unsigned int)(a1[7] - a1[6]) )
      {
        *(_QWORD *)&a1[4 * i + 12] = v14;
        *(_QWORD *)&a1[4 * (unsigned int)i + 14] = v8;
        ++a1[4];
        a1[6] += v8;
      }
      else
      {
        return (unsigned int)-1073741670;
      }
    }
  }
  return v4;
}
