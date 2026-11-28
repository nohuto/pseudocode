/*
 * XREFs of NtfsSetBitmapBitsFromScb @ 0x1C0185E48
 * Callers:
 *     NtfsSetBitmapBits @ 0x1C0185B7C (NtfsSetBitmapBits.c)
 * Callees:
 *     NtfsLookupRealAllocation @ 0x1C000BD60 (NtfsLookupRealAllocation.c)
 *     NtfsPreloadAllocation @ 0x1C00BCE5C (NtfsPreloadAllocation.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00E0D60 (NtfsUpdateScbFromAttribute.c)
 */

__int64 __fastcall NtfsSetBitmapBitsFromScb(__int64 a1, __int64 a2, __int64 a3, __int64 *a4, int a5, _BYTE *a6)
{
  __int64 v9; // rdi
  __int64 result; // rax
  __int64 v11; // rsi
  __int64 v12; // r15
  _BYTE *v13; // r12
  __int64 v14; // r8
  __int64 v15; // r9
  LONGLONG v16; // rdx
  __int64 v17; // r9
  unsigned int v18; // r10d
  int v19; // r11d
  char v20; // dl
  unsigned __int8 v21; // dl
  char v22; // dl
  int v23[2]; // [rsp+40h] [rbp-38h] BYREF
  __int64 v24; // [rsp+48h] [rbp-30h]
  LONGLONG SectorCountFromLbn; // [rsp+88h] [rbp+10h] BYREF

  if ( (*(_DWORD *)(a2 + 184) & 0x200) == 0 )
    NtfsUpdateScbFromAttribute(a1, a2, a3, (int)a4);
  v24 = (__int64)(*(_QWORD *)(a2 + 32) + *(unsigned int *)(*(_QWORD *)(a2 + 176) + 464LL)) >> *(_BYTE *)(*(_QWORD *)(a2 + 176) + 472LL);
  v9 = v24;
  result = NtfsPreloadAllocation(a1, a2, 0LL, 0x7FFFFFFFFFFFFFFFLL);
  v11 = 0LL;
  v12 = (unsigned int)(8 * a5);
  if ( v24 > 0 )
  {
    v13 = a6;
    do
    {
      result = NtfsLookupRealAllocation(a1, a2, v11, (LONGLONG *)v23, &SectorCountFromLbn, 0LL, 0LL);
      v14 = SectorCountFromLbn;
      if ( SectorCountFromLbn + v11 < v11 )
        break;
      v11 += SectorCountFromLbn;
      if ( (_BYTE)result )
      {
        v15 = *(_QWORD *)v23;
        v16 = *(_QWORD *)v23 + SectorCountFromLbn;
        if ( *(_QWORD *)v23 + SectorCountFromLbn >= *(__int64 *)v23 )
        {
          result = *a4;
          if ( v16 > *a4 && *(__int64 *)v23 < v12 + result )
          {
            if ( *(__int64 *)v23 >= result )
            {
              if ( *(__int64 *)v23 > result && v16 > v12 + result )
                v14 = result + (unsigned int)v12 - *(_QWORD *)v23;
            }
            else
            {
              v17 = *(_QWORD *)v23 - result;
              *(_QWORD *)v23 = *a4;
              v14 = v17 + SectorCountFromLbn;
              v15 = result;
            }
            if ( v14 > (unsigned int)v12 )
              v14 = (unsigned int)v12;
            v18 = v15 - result;
            SectorCountFromLbn = v14;
            if ( v14 )
            {
              do
              {
                v19 = v18 & 7;
                if ( (v18 & 7) != 0 )
                {
                  if ( v14 < 8 )
                    v20 = (1 << v14) - 1;
                  else
                    v20 = -1;
                  v21 = v20 << v19;
                  *v13 = 1;
                  *((_BYTE *)a4 + ((unsigned __int64)v18 >> 3) + 16) |= v21;
                  *v13 = 0;
                  v14 -= (v21 & 1)
                       + (v21 >> 7)
                       + ((v21 >> 1) & 1)
                       + ((v21 >> 2) & 1)
                       + ((v21 >> 3) & 1)
                       + ((v21 >> 4) & 1)
                       + ((v21 >> 5) & 1)
                       + ((v21 >> 6) & 1u);
                  v15 += (unsigned int)(8 - v19);
                  result = (unsigned int)(8 - v19);
                  v18 += result;
                }
                else
                {
                  if ( v14 < 8 )
                    v22 = (1 << v14) - 1;
                  else
                    v22 = -1;
                  *v13 = 1;
                  *((_BYTE *)a4 + ((unsigned __int64)v18 >> 3) + 16) |= v22;
                  result = v14;
                  *v13 = 0;
                  if ( v14 > 8 )
                    result = 8LL;
                  v18 += 8;
                  v14 -= result;
                  v15 += 8LL;
                }
                *(_QWORD *)v23 = v15;
                SectorCountFromLbn = v14;
              }
              while ( v14 );
              v9 = v24;
            }
          }
        }
      }
    }
    while ( v11 < v9 );
  }
  return result;
}
