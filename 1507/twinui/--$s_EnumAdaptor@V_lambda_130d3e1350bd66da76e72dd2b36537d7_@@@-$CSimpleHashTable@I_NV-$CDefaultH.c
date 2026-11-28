/*
 * XREFs of ??$s_EnumAdaptor@V_lambda_130d3e1350bd66da76e72dd2b36537d7_@@@?$CSimpleHashTable@I_NV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_130d3e1350bd66da76e72dd2b36537d7_@@AEBIAEA_N@Z @ 0x1802F0754
 * Callers:
 *     ?OnAutoAnimateTiles@CTickle@@QEAAJXZ @ 0x1802F0928 (-OnAutoAnimateTiles@CTickle@@QEAAJXZ.c)
 * Callees:
 *     ?_OnAutoAnimateTiles_EnumCallback@CTickle@@AEAA_NIIAEBV?$CCoSimpleArray@I$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@I@@@@PEAV2@1@Z @ 0x1802F1680 (-_OnAutoAnimateTiles_EnumCallback@CTickle@@AEAA_NIIAEBV-$CCoSimpleArray@I$0PPPPPPPO@V-$CSimpleAr.c)
 */

_BOOL8 __fastcall CSimpleHashTable<unsigned int,bool,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_130d3e1350bd66da76e72dd2b36537d7_>(
        CTickle ****a1)
{
  return (unsigned __int8)CTickle::_OnAutoAnimateTiles_EnumCallback(***a1, (__int64)(**a1)[3], (__int64)(**a1)[4]) != 0;
}
