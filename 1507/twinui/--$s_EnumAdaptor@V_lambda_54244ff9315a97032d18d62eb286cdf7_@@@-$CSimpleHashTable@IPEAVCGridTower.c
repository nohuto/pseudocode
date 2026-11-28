/*
 * XREFs of ??$s_EnumAdaptor@V_lambda_54244ff9315a97032d18d62eb286cdf7_@@@?$CSimpleHashTable@IPEAVCGridTower@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_54244ff9315a97032d18d62eb286cdf7_@@AEBIAEAPEAVCGridTower@@@Z @ 0x1802E5260
 * Callers:
 *     ??$Enumerate@IPEAVCGridTower@@V_lambda_20e7ec84d1afad526afd88bedd64af02_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@IPEAVCGridTower@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_20e7ec84d1afad526afd88bedd64af02_@@@Z @ 0x1802E4C9C (--$Enumerate@IPEAVCGridTower@@V_lambda_20e7ec84d1afad526afd88bedd64af02_@@@SimpleHashTableHelper.c)
 * Callees:
 *     ?HasTiles@CGridTower@@QEAA_NXZ @ 0x1802EAEB0 (-HasTiles@CGridTower@@QEAA_NXZ.c)
 */

__int64 __fastcall CSimpleHashTable<unsigned int,CGridTower *,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_54244ff9315a97032d18d62eb286cdf7_>(
        _QWORD **a1,
        __int64 a2,
        CGridTower **a3)
{
  unsigned int v3; // ebx
  _BYTE **v4; // rdi

  v3 = 0;
  v4 = (_BYTE **)**a1;
  if ( *((int *)*a3 + 65) > 0 )
  {
    **v4 = 0;
  }
  else if ( CGridTower::HasTiles(*a3) )
  {
    **v4 = 0;
  }
  LOBYTE(v3) = **v4 != 0;
  return v3;
}
