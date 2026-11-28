/*
 * XREFs of ??$s_EnumAdaptor@V_lambda_e108b7fd2cb8e5030aabc9921fb4b64e_@@@?$CSimpleHashTable@PEAVElement@DirectUI@@PEAUElementData@CImmersiveOpenWithUI@@V?$CDefaultHashPolicy@PEAVElement@DirectUI@@@@V?$CDefaultKeyCompare@PEAVElement@DirectUI@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_e108b7fd2cb8e5030aabc9921fb4b64e_@@AEBQEAVElement@DirectUI@@AEAPEAUElementData@CImmersiveOpenWithUI@@@Z @ 0x1802710C4
 * Callers:
 *     ?OnListenedEvent@CImmersiveOpenWithUI@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x180272F20 (-OnListenedEvent@CImmersiveOpenWithUI@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CSimpleHashTable<DirectUI::Element *,CImmersiveOpenWithUI::ElementData *,CDefaultHashPolicy<DirectUI::Element *>,CDefaultKeyCompare<DirectUI::Element *>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_e108b7fd2cb8e5030aabc9921fb4b64e_>(
        __int64 a1,
        DirectUI::Element **a2)
{
  DirectUI::Element *v2; // rbx

  v2 = *a2;
  DirectUI::Element::SetVisible(*a2, 1);
  DirectUI::Element::SetLayoutPos(v2, 1);
  return 1LL;
}
