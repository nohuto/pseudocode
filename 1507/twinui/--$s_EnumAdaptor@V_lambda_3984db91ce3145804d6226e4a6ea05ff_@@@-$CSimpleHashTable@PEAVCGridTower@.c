/*
 * XREFs of ??$s_EnumAdaptor@V_lambda_3984db91ce3145804d6226e4a6ea05ff_@@@?$CSimpleHashTable@PEAVCGridTower@@_NV?$CDefaultHashPolicy@PEAVCGridTower@@@@V?$CDefaultKeyCompare@PEAVCGridTower@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_3984db91ce3145804d6226e4a6ea05ff_@@AEBQEAVCGridTower@@AEA_N@Z @ 0x1802CC3C4
 * Callers:
 *     ??$Enumerate@PEAVCGridTower@@_NV_lambda_6c8816b9a504ac42b83fa27809e4bf41_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@PEAVCGridTower@@_NV?$CDefaultHashPolicy@PEAVCGridTower@@@@V?$CDefaultKeyCompare@PEAVCGridTower@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_6c8816b9a504ac42b83fa27809e4bf41_@@@Z @ 0x1802CB0A4 (--$Enumerate@PEAVCGridTower@@_NV_lambda_6c8816b9a504ac42b83fa27809e4bf41_@@@SimpleHashTableHelpe.c)
 * Callees:
 *     <none>
 */

bool __fastcall CSimpleHashTable<CGridTower *,bool,CDefaultHashPolicy<CGridTower *>,CDefaultKeyCompare<CGridTower *>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_3984db91ce3145804d6226e4a6ea05ff_>(
        _QWORD **a1,
        __int64 a2)
{
  _BYTE **v2; // r8

  v2 = (_BYTE **)**a1;
  if ( *(_DWORD *)(*(_QWORD *)a2 + 216LL) )
    **v2 = 1;
  return **v2 == 0;
}
