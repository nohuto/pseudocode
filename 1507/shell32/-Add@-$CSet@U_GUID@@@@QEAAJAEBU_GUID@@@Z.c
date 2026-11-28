/*
 * XREFs of ?Add@?$CSet@U_GUID@@@@QEAAJAEBU_GUID@@@Z @ 0x1805C147C
 * Callers:
 *     ??$EnumerateGroupsInLayoutOrder@V_lambda_0c36c9b3a1ec1fbd8fb2e19a5e5790be_@@@CGroupsLayoutResolver@@CAJPEAUICellArrayManager@@V_lambda_0c36c9b3a1ec1fbd8fb2e19a5e5790be_@@@Z @ 0x1805C3610 (--$EnumerateGroupsInLayoutOrder@V_lambda_0c36c9b3a1ec1fbd8fb2e19a5e5790be_@@@CGroupsLayoutResolv.c)
 *     ?_CollapseByPath@CPathCollapseHandler@@AEAAJHAEAV?$CCoSimpleArray@UCPoint@Geometry@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UCPoint@Geometry@@@@@@@Z @ 0x1805CA970 (-_CollapseByPath@CPathCollapseHandler@@AEAAJHAEAV-$CCoSimpleArray@UCPoint@Geometry@@$0PPPPPPPO@V.c)
 *     ??$s_EnumAdaptor@V_lambda_e0d5a5e9da43bceaaae3d37157ab7ae3_@@@?$CSimpleHashTable@U_GUID@@_NV?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_e0d5a5e9da43bceaaae3d37157ab7ae3_@@AEBU_GUID@@AEA_N@Z @ 0x1805CF29C (--$s_EnumAdaptor@V_lambda_e0d5a5e9da43bceaaae3d37157ab7ae3_@@@-$CSimpleHashTable@U_GUID@@_NV-$CD.c)
 *     sub_1805CF2CC @ 0x1805CF2CC (sub_1805CF2CC.c)
 *     ??$_EnumerateAllCells@V_lambda_92ce735f9e82a27c3571ff2b5d2f9bba_@@@CCellArrayManager@@AEAAXV_lambda_92ce735f9e82a27c3571ff2b5d2f9bba_@@@Z @ 0x1805D0468 (--$_EnumerateAllCells@V_lambda_92ce735f9e82a27c3571ff2b5d2f9bba_@@@CCellArrayManager@@AEAAXV_lam.c)
 *     sub_1805D2B3C @ 0x1805D2B3C (sub_1805D2B3C.c)
 *     ??$_EnumerateAllCells@V_lambda_b79e850bcd67092c26d296a9e4e24fad_@@@CCellArray@@AEBAXV_lambda_b79e850bcd67092c26d296a9e4e24fad_@@@Z @ 0x1805D31AC (--$_EnumerateAllCells@V_lambda_b79e850bcd67092c26d296a9e4e24fad_@@@CCellArray@@AEBAXV_lambda_b79.c)
 *     ?AddIgnoredItem@CCellArray@@UEAAJAEBU_GUID@@@Z @ 0x1805D34C0 (-AddIgnoredItem@CCellArray@@UEAAJAEBU_GUID@@@Z.c)
 * Callees:
 *     ??$HrNew@V?$CSimpleHashTable@U_GUID@@_NV?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@@@YAJPEAPEAV?$CSimpleHashTable@U_GUID@@_NV?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@@Z @ 0x1805C11B8 (--$HrNew@V-$CSimpleHashTable@U_GUID@@_NV-$CDefaultHashPolicy@U_GUID@@@@V-$CDefaultKeyCompare@U_G.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@U_GUID@@_NV?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBU_GUID@@AEB_NPEA_N@Z @ 0x1805C180C (-_AddUpdateItem@-$CSimpleHashTable@U_GUID@@_NV-$CDefaultHashPolicy@U_GUID@@@@V-$CDefaultKeyCompa.c)
 */

__int64 __fastcall CSet<_GUID>::Add(__int64 *a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v5; // rcx
  char v6; // [rsp+40h] [rbp+8h] BYREF

  result = 0LL;
  if ( !*a1 )
    result = HrNew<CSimpleHashTable<_GUID,bool,CDefaultHashPolicy<_GUID>,CDefaultKeyCompare<_GUID>,CDefaultResizePolicy,CDefaultRehashPolicy>>(a1);
  if ( (int)result >= 0 )
  {
    v5 = *a1;
    v6 = 1;
    return CSimpleHashTable<_GUID,bool,CDefaultHashPolicy<_GUID>,CDefaultKeyCompare<_GUID>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
             v5,
             a2,
             a2,
             &v6);
  }
  return result;
}
