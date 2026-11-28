/*
 * XREFs of ??$s_EnumAdaptor@V_lambda_4d08d51c56b2f927d7f3d6de574c0330_@@@?$CSimpleHashTable@_KPEAVCGridGroup@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_4d08d51c56b2f927d7f3d6de574c0330_@@AEB_KAEAPEAVCGridGroup@@@Z @ 0x1802CC49C
 * Callers:
 *     ??$Enumerate@_KPEAVCGridGroup@@V_lambda_0b2a1f5df1c2caaf205364949d59d65d_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@_KPEAVCGridGroup@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_0b2a1f5df1c2caaf205364949d59d65d_@@@Z @ 0x1802CB12C (--$Enumerate@_KPEAVCGridGroup@@V_lambda_0b2a1f5df1c2caaf205364949d59d65d_@@@SimpleHashTableHelpe.c)
 * Callees:
 *     ?_UpdateGroupFocus@CTileView@@AEAAJPEAVElement@DirectUI@@@Z @ 0x1802DAB4C (-_UpdateGroupFocus@CTileView@@AEAAJPEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall CSimpleHashTable<unsigned __int64,CGridGroup *,CDefaultHashPolicy<unsigned __int64>,CDefaultKeyCompare<unsigned __int64>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_4d08d51c56b2f927d7f3d6de574c0330_>(
        CTileView ****a1,
        __int64 a2,
        struct DirectUI::Element **a3)
{
  if ( *a3 )
    CTileView::_UpdateGroupFocus(***a1, *a3);
  return 1LL;
}
