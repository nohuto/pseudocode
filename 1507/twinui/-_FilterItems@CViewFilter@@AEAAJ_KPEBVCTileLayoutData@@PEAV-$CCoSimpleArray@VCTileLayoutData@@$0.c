/*
 * XREFs of ?_FilterItems@CViewFilter@@AEAAJ_KPEBVCTileLayoutData@@PEAV?$CCoSimpleArray@VCTileLayoutData@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VCTileLayoutData@@@@@@@Z @ 0x180123F54
 * Callers:
 *     ?OnItemsAdded@CViewFilter@@UEAAJ_KPEBVCTileLayoutData@@@Z @ 0x180124030 (-OnItemsAdded@CViewFilter@@UEAAJ_KPEBVCTileLayoutData@@@Z.c)
 *     ?OnCollectionRefreshed@CViewFilter@@UEAAJ_KPEBVCTileLayoutData@@@Z @ 0x1802B4C10 (-OnCollectionRefreshed@CViewFilter@@UEAAJ_KPEBVCTileLayoutData@@@Z.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@VCTileLayoutData@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VCTileLayoutData@@@@V?$CSimpleArrayStandardCompareHelper@VCTileLayoutData@@@@V?$CSimpleArrayStandardMergeHelper@VCTileLayoutData@@@@@@QEAAJ_K0@Z @ 0x1800A6C14 (-_EnsureCapacity@-$CTSimpleArray@VCTileLayoutData@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@VCTileLayoutD.c)
 */

__int64 __fastcall CViewFilter::_FilterItems(__int64 a1, unsigned __int64 a2, __int64 a3, _QWORD *a4)
{
  int v6; // r8d
  unsigned __int64 v8; // rsi
  int v10; // eax
  __int64 v12; // rdx
  __int64 v13; // rdx

  v6 = 0;
  v8 = 0LL;
  do
  {
    if ( v8 >= a2 )
      break;
    v10 = *(_DWORD *)(a1 + 32);
    if ( v10 == -1 || *(_DWORD *)(a3 + 32) == v10 )
    {
      v12 = a4[1];
      v6 = 0;
      if ( v12 != a4[3]
        || (v6 = CTSimpleArray<CTileLayoutData,4294967294,CTPolicyCoTaskMem<CTileLayoutData>,CSimpleArrayStandardCompareHelper<CTileLayoutData>,CSimpleArrayStandardMergeHelper<CTileLayoutData>>::_EnsureCapacity(
                   (__int64)a4,
                   v12 + 1,
                   0LL),
            v6 >= 0) )
      {
        ++a4[1];
        v13 = 56LL * a4[1] + *a4 - 56LL;
        if ( v13 )
        {
          *(_OWORD *)v13 = *(_OWORD *)a3;
          *(_OWORD *)(v13 + 16) = *(_OWORD *)(a3 + 16);
          *(_OWORD *)(v13 + 32) = *(_OWORD *)(a3 + 32);
          *(_QWORD *)(v13 + 48) = *(_QWORD *)(a3 + 48);
        }
      }
    }
    ++v8;
    a3 += 56LL;
  }
  while ( v6 >= 0 );
  return (unsigned int)v6;
}
