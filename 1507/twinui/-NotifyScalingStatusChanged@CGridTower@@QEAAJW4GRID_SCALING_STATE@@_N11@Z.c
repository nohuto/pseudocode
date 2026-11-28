/*
 * XREFs of ?NotifyScalingStatusChanged@CGridTower@@QEAAJW4GRID_SCALING_STATE@@_N11@Z @ 0x1802EB0E0
 * Callers:
 *     ??$s_EnumAdaptor@V_lambda_3ec1da97726e38140997a1345179c483_@@@?$CSimpleHashTable@IPEAVCGridTower@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_3ec1da97726e38140997a1345179c483_@@AEBIAEAPEAVCGridTower@@@Z @ 0x1802E519C (--$s_EnumAdaptor@V_lambda_3ec1da97726e38140997a1345179c483_@@@-$CSimpleHashTable@IPEAVCGridTower.c)
 *     ?_CreateTowerElement@CGridGroup@@AEAAJIPEAPEAVCGridTower@@@Z @ 0x1802E8EB8 (-_CreateTowerElement@CGridGroup@@AEAAJIPEAPEAVCGridTower@@@Z.c)
 * Callees:
 *     ?_UpdateClipping@CGridTower@@AEAAX_N@Z @ 0x1802EBF44 (-_UpdateClipping@CGridTower@@AEAAX_N@Z.c)
 *     ?_UpdateCustomHitTesting@CGridTower@@AEAAXXZ @ 0x1802EC078 (-_UpdateCustomHitTesting@CGridTower@@AEAAXXZ.c)
 */

__int64 __fastcall CGridTower::NotifyScalingStatusChanged(__int64 a1, int a2, char a3, bool a4, char a5)
{
  bool v5; // zf
  bool v8; // bp
  struct HGADGET__ *DisplayNode; // rax

  v5 = *(_DWORD *)(a1 + 272) == a2;
  *(_DWORD *)(a1 + 272) = a2;
  v8 = !v5;
  *(_BYTE *)(a1 + 265) = a3;
  if ( a5 && a2 )
  {
    DisplayNode = DirectUI::Element::GetDisplayNode((DirectUI::Element *)a1);
    SetGadgetFlags(DisplayNode, 0x20000LL, 0x20000LL);
  }
  if ( !v8 || a3 && *(_BYTE *)(a1 + 266) || a4 )
    CGridTower::_UpdateClipping((CGridTower *)a1, a4);
  CGridTower::_UpdateCustomHitTesting((CGridTower *)a1);
  return 0LL;
}
