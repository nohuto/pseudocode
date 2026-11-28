/*
 * XREFs of ?EnumerateItems@CTileLayout@@UEAAJAEBUCSegment1D@Geometry@@PEAV?$CSet@I@@_K@Z @ 0x1801182F0
 * Callers:
 *     ?_GetVisibleTiles@CTileController@@AEAAJPEAV?$CSet@I@@@Z @ 0x180115644 (-_GetVisibleTiles@CTileController@@AEAAJPEAV-$CSet@I@@@Z.c)
 *     ?_UpdateTileLayering@CTileController@@AEAAJXZ @ 0x180115748 (-_UpdateTileLayering@CTileController@@AEAAJXZ.c)
 *     ?_PerformRealization@CTileController@@AEAAJW4REALIZATION_FLAGS@@@Z @ 0x180115EA0 (-_PerformRealization@CTileController@@AEAAJW4REALIZATION_FLAGS@@@Z.c)
 *     ?_GetScrollPosition@CTileController@@AEAAJPEAI_N@Z @ 0x180116A40 (-_GetScrollPosition@CTileController@@AEAAJPEAI_N@Z.c)
 *     ?EnumerateItems@CTileLayout@@W7EAAJAEBUCSegment1D@Geometry@@PEAV?$CSet@I@@_K@Z @ 0x180161750 (-EnumerateItems@CTileLayout@@W7EAAJAEBUCSegment1D@Geometry@@PEAV-$CSet@I@@_K@Z.c)
 * Callees:
 *     ?EnumerateItems@?$CTileLayoutContainer@VCTileLayoutGroup@@@@QEBAJAEBUCSegment1D@Geometry@@PEAV?$CSet@I@@_K@Z @ 0x1801BF7F8 (-EnumerateItems@-$CTileLayoutContainer@VCTileLayoutGroup@@@@QEBAJAEBUCSegment1D@Geometry@@PEAV-$.c)
 *     ??$BinarySearch@V?$CCoSimpleArray@PEAVCTileLayoutGroup@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVCTileLayoutGroup@@@@@@JP6AHPEBVCTileLayoutGroup@@H@Z@SimpleArrayAlgorithms@@YAJAEBV?$CCoSimpleArray@PEAVCTileLayoutGroup@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVCTileLayoutGroup@@@@@@AEBJP6AHPEBVCTileLayoutGroup@@H@ZPEA_K@Z @ 0x180592978 (--$BinarySearch@V-$CCoSimpleArray@PEAVCTileLayoutGroup@@$0PPPPPPPO@V-$CSimpleArrayStandardCompar.c)
 *     ?MoveNext@CIndexEnumerator@@QEAA_NXZ @ 0x180596BB0 (-MoveNext@CIndexEnumerator@@QEAA_NXZ.c)
 *     ?EnumerateItems@CTileLayoutGroup@@QEAAJAEBUCSegment1D@Geometry@@PEAV?$CSet@I@@_K@Z @ 0x18059B084 (-EnumerateItems@CTileLayoutGroup@@QEAAJAEBUCSegment1D@Geometry@@PEAV-$CSet@I@@_K@Z.c)
 */

__int64 __fastcall CTileLayout::EnumerateItems(__int64 a1, _DWORD *a2, _QWORD *a3, unsigned __int64 a4)
{
  unsigned int v4; // ebx
  _QWORD *v8; // r14
  __int64 v10; // r8
  int v11; // ecx
  unsigned __int64 v12; // rax
  __int64 v13; // rcx
  unsigned __int64 v14; // rax
  int v15; // eax
  int v16; // eax
  _QWORD v17[3]; // [rsp+20h] [rbp-30h] BYREF
  _DWORD v18[3]; // [rsp+38h] [rbp-18h] BYREF
  int v19; // [rsp+44h] [rbp-Ch]
  char v20; // [rsp+48h] [rbp-8h]
  unsigned __int64 v21; // [rsp+70h] [rbp+20h] BYREF

  v4 = 0;
  if ( *(_BYTE *)(a1 + 28) )
  {
    return (unsigned int)-2147418113;
  }
  else if ( *(_DWORD *)(a1 + 24) == 1 )
  {
    v21 = __PAIR64__(*(_DWORD *)(a1 + 496) - *a2, *(_DWORD *)(a1 + 496) - a2[1]);
    return (unsigned int)CTileLayoutContainer<CTileLayoutGroup>::EnumerateItems(a1 + 64, &v21);
  }
  else
  {
    v8 = (_QWORD *)(a1 + 64);
    v17[1] = a4;
    v17[2] = a3;
    if ( *(_QWORD *)(a1 + 72) )
    {
      SimpleArrayAlgorithms::BinarySearch<CCoSimpleArray<CTileLayoutGroup *,4294967294,CSimpleArrayStandardCompareHelper<CTileLayoutGroup *>>,long,int (*)(CTileLayoutGroup const *,int)>(
        a1 + 64,
        a2,
        a3,
        v17);
      SimpleArrayAlgorithms::BinarySearch<CCoSimpleArray<CTileLayoutGroup *,4294967294,CSimpleArrayStandardCompareHelper<CTileLayoutGroup *>>,long,int (*)(CTileLayoutGroup const *,int)>(
        v8,
        a2 + 1,
        v10,
        &v21);
      v11 = v21;
      v12 = v8[1] - 1LL;
      v20 = 0;
      v18[2] = 1;
      if ( v21 >= v12 )
        v11 = v12;
      v18[1] = v11 + 1;
      v18[0] = v17[0];
      v19 = LODWORD(v17[0]) - 1;
      do
      {
        if ( !CIndexEnumerator::MoveNext((CIndexEnumerator *)v18) )
          break;
        v13 = *(_QWORD *)(*v8 + 8LL * v19);
        if ( a4 )
        {
          v14 = *a3 ? *(unsigned int *)*a3 : 0LL;
          if ( v14 >= a4 )
            break;
        }
        v21 = *(_QWORD *)a2;
        v15 = -HIDWORD(*(_QWORD *)(v13 + 76));
        LODWORD(v21) = v21 - HIDWORD(*(_QWORD *)(v13 + 76));
        HIDWORD(v21) += v15;
        v16 = CTileLayoutGroup::EnumerateItems(v13, &v21, a3, a4);
        if ( v16 == 1 )
          break;
      }
      while ( v16 >= 0 );
    }
  }
  return v4;
}
