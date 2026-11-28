/*
 * XREFs of ??$s_EnumAdaptor@V_lambda_909e90087d3fe8c9c7d9f25b82926eeb_@@@?$CSimpleHashTable@_KPEAVCGridGroup@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_909e90087d3fe8c9c7d9f25b82926eeb_@@AEB_KAEAPEAVCGridGroup@@@Z @ 0x1802CC64C
 * Callers:
 *     ??$Enumerate@_KPEAVCGridGroup@@V_lambda_a2fe5efc71eb77dca16b512967cf6d13_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@_KPEAVCGridGroup@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_a2fe5efc71eb77dca16b512967cf6d13_@@@Z @ 0x1802CB45C (--$Enumerate@_KPEAVCGridGroup@@V_lambda_a2fe5efc71eb77dca16b512967cf6d13_@@@SimpleHashTableHelpe.c)
 * Callees:
 *     ?SetGroupHeaderVisibility@CGridGroup@@QEAAX_N@Z @ 0x1802E8068 (-SetGroupHeaderVisibility@CGridGroup@@QEAAX_N@Z.c)
 *     ?_SwitchToLabel@CGridGroup@@AEAAXXZ @ 0x1802E9BA0 (-_SwitchToLabel@CGridGroup@@AEAAXXZ.c)
 */

__int64 __fastcall CSimpleHashTable<unsigned __int64,CGridGroup *,CDefaultHashPolicy<unsigned __int64>,CDefaultKeyCompare<unsigned __int64>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_909e90087d3fe8c9c7d9f25b82926eeb_>(
        __int64 a1,
        __int64 a2,
        __int64 *a3)
{
  __int64 v3; // rbx
  DirectUI::Element *v4; // rcx
  DirectUI::Element *v5; // rcx

  v3 = *a3;
  *(_DWORD *)(v3 + 600) = 0;
  *(_BYTE *)(v3 + 581) = 0;
  CGridGroup::_SwitchToLabel((CGridGroup *)v3);
  CGridGroup::SetGroupHeaderVisibility((CGridGroup *)v3, 0);
  v4 = *(DirectUI::Element **)(v3 + 368);
  if ( v4 )
    DirectUI::Element::SetVisible(v4, 0);
  v5 = *(DirectUI::Element **)(v3 + 352);
  if ( v5 )
    DirectUI::Element::SetVisible(v5, 0);
  return 1LL;
}
