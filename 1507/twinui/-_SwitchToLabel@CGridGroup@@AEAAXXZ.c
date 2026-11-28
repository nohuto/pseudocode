/*
 * XREFs of ?_SwitchToLabel@CGridGroup@@AEAAXXZ @ 0x1802E9BA0
 * Callers:
 *     ??$s_EnumAdaptor@V_lambda_909e90087d3fe8c9c7d9f25b82926eeb_@@@?$CSimpleHashTable@_KPEAVCGridGroup@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_909e90087d3fe8c9c7d9f25b82926eeb_@@AEB_KAEAPEAVCGridGroup@@@Z @ 0x1802CC64C (--$s_EnumAdaptor@V_lambda_909e90087d3fe8c9c7d9f25b82926eeb_@@@-$CSimpleHashTable@_KPEAVCGridGrou.c)
 *     ?SetEditMode@CGridGroup@@QEAAXW4GridGroupEditModeFlags@@@Z @ 0x1802E7F70 (-SetEditMode@CGridGroup@@QEAAXW4GridGroupEditModeFlags@@@Z.c)
 * Callees:
 *     ?GetGroupHeader@CGridGroup@@QEAAPEAVElement@DirectUI@@XZ @ 0x1802E6938 (-GetGroupHeader@CGridGroup@@QEAAPEAVElement@DirectUI@@XZ.c)
 *     ?GetGroupHeaderContainer@CGridGroup@@QEAAPEAVElement@DirectUI@@XZ @ 0x1802E6988 (-GetGroupHeaderContainer@CGridGroup@@QEAAPEAVElement@DirectUI@@XZ.c)
 *     ?_CommitGroupNameToDataLayer@CGridGroup@@AEAAX_N@Z @ 0x1802E8DC0 (-_CommitGroupNameToDataLayer@CGridGroup@@AEAAX_N@Z.c)
 *     ?_FadeInHeaderLabel@CGridGroup@@AEAAXXZ @ 0x1802E9378 (-_FadeInHeaderLabel@CGridGroup@@AEAAXXZ.c)
 *     ?_UpdateGroupName@CGridGroup@@AEAAJXZ @ 0x1802EA3B4 (-_UpdateGroupName@CGridGroup@@AEAAJXZ.c)
 */

void __fastcall CGridGroup::_SwitchToLabel(CGridGroup *this)
{
  DirectUI::Element *GroupHeader; // rax
  const struct DirectUI::PropertyInfo *v3; // rbx
  DirectUI::Element *GroupHeaderContainer; // rax

  GroupHeader = CGridGroup::GetGroupHeader(this);
  if ( DirectUI::Element::GetLayoutPos(GroupHeader) == -3 )
  {
    v3 = DirectUI::Element::HeightProp();
    GroupHeaderContainer = CGridGroup::GetGroupHeaderContainer(this);
    DirectUI::Element::RemoveLocalValue(GroupHeaderContainer, v3);
    CGridGroup::_CommitGroupNameToDataLayer(this, 0);
    CGridGroup::_UpdateGroupName(this);
    if ( *((_BYTE *)this + 577) )
      CGridGroup::_FadeInHeaderLabel(this);
  }
}
