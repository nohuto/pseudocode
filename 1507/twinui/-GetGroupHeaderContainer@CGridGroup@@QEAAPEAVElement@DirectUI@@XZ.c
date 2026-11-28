/*
 * XREFs of ?GetGroupHeaderContainer@CGridGroup@@QEAAPEAVElement@DirectUI@@XZ @ 0x1802E6988
 * Callers:
 *     ?CreateFromMarkup@CGridGroup@@SAJAEBVCDUIResourceManager@@PEAPEAV1@@Z @ 0x1802E61C4 (-CreateFromMarkup@CGridGroup@@SAJAEBVCDUIResourceManager@@PEAPEAV1@@Z.c)
 *     ?OnChildRearranged@CGridGroup@@QEAAXXZ @ 0x1802E7224 (-OnChildRearranged@CGridGroup@@QEAAXXZ.c)
 *     ?OnInput@CGridGroup@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x1802E74D0 (-OnInput@CGridGroup@@UEAAXPEAUInputEvent@DirectUI@@@Z.c)
 *     ?UpdateForZoom@CGridGroup@@QEAAXW4TILE_ZOOM_LEVEL@@M_N1@Z @ 0x1802E8374 (-UpdateForZoom@CGridGroup@@QEAAXW4TILE_ZOOM_LEVEL@@M_N1@Z.c)
 *     ?_SwitchToEditBox@CGridGroup@@AEAAXXZ @ 0x1802E99B0 (-_SwitchToEditBox@CGridGroup@@AEAAXXZ.c)
 *     ?_SwitchToLabel@CGridGroup@@AEAAXXZ @ 0x1802E9BA0 (-_SwitchToLabel@CGridGroup@@AEAAXXZ.c)
 *     ?_UpdateEditBoxSize@CGridGroup@@AEAAXPEBUCRect@Geometry@@@Z @ 0x1802E9E34 (-_UpdateEditBoxSize@CGridGroup@@AEAAXPEBUCRect@Geometry@@@Z.c)
 *     ?_UpdateFocusRectElements@CGridGroup@@AEAAXXZ @ 0x1802EA070 (-_UpdateFocusRectElements@CGridGroup@@AEAAXXZ.c)
 *     ?_UpdateTooltip@CGridGroup@@AEAAXXZ @ 0x1802EA6FC (-_UpdateTooltip@CGridGroup@@AEAAXXZ.c)
 *     ??$s_EnumAdaptor@V_lambda_ec50e32e1d33c8048fc2955554e986f6_@@@?$CSimpleHashTable@PEAVCGridGroup@@_NV?$CDefaultHashPolicy@PEAVCGridGroup@@@@V?$CDefaultKeyCompare@PEAVCGridGroup@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_ec50e32e1d33c8048fc2955554e986f6_@@AEBQEAVCGridGroup@@AEA_N@Z @ 0x1802F64B4 (--$s_EnumAdaptor@V_lambda_ec50e32e1d33c8048fc2955554e986f6_@@@-$CSimpleHashTable@PEAVCGridGroup@.c)
 * Callees:
 *     ?Assign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@@Z @ 0x1801104EC (-Assign@-$CSafeElementPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@@Z.c)
 */

struct DirectUI::Element *__fastcall CGridGroup::GetGroupHeaderContainer(CGridGroup *this)
{
  unsigned __int16 v2; // ax
  DirectUI::Element *Descendent; // rax

  if ( !*((_QWORD *)this + 50) )
  {
    v2 = StrToID(L"GridListGroupHeaderContainer");
    Descendent = DirectUI::Element::FindDescendent(this, v2);
    CSafeElementPtr<DirectUI::Element>::Assign((__int64)this + 392, Descendent);
  }
  return (struct DirectUI::Element *)*((_QWORD *)this + 50);
}
