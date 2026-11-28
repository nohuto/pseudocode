/*
 * XREFs of ??$s_EnumAdaptor@V_lambda_5c7af5f39ac3aa0e713c049b6db662a2_@@@?$CSimpleHashTable@I_NV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_5c7af5f39ac3aa0e713c049b6db662a2_@@AEBIAEA_N@Z @ 0x1802F079C
 * Callers:
 *     ??$Enumerate@I_NV_lambda_37358f339197c21f2f7be32688b25e37_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@I_NV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_37358f339197c21f2f7be32688b25e37_@@@Z @ 0x1802F06CC (--$Enumerate@I_NV_lambda_37358f339197c21f2f7be32688b25e37_@@@SimpleHashTableHelpers@@YA_NAEBV-$C.c)
 * Callees:
 *     ?_OnAutoAnimateTiles_DelayedNotificationEnumCallback@CTickle@@AEAA_NIPEAV?$CCoSimpleArray@I$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@I@@@@0@Z @ 0x1802F14BC (-_OnAutoAnimateTiles_DelayedNotificationEnumCallback@CTickle@@AEAA_NIPEAV-$CCoSimpleArray@I$0PPP.c)
 */

_BOOL8 __fastcall CSimpleHashTable<unsigned int,bool,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_5c7af5f39ac3aa0e713c049b6db662a2_>(
        CTickle ****a1,
        unsigned int *a2)
{
  return (unsigned __int8)CTickle::_OnAutoAnimateTiles_DelayedNotificationEnumCallback(***a1, *a2) != 0;
}
