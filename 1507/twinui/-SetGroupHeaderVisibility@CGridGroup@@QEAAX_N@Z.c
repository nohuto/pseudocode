/*
 * XREFs of ?SetGroupHeaderVisibility@CGridGroup@@QEAAX_N@Z @ 0x1802E8068
 * Callers:
 *     ??$s_EnumAdaptor@V_lambda_909e90087d3fe8c9c7d9f25b82926eeb_@@@?$CSimpleHashTable@_KPEAVCGridGroup@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_909e90087d3fe8c9c7d9f25b82926eeb_@@AEB_KAEAPEAVCGridGroup@@@Z @ 0x1802CC64C (--$s_EnumAdaptor@V_lambda_909e90087d3fe8c9c7d9f25b82926eeb_@@@-$CSimpleHashTable@_KPEAVCGridGrou.c)
 *     _lambda_f8b28e55858b6fd0b2950f36edd7d240_::operator() @ 0x1802CD48C (_lambda_f8b28e55858b6fd0b2950f36edd7d240_--operator().c)
 *     ?OnChildRearranged@CGridGroup@@QEAAXXZ @ 0x1802E7224 (-OnChildRearranged@CGridGroup@@QEAAXXZ.c)
 * Callees:
 *     ?GetGroupHeader@CGridGroup@@QEAAPEAVElement@DirectUI@@XZ @ 0x1802E6938 (-GetGroupHeader@CGridGroup@@QEAAPEAVElement@DirectUI@@XZ.c)
 */

void __fastcall CGridGroup::SetGroupHeaderVisibility(CGridGroup *this, bool a2)
{
  DirectUI::Element *GroupHeader; // rax

  GroupHeader = CGridGroup::GetGroupHeader(this);
  DirectUI::Element::SetVisible(GroupHeader, a2);
  *((_BYTE *)this + 577) = a2;
}
