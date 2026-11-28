/*
 * XREFs of ??$s_EnumAdaptor@V_lambda_587b6dd9dda375d25b3d14e253d2cd98_@@@?$CSimpleHashTable@PEAVCGridTower@@_NV?$CDefaultHashPolicy@PEAVCGridTower@@@@V?$CDefaultKeyCompare@PEAVCGridTower@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_587b6dd9dda375d25b3d14e253d2cd98_@@AEBQEAVCGridTower@@AEA_N@Z @ 0x1802F6470
 * Callers:
 *     ??$Enumerate@PEAVCGridTower@@_NV_lambda_cbc68e358e2da0e2bca33ccfddea59e4_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@PEAVCGridTower@@_NV?$CDefaultHashPolicy@PEAVCGridTower@@@@V?$CDefaultKeyCompare@PEAVCGridTower@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_cbc68e358e2da0e2bca33ccfddea59e4_@@@Z @ 0x1802F63E8 (--$Enumerate@PEAVCGridTower@@_NV_lambda_cbc68e358e2da0e2bca33ccfddea59e4_@@@SimpleHashTableHelpe.c)
 * Callees:
 *     _lambda_93db86102b367b1262111f9792b0eaad_::operator() @ 0x1802F6538 (_lambda_93db86102b367b1262111f9792b0eaad_--operator().c)
 */

_BOOL8 __fastcall CSimpleHashTable<CGridTower *,bool,CDefaultHashPolicy<CGridTower *>,CDefaultKeyCompare<CGridTower *>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_587b6dd9dda375d25b3d14e253d2cd98_>(
        _QWORD **a1,
        _QWORD *a2)
{
  return (unsigned __int8)lambda_93db86102b367b1262111f9792b0eaad_::operator()(**a1, *a2) != 0;
}
