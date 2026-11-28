/*
 * XREFs of ?NotifyScalingAnimationStatusChanged@CGridTower@@QEAAX_N@Z @ 0x1802EB030
 * Callers:
 *     ??$s_EnumAdaptor@V_lambda_214c05f09a2f341b8acdd54d8af55fcb_@@@?$CSimpleHashTable@IPEAVCGridTower@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_214c05f09a2f341b8acdd54d8af55fcb_@@AEBIAEAPEAVCGridTower@@@Z @ 0x1802E512C (--$s_EnumAdaptor@V_lambda_214c05f09a2f341b8acdd54d8af55fcb_@@@-$CSimpleHashTable@IPEAVCGridTower.c)
 * Callees:
 *     ?_OnAnimationComplete@CGridTower@@AEAAXXZ @ 0x1802EBBFC (-_OnAnimationComplete@CGridTower@@AEAAXXZ.c)
 *     ?_OnClippingUpdate@CGridTower@@AEAAXXZ @ 0x1802EBC2C (-_OnClippingUpdate@CGridTower@@AEAAXXZ.c)
 */

void __fastcall CGridTower::NotifyScalingAnimationStatusChanged(CGridTower *this, char a2)
{
  bool v4; // al
  struct HGADGET__ *DisplayNode; // rax
  struct HGADGET__ *v6; // rax
  struct HGADGET__ *v7; // rax

  *((_BYTE *)this + 268) = a2;
  v4 = a2 && *((_DWORD *)this + 68);
  if ( !a2 && !*((_DWORD *)this + 68) )
  {
    if ( *((int *)this + 65) > 0 )
    {
      DisplayNode = DirectUI::Element::GetDisplayNode(this);
      SetGadgetStyle(DisplayNode, 128LL, 128LL);
    }
LABEL_9:
    CGridTower::_OnAnimationComplete(this);
    return;
  }
  if ( v4 )
  {
    v6 = DirectUI::Element::GetDisplayNode(this);
    if ( (GetGadgetStyle(v6) & 0x80u) != 0LL )
    {
      v7 = DirectUI::Element::GetDisplayNode(this);
      SetGadgetStyle(v7, 0LL, 128LL);
    }
  }
  if ( !a2 )
    goto LABEL_9;
  CGridTower::_OnClippingUpdate(this);
}
