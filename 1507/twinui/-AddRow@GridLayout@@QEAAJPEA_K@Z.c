/*
 * XREFs of ?AddRow@GridLayout@@QEAAJPEA_K@Z @ 0x1800A4108
 * Callers:
 *     ?_AssignItemsToRows@GridLayoutFactory@@AEAAJAEAVGridLayout@@AEBUCSize@Geometry@@@Z @ 0x1800A3288 (-_AssignItemsToRows@GridLayoutFactory@@AEAAJAEAVGridLayout@@AEBUCSize@Geometry@@@Z.c)
 *     _lambda_2596ab2dfc49029f5c04ce568e2f9bcb_::operator() @ 0x1800A3CA4 (_lambda_2596ab2dfc49029f5c04ce568e2f9bcb_--operator().c)
 * Callees:
 *     ??$_Add@$$QEAVGridRow@@@?$CTSimpleArray@VGridRow@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VGridRow@@@@V?$CSimpleArrayStandardCompareHelper@VGridRow@@@@V?$CSimpleArrayStandardMergeHelper@VGridRow@@@@@@QEAAJ$$QEAVGridRow@@PEA_K@Z @ 0x1800A6D14 (--$_Add@$$QEAVGridRow@@@-$CTSimpleArray@VGridRow@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@VGridRow@@@@V-.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

__int64 __fastcall GridLayout::AddRow(GridLayout *this, unsigned __int64 *a2)
{
  _DWORD v3[2]; // [rsp+20h] [rbp-48h] BYREF
  __int128 v4; // [rsp+28h] [rbp-40h]
  __int64 v5; // [rsp+38h] [rbp-30h]
  __int64 v6; // [rsp+40h] [rbp-28h]
  __int64 v7; // [rsp+48h] [rbp-20h]
  __int64 v8; // [rsp+50h] [rbp-18h]

  v3[0] = *(_DWORD *)this;
  v3[1] = *((_DWORD *)this + 2);
  v4 = 0LL;
  v5 = 0LL;
  v6 = 0LL;
  v7 = 0LL;
  v8 = 0LL;
  return CTSimpleArray<GridRow,4294967294,CTPolicyCoTaskMem<GridRow>,CSimpleArrayStandardCompareHelper<GridRow>,CSimpleArrayStandardMergeHelper<GridRow>>::_Add<GridRow &&>(
           (char *)this + 48,
           v3,
           a2);
}
