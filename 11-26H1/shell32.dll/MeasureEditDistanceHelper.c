/*
 * XREFs of ?MeasureEditDistanceHelper@@YAHHH_NVSearchKeyIterator@@1W4EDITDISTANCEOPTIMIZE_FLAGS@@@Z
 * Callers:
 *     ?IsCompletedWithEditDistance@CSearchHistoryString@@QEBA_NPEBGAEBV1@PEAH@Z
 *     ?MeasureEditDistanceHelper@@YAHHH_NVSearchKeyIterator@@1W4EDITDISTANCEOPTIMIZE_FLAGS@@@Z
 * Callees:
 *     ?IsEqual@SearchKeyIterator@@QEBA_NAEBV1@@Z
 *     ?MeasureEditDistanceHelper@@YAHHH_NVSearchKeyIterator@@1W4EDITDISTANCEOPTIMIZE_FLAGS@@@Z
 *     ?Next@SearchKeyIterator@@QEAAXXZ
 */

__int64 __fastcall MeasureEditDistanceHelper(int a1, int a2, bool a3, __int128 *a4, SearchKeyIterator *a5, char a6)
{
  __int128 v10; // xmm6
  int v11; // edi
  __int128 v12; // xmm8
  __int64 v13; // xmm7_8
  __int64 v14; // xmm9_8
  bool IsEqual; // r12
  __int64 v16; // r8
  __int64 v17; // xmm1_8
  int v18; // eax
  __int64 v19; // xmm1_8
  int v20; // eax
  _QWORD v22[3]; // [rsp+30h] [rbp-D8h] BYREF
  _QWORD v23[3]; // [rsp+48h] [rbp-C0h] BYREF
  _QWORD v24[3]; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v25; // [rsp+78h] [rbp-90h]
  __int128 v26; // [rsp+88h] [rbp-80h] BYREF
  __int64 v27; // [rsp+98h] [rbp-70h]
  __int128 v28; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v29; // [rsp+B8h] [rbp-50h]
  __int128 v30; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v31; // [rsp+D8h] [rbp-30h]
  char v32; // [rsp+178h] [rbp+70h]

  v10 = *(_OWORD *)a5;
  v11 = 0x7FFFFFFF;
  v32 = 0;
  v12 = *a4;
  v13 = *((_QWORD *)a5 + 2);
  v14 = *((_QWORD *)a4 + 2);
  *(_OWORD *)&v23[1] = *(_OWORD *)a5;
  *(_OWORD *)&v22[1] = v12;
  v23[0] = v14;
  v24[0] = v13;
  while ( a2 <= a1
       && a2 < v11
       && *(_DWORD *)a4 < *((_DWORD *)a4 + 4)
       && *((_DWORD *)a4 + 1)
       && *(_DWORD *)a5 < *((_DWORD *)a5 + 4)
       && *((_DWORD *)a5 + 1) )
  {
    IsEqual = SearchKeyIterator::IsEqual((SearchKeyIterator *)a4, a5);
    if ( IsEqual )
    {
      v32 = 0;
    }
    else
    {
      if ( v32 )
      {
        if ( !SearchKeyIterator::IsEqual(a5, (const struct SearchKeyIterator *)&v22[1])
          || !SearchKeyIterator::IsEqual((SearchKeyIterator *)a4, (const struct SearchKeyIterator *)&v23[1]) )
        {
          a2 += a3 + 1;
        }
        v32 = 0;
      }
      else
      {
        v32 = 1;
        a2 += a3 + 1;
      }
      v12 = *a4;
      v10 = *(_OWORD *)a5;
      v14 = *((_QWORD *)a4 + 2);
      v13 = *((_QWORD *)a5 + 2);
      *(_OWORD *)&v22[1] = *a4;
      *(_OWORD *)&v23[1] = v10;
      v23[0] = v14;
      v24[0] = v13;
    }
    SearchKeyIterator::Next((SearchKeyIterator *)a4);
    SearchKeyIterator::Next(a5);
    a3 = !IsEqual;
    if ( !IsEqual )
    {
      if ( (a6 & 1) != 0 )
      {
        v17 = *((_QWORD *)a5 + 2);
        LOBYTE(v16) = !IsEqual;
        *(_OWORD *)&v24[1] = *(_OWORD *)a5;
        v25 = v17;
        v26 = v12;
        v27 = v14;
        v18 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64, __int128 *, _QWORD *, int, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD))MeasureEditDistanceHelper)(
                (unsigned int)a1,
                (unsigned int)a2,
                v16,
                &v26,
                &v24[1],
                1,
                v22[1],
                v22[2],
                v23[0],
                v23[1],
                v23[2],
                v24[0]);
        if ( v18 == a2 )
        {
          if ( v11 >= v18 )
          {
            v11 = v18;
          }
          break;
        }
        if ( v18 > a2 && v18 <= a1 && v11 >= v18 )
        {
          v11 = v18;
        }
      }
      if ( (a6 & 2) != 0 )
      {
        v19 = *((_QWORD *)a4 + 2);
        LOBYTE(v16) = !IsEqual;
        v30 = *a4;
        v28 = v10;
        v29 = v13;
        v31 = v19;
        v20 = MeasureEditDistanceHelper(
                (unsigned int)a1,
                (unsigned int)a2,
                v16,
                &v30,
                &v28,
                2,
                v22[1],
                v22[2],
                v23[0],
                v23[1],
                v23[2],
                v24[0],
                v24[1],
                v24[2],
                v25);
        if ( v20 == a2 )
        {
          if ( v11 >= v20 )
          {
            v11 = v20;
          }
          break;
        }
        if ( v20 > a2 && v20 <= a1 && v11 >= v20 )
        {
          v11 = v20;
        }
      }
    }
    a6 = 3;
  }
  if ( (*(_DWORD *)a5 >= *((_DWORD *)a5 + 4) || !*((_DWORD *)a5 + 1))
    && (*(_DWORD *)a4 < *((_DWORD *)a4 + 4) && *((_DWORD *)a4 + 1) || !a2) )
  {
    a2 = a1 + 1;
  }
  if ( a2 >= v11 )
  {
    return (unsigned int)v11;
  }
  return (unsigned int)a2;
}
