/*
 * XREFs of ??$EnumerateElements@V_lambda_1bba568d947fd4a2591a254269d27784_@@@?$CTileLayoutContainer@VCTileLayoutGroup@@@@QEBAJAEBUCSegment1D@Geometry@@V_lambda_1bba568d947fd4a2591a254269d27784_@@@Z @ 0x1801BF704
 * Callers:
 *     ?EnumerateItems@?$CTileLayoutContainer@VCTileLayoutGroup@@@@QEBAJAEBUCSegment1D@Geometry@@PEAV?$CSet@I@@_K@Z @ 0x1801BF7F8 (-EnumerateItems@-$CTileLayoutContainer@VCTileLayoutGroup@@@@QEBAJAEBUCSegment1D@Geometry@@PEAV-$.c)
 * Callees:
 *     ??$BinarySearch@V?$CCoSimpleArray@PEAVCTileLayoutGroup@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVCTileLayoutGroup@@@@@@JP6AHPEBVCTileLayoutGroup@@H@Z@SimpleArrayAlgorithms@@YAJAEBV?$CCoSimpleArray@PEAVCTileLayoutGroup@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVCTileLayoutGroup@@@@@@AEBJP6AHPEBVCTileLayoutGroup@@H@ZPEA_K@Z @ 0x180592978 (--$BinarySearch@V-$CCoSimpleArray@PEAVCTileLayoutGroup@@$0PPPPPPPO@V-$CSimpleArrayStandardCompar.c)
 *     ?MoveNext@CIndexEnumerator@@QEAA_NXZ @ 0x180596BB0 (-MoveNext@CIndexEnumerator@@QEAA_NXZ.c)
 *     ?EnumerateItems@CTileLayoutGroup@@QEAAJAEBUCSegment1D@Geometry@@PEAV?$CSet@I@@_K@Z @ 0x18059B084 (-EnumerateItems@CTileLayoutGroup@@QEAAJAEBUCSegment1D@Geometry@@PEAV-$CSet@I@@_K@Z.c)
 */

__int64 __fastcall CTileLayoutContainer<CTileLayoutGroup>::EnumerateElements<_lambda_1bba568d947fd4a2591a254269d27784_>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v6; // r8
  int v7; // ecx
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // r9
  unsigned int *v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // r8
  int v14; // eax
  _DWORD v16[3]; // [rsp+20h] [rbp-20h] BYREF
  int v17; // [rsp+2Ch] [rbp-14h]
  char v18; // [rsp+30h] [rbp-10h]
  unsigned __int64 v19; // [rsp+60h] [rbp+20h] BYREF
  __int64 v20; // [rsp+78h] [rbp+38h] BYREF

  if ( a1[1] )
  {
    SimpleArrayAlgorithms::BinarySearch<CCoSimpleArray<CTileLayoutGroup *,4294967294,CSimpleArrayStandardCompareHelper<CTileLayoutGroup *>>,long,int (*)(CTileLayoutGroup const *,int)>(
      a1,
      a2,
      a3,
      &v20);
    SimpleArrayAlgorithms::BinarySearch<CCoSimpleArray<CTileLayoutGroup *,4294967294,CSimpleArrayStandardCompareHelper<CTileLayoutGroup *>>,long,int (*)(CTileLayoutGroup const *,int)>(
      a1,
      a2 + 4,
      v6,
      &v19);
    v7 = v19;
    v8 = a1[1] - 1LL;
    v18 = 0;
    v16[2] = 1;
    if ( v19 >= v8 )
      v7 = v8;
    v16[1] = v7 + 1;
    v16[0] = v20;
    v17 = v20 - 1;
    do
    {
      if ( !CIndexEnumerator::MoveNext((CIndexEnumerator *)v16) )
        break;
      v9 = **(_QWORD **)a3;
      if ( v9 )
      {
        v10 = ***(unsigned int ****)(a3 + 8);
        if ( v10 )
          v10 = (unsigned int *)*v10;
        if ( (unsigned __int64)v10 >= v9 )
          break;
      }
      v11 = *(_QWORD *)(*a1 + 8LL * v17);
      v12 = *(_QWORD *)(v11 + 76);
      v13 = **(_QWORD **)(a3 + 8);
      v19 = **(_QWORD **)(a3 + 16);
      LODWORD(v19) = v19 - HIDWORD(v12);
      HIDWORD(v19) -= HIDWORD(v12);
      v14 = CTileLayoutGroup::EnumerateItems(v11, &v19, v13, v9);
      if ( v14 == 1 )
        break;
    }
    while ( v14 >= 0 );
  }
  return 0LL;
}
