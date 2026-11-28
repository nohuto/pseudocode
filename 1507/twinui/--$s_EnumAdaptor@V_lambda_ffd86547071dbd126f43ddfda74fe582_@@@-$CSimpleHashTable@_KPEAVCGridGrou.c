/*
 * XREFs of ??$s_EnumAdaptor@V_lambda_ffd86547071dbd126f43ddfda74fe582_@@@?$CSimpleHashTable@_KPEAVCGridGroup@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_ffd86547071dbd126f43ddfda74fe582_@@AEB_KAEAPEAVCGridGroup@@@Z @ 0x1802DF728
 * Callers:
 *     ??$Enumerate@_KPEAVCGridGroup@@V_lambda_75601d0dabd73a348d762db772abab75_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@_KPEAVCGridGroup@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_75601d0dabd73a348d762db772abab75_@@@Z @ 0x1802DF57C (--$Enumerate@_KPEAVCGridGroup@@V_lambda_75601d0dabd73a348d762db772abab75_@@@SimpleHashTableHelpe.c)
 * Callees:
 *     ?UpdateForZoom@CGridGroup@@QEAAXW4TILE_ZOOM_LEVEL@@M_N1@Z @ 0x1802E8374 (-UpdateForZoom@CGridGroup@@QEAAXW4TILE_ZOOM_LEVEL@@M_N1@Z.c)
 */

__int64 __fastcall CSimpleHashTable<unsigned __int64,CGridGroup *,CDefaultHashPolicy<unsigned __int64>,CDefaultKeyCompare<unsigned __int64>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_ffd86547071dbd126f43ddfda74fe582_>(
        unsigned int ****a1,
        __int64 a2,
        __int64 *a3)
{
  __int64 v3; // rdi
  unsigned int **v4; // rbx
  bool IsManualVisualSwapInProgress; // al
  bool v6; // cl
  bool v8; // [rsp+20h] [rbp-18h]

  v3 = *a3;
  v4 = **a1;
  IsManualVisualSwapInProgress = DirectUI::TouchScrollViewer::IsManualVisualSwapInProgress(*((DirectUI::TouchScrollViewer **)v4[1]
                                                                                           + 13));
  v6 = 0;
  if ( IsManualVisualSwapInProgress )
    v6 = *(_BYTE *)v4[2] == 0;
  v8 = v6;
  CGridGroup::UpdateForZoom(v3, **v4, v4[1], 0LL, v8);
  return 1LL;
}
