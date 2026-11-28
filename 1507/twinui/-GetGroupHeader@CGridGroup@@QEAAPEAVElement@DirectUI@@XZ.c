/*
 * XREFs of ?GetGroupHeader@CGridGroup@@QEAAPEAVElement@DirectUI@@XZ @ 0x1802E6938
 * Callers:
 *     ??$s_EnumAdaptor@V_lambda_f7cb5f8bae20c48ef58c08ed7777a27e_@@@?$CSimpleHashTable@_KPEAVCGridGroup@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_f7cb5f8bae20c48ef58c08ed7777a27e_@@AEB_KAEAPEAVCGridGroup@@@Z @ 0x1802CC904 (--$s_EnumAdaptor@V_lambda_f7cb5f8bae20c48ef58c08ed7777a27e_@@@-$CSimpleHashTable@_KPEAVCGridGrou.c)
 *     _lambda_a54d702c4389298961c7f564817bbea9_::operator() @ 0x1802DE014 (_lambda_a54d702c4389298961c7f564817bbea9_--operator().c)
 *     ?CreateFromMarkup@CGridGroup@@SAJAEBVCDUIResourceManager@@PEAPEAV1@@Z @ 0x1802E61C4 (-CreateFromMarkup@CGridGroup@@SAJAEBVCDUIResourceManager@@PEAPEAV1@@Z.c)
 *     ?GetGroupName@CGridGroup@@QEAAJPEAPEAG@Z @ 0x1802E69D8 (-GetGroupName@CGridGroup@@QEAAJPEAPEAG@Z.c)
 *     ?OnInput@CGridGroup@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x1802E74D0 (-OnInput@CGridGroup@@UEAAXPEAUInputEvent@DirectUI@@@Z.c)
 *     ?OnListenedPropertyChanged@CGridGroup@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x1802E7630 (-OnListenedPropertyChanged@CGridGroup@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@.c)
 *     ?SetEditMode@CGridGroup@@QEAAXW4GridGroupEditModeFlags@@@Z @ 0x1802E7F70 (-SetEditMode@CGridGroup@@QEAAXW4GridGroupEditModeFlags@@@Z.c)
 *     ?SetGroupHeaderVisibility@CGridGroup@@QEAAX_N@Z @ 0x1802E8068 (-SetGroupHeaderVisibility@CGridGroup@@QEAAX_N@Z.c)
 *     ?UpdateForZoom@CGridGroup@@QEAAXW4TILE_ZOOM_LEVEL@@M_N1@Z @ 0x1802E8374 (-UpdateForZoom@CGridGroup@@QEAAXW4TILE_ZOOM_LEVEL@@M_N1@Z.c)
 *     ?_FadeInHeaderEditBox@CGridGroup@@AEAAXXZ @ 0x1802E92F8 (-_FadeInHeaderEditBox@CGridGroup@@AEAAXXZ.c)
 *     ?_FadeInHeaderLabel@CGridGroup@@AEAAXXZ @ 0x1802E9378 (-_FadeInHeaderLabel@CGridGroup@@AEAAXXZ.c)
 *     ?_SetGroupNameLabel@CGridGroup@@AEAAJPEBG@Z @ 0x1802E9890 (-_SetGroupNameLabel@CGridGroup@@AEAAJPEBG@Z.c)
 *     ?_SwitchToEditBox@CGridGroup@@AEAAXXZ @ 0x1802E99B0 (-_SwitchToEditBox@CGridGroup@@AEAAXXZ.c)
 *     ?_SwitchToLabel@CGridGroup@@AEAAXXZ @ 0x1802E9BA0 (-_SwitchToLabel@CGridGroup@@AEAAXXZ.c)
 *     ?_UpdateGroupHeaderClass@CGridGroup@@AEAAXXZ @ 0x1802EA26C (-_UpdateGroupHeaderClass@CGridGroup@@AEAAXXZ.c)
 *     ?_UpdateGroupHeaderLayering@CGridGroup@@AEAAXXZ @ 0x1802EA2C8 (-_UpdateGroupHeaderLayering@CGridGroup@@AEAAXXZ.c)
 *     ?_UpdateTooltip@CGridGroup@@AEAAXXZ @ 0x1802EA6FC (-_UpdateTooltip@CGridGroup@@AEAAXXZ.c)
 * Callees:
 *     ?Assign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@@Z @ 0x1801104EC (-Assign@-$CSafeElementPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@@Z.c)
 */

struct DirectUI::Element *__fastcall CGridGroup::GetGroupHeader(CGridGroup *this)
{
  unsigned __int16 v2; // ax
  DirectUI::Element *Descendent; // rax

  if ( !*((_QWORD *)this + 48) )
  {
    v2 = StrToID(L"GridListGroupHeader");
    Descendent = DirectUI::Element::FindDescendent(this, v2);
    CSafeElementPtr<DirectUI::Element>::Assign((__int64)this + 376, Descendent);
  }
  return (struct DirectUI::Element *)*((_QWORD *)this + 48);
}
