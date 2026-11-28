/*
 * XREFs of ??$EnumerateElements@V_lambda_95897f55df7a198a244ec15d33c38993_@@@?$CTileLayoutContainer@VCTileLayoutGroup@@@@QEBAJAEBUCSegment1D@Geometry@@V_lambda_95897f55df7a198a244ec15d33c38993_@@@Z @ 0x180592E88
 * Callers:
 *     ?GetTowersInHorizontalSegment@CTileLayout@@UEAAJAEBUCSegment1D@Geometry@@PEAV?$CCoSimpleArray@UCGroupTowerTuple@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UCGroupTowerTuple@@@@@@@Z @ 0x180596870 (-GetTowersInHorizontalSegment@CTileLayout@@UEAAJAEBUCSegment1D@Geometry@@PEAV-$CCoSimpleArray@UC.c)
 * Callees:
 *     ??$BinarySearch@V?$CCoSimpleArray@PEAVCTileLayoutGroup@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVCTileLayoutGroup@@@@@@JP6AHPEBVCTileLayoutGroup@@H@Z@SimpleArrayAlgorithms@@YAJAEBV?$CCoSimpleArray@PEAVCTileLayoutGroup@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVCTileLayoutGroup@@@@@@AEBJP6AHPEBVCTileLayoutGroup@@H@ZPEA_K@Z @ 0x180592978 (--$BinarySearch@V-$CCoSimpleArray@PEAVCTileLayoutGroup@@$0PPPPPPPO@V-$CSimpleArrayStandardCompar.c)
 *     _lambda_95897f55df7a198a244ec15d33c38993_::operator() @ 0x180593440 (_lambda_95897f55df7a198a244ec15d33c38993_--operator().c)
 *     ?MoveNext@CIndexEnumerator@@QEAA_NXZ @ 0x180596BB0 (-MoveNext@CIndexEnumerator@@QEAA_NXZ.c)
 */

__int64 __fastcall CTileLayoutContainer<CTileLayoutGroup>::EnumerateElements<_lambda_95897f55df7a198a244ec15d33c38993_>(
        _QWORD *a1,
        unsigned int *a2,
        __int64 a3)
{
  __int64 v6; // r8
  int v7; // ecx
  unsigned __int64 v8; // rax
  __int64 v9; // rdx
  int v10; // eax
  _DWORD v12[3]; // [rsp+20h] [rbp-28h] BYREF
  int v13; // [rsp+2Ch] [rbp-1Ch]
  char v14; // [rsp+30h] [rbp-18h]
  unsigned __int64 v15; // [rsp+50h] [rbp+8h] BYREF
  unsigned __int64 v16; // [rsp+68h] [rbp+20h] BYREF

  if ( a1[1] )
  {
    SimpleArrayAlgorithms::BinarySearch<CCoSimpleArray<CTileLayoutGroup *,4294967294,CSimpleArrayStandardCompareHelper<CTileLayoutGroup *>>,long,int (*)(CTileLayoutGroup const *,int)>(
      a1,
      a2,
      a3,
      &v16);
    SimpleArrayAlgorithms::BinarySearch<CCoSimpleArray<CTileLayoutGroup *,4294967294,CSimpleArrayStandardCompareHelper<CTileLayoutGroup *>>,long,int (*)(CTileLayoutGroup const *,int)>(
      a1,
      a2 + 1,
      v6,
      &v15);
    v7 = v15;
    v8 = a1[1] - 1LL;
    v14 = 0;
    v12[2] = 1;
    if ( v15 >= v8 )
      v7 = v8;
    v12[1] = v7 + 1;
    v12[0] = v16;
    v13 = v16 - 1;
    do
    {
      if ( !CIndexEnumerator::MoveNext((CIndexEnumerator *)v12) )
        break;
      v10 = lambda_95897f55df7a198a244ec15d33c38993_::operator()(a3, v9, *(_QWORD *)(*a1 + 8LL * v13));
      if ( v10 == 1 )
        break;
    }
    while ( v10 >= 0 );
  }
  return 0LL;
}
