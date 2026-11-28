/*
 * XREFs of ?_UpdateTileFocus@CTileView@@AEAAJPEAVElement@DirectUI@@@Z @ 0x1802DB59C
 * Callers:
 *     ??$s_EnumAdaptor@V_lambda_28bc68c5ebc0de768c1df2798ea89ac3_@@@?$CSimpleHashTable@IPEAVElement@DirectUI@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_28bc68c5ebc0de768c1df2798ea89ac3_@@AEBIAEAPEAVElement@DirectUI@@@Z @ 0x1802CC2C4 (--$s_EnumAdaptor@V_lambda_28bc68c5ebc0de768c1df2798ea89ac3_@@@-$CSimpleHashTable@IPEAVElement@Di.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$IsClassOf@VCSubGroupLabelElement@@@@YAHPEAVElement@DirectUI@@@Z @ 0x1802CB994 (--$IsClassOf@VCSubGroupLabelElement@@@@YAHPEAVElement@DirectUI@@@Z.c)
 *     ??$element_interface_cast@UIBaseTileElement@@@@YAPEAUIBaseTileElement@@PEAVElement@DirectUI@@@Z @ 0x1802CBC80 (--$element_interface_cast@UIBaseTileElement@@@@YAPEAUIBaseTileElement@@PEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall CTileView::_UpdateTileFocus(CTileView *this, struct DirectUI::Element *a2)
{
  __int64 v3; // rax
  const struct DirectUI::PropertyInfo *v4; // rax

  if ( (*(unsigned __int8 (__fastcall **)(char *))(*((_QWORD *)this + 1) + 352LL))((char *)this + 8) )
  {
    v3 = element_interface_cast<IBaseTileElement>((__int64)a2);
    if ( v3 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 64LL))(v3, 0LL);
  }
  else if ( !IsClassOf<CSubGroupLabelElement>((__int64)a2) )
  {
    v4 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::ContentAlignProp();
    DirectUI::Element::RemoveLocalValue(a2, v4);
  }
  return 0LL;
}
