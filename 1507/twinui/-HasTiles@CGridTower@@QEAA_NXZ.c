/*
 * XREFs of ?HasTiles@CGridTower@@QEAA_NXZ @ 0x1802EAEB0
 * Callers:
 *     ??$s_EnumAdaptor@V_lambda_4c70d7c97cb944141aee279f2bde3d49_@@@?$CSimpleHashTable@IPEAVCGridTower@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_4c70d7c97cb944141aee279f2bde3d49_@@AEBIAEAPEAVCGridTower@@@Z @ 0x1802E51E0 (--$s_EnumAdaptor@V_lambda_4c70d7c97cb944141aee279f2bde3d49_@@@-$CSimpleHashTable@IPEAVCGridTower.c)
 *     ??$s_EnumAdaptor@V_lambda_54244ff9315a97032d18d62eb286cdf7_@@@?$CSimpleHashTable@IPEAVCGridTower@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_54244ff9315a97032d18d62eb286cdf7_@@AEBIAEAPEAVCGridTower@@@Z @ 0x1802E5260 (--$s_EnumAdaptor@V_lambda_54244ff9315a97032d18d62eb286cdf7_@@@-$CSimpleHashTable@IPEAVCGridTower.c)
 * Callees:
 *     ?GetTileCount@CGridTower@@QEAA_KXZ @ 0x1802EAE0C (-GetTileCount@CGridTower@@QEAA_KXZ.c)
 */

bool __fastcall CGridTower::HasTiles(CGridTower *this)
{
  return CGridTower::GetTileCount(this) != 0;
}
