/*
 * XREFs of ??$s_EnumAdaptor@V_lambda_16c51b876edfb24342bacf17057ed86c_@@@?$CSimpleHashTable@_KPEAVCGridGroup@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_16c51b876edfb24342bacf17057ed86c_@@AEB_KAEAPEAVCGridGroup@@@Z @ 0x1802CC21C
 * Callers:
 *     ??$Enumerate@_KPEAVCGridGroup@@V_lambda_bb19799f54ec5bb8a1e91ebf40d28863_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@_KPEAVCGridGroup@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_bb19799f54ec5bb8a1e91ebf40d28863_@@@Z @ 0x1802CB56C (--$Enumerate@_KPEAVCGridGroup@@V_lambda_bb19799f54ec5bb8a1e91ebf40d28863_@@@SimpleHashTableHelpe.c)
 * Callees:
 *     ?UpdateForZoom@CGridGroup@@QEAAXW4TILE_ZOOM_LEVEL@@M_N1@Z @ 0x1802E8374 (-UpdateForZoom@CGridGroup@@QEAAXW4TILE_ZOOM_LEVEL@@M_N1@Z.c)
 */

__int64 __fastcall CSimpleHashTable<unsigned __int64,CGridGroup *,CDefaultHashPolicy<unsigned __int64>,CDefaultKeyCompare<unsigned __int64>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_16c51b876edfb24342bacf17057ed86c_>(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  _BYTE *v3; // r9
  char v5; // [rsp+20h] [rbp-18h]

  v5 = 0;
  v3 = *(_BYTE **)(**(_QWORD **)a1 + 8LL);
  LOBYTE(v3) = *v3;
  CGridGroup::UpdateForZoom(*a3, *(unsigned int *)(***(_QWORD ***)a1 + 216LL), a3, v3, v5);
  return 1LL;
}
