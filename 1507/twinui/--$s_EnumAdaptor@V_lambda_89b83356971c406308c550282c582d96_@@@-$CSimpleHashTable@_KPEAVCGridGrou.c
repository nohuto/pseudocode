/*
 * XREFs of ??$s_EnumAdaptor@V_lambda_89b83356971c406308c550282c582d96_@@@?$CSimpleHashTable@_KPEAVCGridGroup@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_89b83356971c406308c550282c582d96_@@AEB_KAEAPEAVCGridGroup@@@Z @ 0x1802CC5F0
 * Callers:
 *     ??$Enumerate@_KPEAVCGridGroup@@V_lambda_237ca3261cfbf4c40745a587469d8cf7_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@_KPEAVCGridGroup@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_237ca3261cfbf4c40745a587469d8cf7_@@@Z @ 0x1802CB1B4 (--$Enumerate@_KPEAVCGridGroup@@V_lambda_237ca3261cfbf4c40745a587469d8cf7_@@@SimpleHashTableHelpe.c)
 * Callees:
 *     ?EnableRearrangeBehavior@CGridGroup@@QEAAX_N@Z @ 0x1802E6500 (-EnableRearrangeBehavior@CGridGroup@@QEAAX_N@Z.c)
 *     ?UpdateForZoom@CGridGroup@@QEAAXW4TILE_ZOOM_LEVEL@@M_N1@Z @ 0x1802E8374 (-UpdateForZoom@CGridGroup@@QEAAXW4TILE_ZOOM_LEVEL@@M_N1@Z.c)
 */

__int64 __fastcall CSimpleHashTable<unsigned __int64,CGridGroup *,CDefaultHashPolicy<unsigned __int64>,CDefaultKeyCompare<unsigned __int64>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_89b83356971c406308c550282c582d96_>(
        _QWORD ***a1,
        __int64 a2,
        CGridGroup **a3)
{
  CGridGroup *v3; // rbx
  char v5; // [rsp+20h] [rbp-18h]

  v3 = *a3;
  v5 = 1;
  CGridGroup::UpdateForZoom(*a3, *(unsigned int *)(***a1 + 216LL), ***a1, 0LL, v5);
  CGridGroup::EnableRearrangeBehavior(v3, 0);
  return 1LL;
}
