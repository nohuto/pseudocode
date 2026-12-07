/*
 * XREFs of EmonReserveProfileResources
 * Callers:
 *     <none>
 * Callees:
 *     EmonAllocateResources
 *     EmonGetCountersBitmap
 *     HalpPmuGetNumberOfReservedCounters
 */

__int64 __fastcall EmonReserveProfileResources(__int64 a1, _DWORD *a2, __int64 *a3, _DWORD *a4)
{
  unsigned int Number; // ebx
  __int64 v6; // rbp
  unsigned int v9; // r12d
  __int64 v10; // r15
  unsigned __int64 v11; // rsi
  unsigned __int64 v12; // rsi
  int v13; // r11d
  __int64 v14; // r10
  __int64 i; // r9
  int v16; // ecx
  int v17; // ecx
  int v18; // ecx
  int v19; // ecx
  unsigned int v20; // ecx
  unsigned int v21; // r8d
  unsigned int v22; // eax
  int Resources; // ebx

  *a3 = -1LL;
  Number = KeGetPcr()->Prcb.Number;
  v6 = 0LL;
  v9 = 1701736270;
  v10 = 0LL;
  v11 = (unsigned __int64)(unsigned int)EmonGetCountersBitmap(Number, 1) << 32;
  v12 = (unsigned int)EmonGetCountersBitmap(Number, 0) | v11;
  if ( a2 )
  {
    v13 = 0;
    v14 = 0LL;
    for ( i = 0LL; (unsigned int)i < *a2; i = (unsigned int)(i + 1) )
    {
      v16 = a2[6 * i + 2];
      if ( v16 )
      {
        v17 = v16 - 1;
        if ( v17 )
        {
          v18 = v17 - 2;
          if ( v18 )
          {
            v19 = v18 - 1;
            if ( v19 )
            {
              if ( v19 != 1 )
              {
                return 3221225659LL;
              }
              if ( v13 )
              {
                return 3221225485LL;
              }
              v9 = a2[6 * i + 4];
              v13 = 1;
            }
            else
            {
              if ( !EmonPebsAvailable )
              {
                return 3221225659LL;
              }
              if ( !EmonPebsEntrySize && !a2[6 * i + 6] || !a2[6 * i + 7] )
              {
                return 3221225485LL;
              }
              v10 = (__int64)&a2[6 * i + 4];
            }
          }
          else
          {
            if ( (unsigned int)EmonVersion < 2 )
            {
              return 3221225659LL;
            }
            if ( v6 )
            {
              return 3221225485LL;
            }
            v6 = *(_QWORD *)&a2[6 * i + 4];
          }
        }
        else
        {
          v20 = a2[6 * i + 5];
          if ( v20 > 0x3F )
          {
            return 3221225485LL;
          }
          v21 = a2[6 * i + 4];
          if ( v20 < v21 )
          {
            return 3221225485LL;
          }
          v14 |= ((1LL << ((unsigned __int8)v20 - (unsigned __int8)v21 + 1)) - 1) << v21;
        }
      }
      else
      {
        v22 = a2[6 * i + 4];
        if ( v22 > 0x3F )
        {
          return 3221225485LL;
        }
        v14 |= 1LL << v22;
      }
    }
  }
  else
  {
    v14 = v12;
  }
  if ( (v14 & v12) != v14 )
  {
    return 3221225485LL;
  }
  Resources = EmonAllocateResources(v14, v6, a1, v10, v9, a3);
  if ( Resources >= 0 )
  {
    *a4 = HalpPmuGetNumberOfReservedCounters(*a3);
  }
  return (unsigned int)Resources;
}
