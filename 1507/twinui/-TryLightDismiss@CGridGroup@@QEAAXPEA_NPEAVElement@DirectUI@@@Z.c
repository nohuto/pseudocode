/*
 * XREFs of ?TryLightDismiss@CGridGroup@@QEAAXPEA_NPEAVElement@DirectUI@@@Z @ 0x1802E830C
 * Callers:
 *     ??$s_EnumAdaptor@V_lambda_47c1be047ca8fdd13c690c2a4848148c_@@@?$CSimpleHashTable@_KPEAVCGridGroup@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_47c1be047ca8fdd13c690c2a4848148c_@@AEB_KAEAPEAVCGridGroup@@@Z @ 0x1802CC464 (--$s_EnumAdaptor@V_lambda_47c1be047ca8fdd13c690c2a4848148c_@@@-$CSimpleHashTable@_KPEAVCGridGrou.c)
 * Callees:
 *     ?_FocusFirstTile@CGridGroup@@AEAAPEAVElement@DirectUI@@XZ @ 0x1802E93FC (-_FocusFirstTile@CGridGroup@@AEAAPEAVElement@DirectUI@@XZ.c)
 *     ?DUI_IsSelfOrDescendent@@YAHPEAVElement@DirectUI@@0@Z @ 0x180547048 (-DUI_IsSelfOrDescendent@@YAHPEAVElement@DirectUI@@0@Z.c)
 */

void __fastcall CGridGroup::TryLightDismiss(CGridGroup *this, bool *a2, struct DirectUI::Element *a3)
{
  DirectUI::Element *v4; // rcx

  *a2 = 0;
  v4 = (DirectUI::Element *)*((_QWORD *)this + 52);
  if ( v4 && DirectUI::Element::GetKeyWithin(v4) )
  {
    if ( !(unsigned int)DUI_IsSelfOrDescendent(*((struct DirectUI::Element **)this + 52), a3) )
      CGridGroup::_FocusFirstTile(this);
    *a2 = 1;
  }
}
