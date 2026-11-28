/*
 * XREFs of ?EnumerateItems@CTileLayoutGroup@@QEAAJAEBUCSegment1D@Geometry@@PEAV?$CSet@I@@_K@Z @ 0x18059B084
 * Callers:
 *     ?EnumerateItems@CTileLayout@@UEAAJAEBUCSegment1D@Geometry@@PEAV?$CSet@I@@_K@Z @ 0x1801182F0 (-EnumerateItems@CTileLayout@@UEAAJAEBUCSegment1D@Geometry@@PEAV-$CSet@I@@_K@Z.c)
 *     ??$EnumerateElements@V_lambda_1bba568d947fd4a2591a254269d27784_@@@?$CTileLayoutContainer@VCTileLayoutGroup@@@@QEBAJAEBUCSegment1D@Geometry@@V_lambda_1bba568d947fd4a2591a254269d27784_@@@Z @ 0x1801BF704 (--$EnumerateElements@V_lambda_1bba568d947fd4a2591a254269d27784_@@@-$CTileLayoutContainer@VCTileL.c)
 *     ?GetClosestItemToPoint@CTileLayout@@UEAAJAEBUCPoint@Geometry@@PEAI@Z @ 0x1805951E0 (-GetClosestItemToPoint@CTileLayout@@UEAAJAEBUCPoint@Geometry@@PEAI@Z.c)
 *     ?GetGroupWidthChangeAfterTileRemoval@CTileLayout@@UEAAHI_K_N@Z @ 0x180595890 (-GetGroupWidthChangeAfterTileRemoval@CTileLayout@@UEAAHI_K_N@Z.c)
 * Callees:
 *     ?Add@?$CSet@I@@QEAAJAEBI@Z @ 0x1802B3EFC (-Add@-$CSet@I@@QEAAJAEBI@Z.c)
 *     ?MoveNext@CIndexEnumerator@@QEAA_NXZ @ 0x180596BB0 (-MoveNext@CIndexEnumerator@@QEAA_NXZ.c)
 */

__int64 __fastcall CTileLayoutGroup::EnumerateItems(__int64 a1, _DWORD *a2, __int64 *a3, unsigned __int64 a4)
{
  __int64 v4; // rax
  int v5; // r10d
  unsigned __int64 v10; // rax
  int *v11; // rdx
  __m128i v13; // [rsp+20h] [rbp-38h]
  _DWORD v14[3]; // [rsp+30h] [rbp-28h] BYREF
  int v15; // [rsp+3Ch] [rbp-1Ch]
  char v16; // [rsp+40h] [rbp-18h]
  int v17; // [rsp+60h] [rbp+8h] BYREF

  v4 = *(_QWORD *)(a1 + 16);
  v5 = 0;
  if ( v4 )
  {
    v14[0] = 0;
    v16 = 0;
    v15 = -1;
    v14[1] = v4;
    v14[2] = 1;
    do
    {
      if ( !CIndexEnumerator::MoveNext((CIndexEnumerator *)v14) )
        break;
      if ( a4 )
      {
        v10 = *a3;
        if ( *a3 )
          v10 = *(unsigned int *)v10;
        if ( v10 >= a4 )
          break;
      }
      v11 = *(int **)(*(_QWORD *)(a1 + 8) + 8LL * v15);
      v13 = *(__m128i *)(v11 + 18);
      if ( *a2 < _mm_cvtsi128_si32(_mm_srli_si128(v13, 8)) && a2[1] > v13.m128i_i32[0] )
      {
        v17 = *v11;
        v5 = CSet<unsigned int>::Add(a3, (__int64)&v17);
      }
    }
    while ( v5 >= 0 );
  }
  return (unsigned int)v5;
}
