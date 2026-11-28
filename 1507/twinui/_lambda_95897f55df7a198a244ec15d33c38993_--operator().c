/*
 * XREFs of _lambda_95897f55df7a198a244ec15d33c38993_::operator() @ 0x180593440
 * Callers:
 *     ??$EnumerateElements@V_lambda_95897f55df7a198a244ec15d33c38993_@@@?$CTileLayoutContainer@VCTileLayoutGroup@@@@QEBAJAEBUCSegment1D@Geometry@@V_lambda_95897f55df7a198a244ec15d33c38993_@@@Z @ 0x180592E88 (--$EnumerateElements@V_lambda_95897f55df7a198a244ec15d33c38993_@@@-$CTileLayoutContainer@VCTileL.c)
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ @ 0x18012739C (-RemoveAll@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHel.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@U_GUID@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@U_GUID@@@@V?$CSimpleArrayStandardCompareHelper@U_GUID@@@@V?$CSimpleArrayStandardMergeHelper@U_GUID@@@@@@QEAAJ_K0@Z @ 0x1804ECFE0 (-_EnsureCapacity@-$CTSimpleArray@U_GUID@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@U_GUID@@@@V-$CSimpleArr.c)
 *     ?GetTowersInHorizontalSegment@CTileLayoutGroup@@QEAAJAEBUCSegment1D@Geometry@@AEBVCTileLayoutMetrics@@PEAV?$CCoSimpleArray@I$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@I@@@@@Z @ 0x18059BD74 (-GetTowersInHorizontalSegment@CTileLayoutGroup@@QEAAJAEBUCSegment1D@Geometry@@AEBVCTileLayoutMet.c)
 */

__int64 __fastcall lambda_95897f55df7a198a244ec15d33c38993_::operator()(__int64 a1, __int64 a2, CTileLayoutGroup *a3)
{
  unsigned int TowersInHorizontalSegment; // edi
  _QWORD v5[4]; // [rsp+30h] [rbp-20h] BYREF

  memset(v5, 0, sizeof(v5));
  TowersInHorizontalSegment = CTileLayoutGroup::GetTowersInHorizontalSegment(a3);
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)v5);
  return TowersInHorizontalSegment;
}
