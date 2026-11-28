/*
 * XREFs of ?_UpdateGroupFocus@CTileView@@AEAAJPEAVElement@DirectUI@@@Z @ 0x1802DAB4C
 * Callers:
 *     ??$s_EnumAdaptor@V_lambda_4d08d51c56b2f927d7f3d6de574c0330_@@@?$CSimpleHashTable@_KPEAVCGridGroup@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_4d08d51c56b2f927d7f3d6de574c0330_@@AEB_KAEAPEAVCGridGroup@@@Z @ 0x1802CC49C (--$s_EnumAdaptor@V_lambda_4d08d51c56b2f927d7f3d6de574c0330_@@@-$CSimpleHashTable@_KPEAVCGridGrou.c)
 *     ?_EnsureGroup@CTileView@@AEAAJ_KPEAPEAVCGridGroup@@@Z @ 0x1802D44F8 (-_EnsureGroup@CTileView@@AEAAJ_KPEAPEAVCGridGroup@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileView::_UpdateGroupFocus(CTileView *this, struct DirectUI::Element *a2)
{
  int Active; // esi
  unsigned int v5; // esi

  Active = DirectUI::Element::GetActive(a2);
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*((_QWORD *)this + 1) + 352LL))((char *)this + 8) )
    v5 = Active | 3;
  else
    v5 = Active & 0xFFFFFFFC;
  DirectUI::Element::SetActive(a2, v5);
  return 0LL;
}
