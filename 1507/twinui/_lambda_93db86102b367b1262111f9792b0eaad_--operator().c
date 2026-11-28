/*
 * XREFs of _lambda_93db86102b367b1262111f9792b0eaad_::operator() @ 0x1802F6538
 * Callers:
 *     ??$s_EnumAdaptor@V_lambda_587b6dd9dda375d25b3d14e253d2cd98_@@@?$CSimpleHashTable@PEAVCGridTower@@_NV?$CDefaultHashPolicy@PEAVCGridTower@@@@V?$CDefaultKeyCompare@PEAVCGridTower@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_587b6dd9dda375d25b3d14e253d2cd98_@@AEBQEAVCGridTower@@AEA_N@Z @ 0x1802F6470 (--$s_EnumAdaptor@V_lambda_587b6dd9dda375d25b3d14e253d2cd98_@@@-$CSimpleHashTable@PEAVCGridTower@.c)
 * Callees:
 *     ?Assign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@@Z @ 0x1801104EC (-Assign@-$CSafeElementPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?DUI_SetGadgetZOrder@@YAXPEAVElement@DirectUI@@I@Z @ 0x180547478 (-DUI_SetGadgetZOrder@@YAXPEAVElement@DirectUI@@I@Z.c)
 */

char __fastcall lambda_93db86102b367b1262111f9792b0eaad_::operator()(__int64 a1, DirectUI::Element *a2)
{
  struct HGADGET__ *DisplayNode; // rax
  struct HGADGET__ *v5; // rax

  DisplayNode = DirectUI::Element::GetDisplayNode(a2);
  if ( (GetGadgetStyle(DisplayNode) & 0x80000) != 0 )
  {
    if ( a2 == DirectUI::Element::GetParent(*(DirectUI::Element **)a1) )
    {
      CSafeElementPtr<DirectUI::Element>::Assign(*(_QWORD *)(a1 + 8) + 464LL, a2);
      DUI_SetGadgetZOrder(a2, 3u);
      v5 = DirectUI::Element::GetDisplayNode(a2);
      SetGadgetFlags(v5, 32LL, 32LL);
    }
    else
    {
      DUI_SetGadgetZOrder(a2, 0);
    }
  }
  return 1;
}
