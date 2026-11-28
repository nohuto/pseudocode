/*
 * XREFs of ??$s_EnumAdaptor@V_lambda_489cab132abb8a024f9bb11208675037_@@@?$CSimpleHashTable@_KPEAVCGridGroup@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_489cab132abb8a024f9bb11208675037_@@AEB_KAEAPEAVCGridGroup@@@Z @ 0x1802F45F4
 * Callers:
 *     ?_EnableGroupActions@CGroupRearrangeEngine@@AEAAX_N@Z @ 0x1802F56BC (-_EnableGroupActions@CGroupRearrangeEngine@@AEAAX_N@Z.c)
 * Callees:
 *     ?EnableRearrangeBehavior@CGridGroup@@QEAAX_N@Z @ 0x1802E6500 (-EnableRearrangeBehavior@CGridGroup@@QEAAX_N@Z.c)
 *     ?SetEnabled@CTileTapBehavior@@QEAAX_N@Z @ 0x18057E6C8 (-SetEnabled@CTileTapBehavior@@QEAAX_N@Z.c)
 */

__int64 __fastcall CSimpleHashTable<unsigned __int64,CGridGroup *,CDefaultHashPolicy<unsigned __int64>,CDefaultKeyCompare<unsigned __int64>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_489cab132abb8a024f9bb11208675037_>(
        bool **a1,
        __int64 a2,
        __int64 *a3)
{
  __int64 v4; // rbx
  bool v5; // dl
  bool v6; // dl

  v4 = *a3;
  CTileTapBehavior::SetEnabled(*(CTileTapBehavior **)(*a3 + 312), **a1);
  v5 = **a1;
  *(_BYTE *)(v4 + 582) = v5;
  if ( v5 )
  {
    if ( !DirectUI::Element::GetMouseFocused((DirectUI::Element *)v4) )
      goto LABEL_6;
    v6 = 1;
  }
  else
  {
    v6 = 0;
  }
  DirectUI::Element::SetVisible(*(DirectUI::Element **)(v4 + 368), v6);
LABEL_6:
  if ( v4 != *((_QWORD *)a1[1] + 7) )
    CGridGroup::EnableRearrangeBehavior((CRearrangeBehavior **)v4, **a1);
  return 1LL;
}
