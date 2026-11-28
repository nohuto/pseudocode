/*
 * XREFs of ?IsCompletedWithEditDistance@CSearchHistoryString@@QEBA_NPEBGAEBV1@PEAH@Z @ 0x18052F300
 * Callers:
 *     ?_SearchForMruItems@CSearchHistorySuggestionsTask@@QEAAJAEBV?$CAutoArrayMemPtr@VCSearchHistoryString@@@@AEAV?$CCoSimpleArray@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@@@@@@Z @ 0x18052FEDC (-_SearchForMruItems@CSearchHistorySuggestionsTask@@QEAAJAEBV-$CAutoArrayMemPtr@VCSearchHistorySt.c)
 * Callees:
 *     ?Next@SearchKeyIterator@@QEAAXXZ @ 0x18052F3F8 (-Next@SearchKeyIterator@@QEAAXXZ.c)
 *     ?GetSearchKeyFlags@@YA?AW4SEARCHKEY_FLAGS@@PEBG@Z @ 0x180585274 (-GetSearchKeyFlags@@YA-AW4SEARCHKEY_FLAGS@@PEBG@Z.c)
 *     ?MeasureEditDistanceHelper@@YAHHH_NVSearchKeyIterator@@1W4EDITDISTANCEOPTIMIZE_FLAGS@@@Z @ 0x18058554C (-MeasureEditDistanceHelper@@YAHHH_NVSearchKeyIterator@@1W4EDITDISTANCEOPTIMIZE_FLAGS@@@Z.c)
 */

bool __fastcall CSearchHistoryString::IsCompletedWithEditDistance(
        CSearchHistoryString *this,
        const unsigned __int16 *a2,
        const struct CSearchHistoryString *a3,
        int *a4)
{
  int SearchKeyFlags; // eax
  unsigned int v8; // eax
  __int64 v9; // r9
  unsigned int v10; // r10d
  __int16 v11; // r9
  __int64 v12; // rax
  int v13; // ebx
  bool result; // al
  int v15; // eax
  __int128 v16; // [rsp+30h] [rbp-29h] BYREF
  unsigned __int64 v17; // [rsp+40h] [rbp-19h]
  __int64 v18; // [rsp+50h] [rbp-9h] BYREF
  __int64 v19; // [rsp+58h] [rbp-1h]
  __int64 v20; // [rsp+60h] [rbp+7h]
  __int128 v21; // [rsp+70h] [rbp+17h] BYREF
  unsigned __int64 v22; // [rsp+80h] [rbp+27h]

  *a4 = 0x7FFFFFFF;
  SearchKeyFlags = GetSearchKeyFlags(a2);
  v19 = *((_QWORD *)this + 1);
  LODWORD(v20) = *((_DWORD *)this + 4);
  v18 = 0LL;
  HIDWORD(v20) = SearchKeyFlags;
  SearchKeyIterator::Next((SearchKeyIterator *)&v18);
  v8 = *((_DWORD *)a3 + 4);
  *((_QWORD *)&v16 + 1) = *((_QWORD *)a3 + 1);
  *(_QWORD *)&v16 = v9;
  v17 = __PAIR64__(v10, v8);
  SearchKeyIterator::Next((SearchKeyIterator *)&v16);
  v12 = -1LL;
  do
    ++v12;
  while ( *(_WORD *)(*(_QWORD *)this + 2 * v12) != v11 );
  v13 = (int)v12 / 4;
  result = v11;
  if ( v13 > 0 )
  {
    v21 = v16;
    if ( v13 >= 10 )
      v13 = 10;
    v22 = v17;
    v15 = MeasureEditDistanceHelper((unsigned int)v13, 0LL, 0LL, &v16, &v21, 3, v18, v19, v20);
    *a4 = v15;
    return v15 <= v13;
  }
  return result;
}
