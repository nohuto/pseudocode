/*
 * XREFs of ?_UpdateClipping@CGridTower@@AEAAX_N@Z @ 0x1802EBF44
 * Callers:
 *     ??$s_EnumAdaptor@V_lambda_ddc7ff4759bfad0f47bd7548d1cc0e06_@@@?$CSimpleHashTable@IPEAVCGridTower@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_ddc7ff4759bfad0f47bd7548d1cc0e06_@@AEBIAEAPEAVCGridTower@@@Z @ 0x1802E5404 (--$s_EnumAdaptor@V_lambda_ddc7ff4759bfad0f47bd7548d1cc0e06_@@@-$CSimpleHashTable@IPEAVCGridTower.c)
 *     ?NotifyScalingStatusChanged@CGridTower@@QEAAJW4GRID_SCALING_STATE@@_N11@Z @ 0x1802EB0E0 (-NotifyScalingStatusChanged@CGridTower@@QEAAJW4GRID_SCALING_STATE@@_N11@Z.c)
 *     ?OnGroupChanged@CGridTower@@UEAAXH_N@Z @ 0x1802EB180 (-OnGroupChanged@CGridTower@@UEAAXH_N@Z.c)
 *     ?OnPropertyChanged@CGridTower@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x1802EB210 (-OnPropertyChanged@CGridTower@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 *     ?_OnAnimationComplete@CGridTower@@AEAAXXZ @ 0x1802EBBFC (-_OnAnimationComplete@CGridTower@@AEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 *     ?_CalculateClippingRect@CGridTower@@AEAAJPEAUPVLAnimationClip@DirectUI@@@Z @ 0x1802EB72C (-_CalculateClippingRect@CGridTower@@AEAAJPEAUPVLAnimationClip@DirectUI@@@Z.c)
 *     ?_OnClippingUpdate@CGridTower@@AEAAXXZ @ 0x1802EBC2C (-_OnClippingUpdate@CGridTower@@AEAAXXZ.c)
 *     ?_ShouldAllowClippingUpdate@CGridTower@@AEAA_NXZ @ 0x1802EBE1C (-_ShouldAllowClippingUpdate@CGridTower@@AEAA_NXZ.c)
 */

void __fastcall CGridTower::_UpdateClipping(CGridTower *this, char a2)
{
  bool v4; // al
  struct HGADGET__ *DisplayNode; // rax
  _BYTE v6[20]; // [rsp+20h] [rbp-69h] BYREF
  int v7; // [rsp+34h] [rbp-55h]
  int v8; // [rsp+38h] [rbp-51h]
  int v9; // [rsp+3Ch] [rbp-4Dh]
  int v10; // [rsp+40h] [rbp-49h]
  _QWORD v11[2]; // [rsp+50h] [rbp-39h] BYREF
  int v12; // [rsp+60h] [rbp-29h]
  int v13; // [rsp+64h] [rbp-25h]
  int v14; // [rsp+98h] [rbp+Fh]
  int v15; // [rsp+9Ch] [rbp+13h]
  int v16; // [rsp+A4h] [rbp+1Bh]
  int v17; // [rsp+A8h] [rbp+1Fh]

  if ( *((_DWORD *)this + 68)
    && CGridTower::_ShouldAllowClippingUpdate(this)
    && (a2 || (!*((_BYTE *)this + 265) || *((_BYTE *)this + 266)) && !*((_BYTE *)this + 267))
    && (int)CGridTower::_CalculateClippingRect(this, (struct DirectUI::PVLAnimationClip *)v6) >= 0 )
  {
    v4 = *((_DWORD *)this + 68) && !*((_BYTE *)this + 265);
    *((_BYTE *)this + 266) = v4;
    CGridTower::_OnClippingUpdate(this);
    memset_0(v11, 0, 0x80uLL);
    DisplayNode = DirectUI::Element::GetDisplayNode(this);
    v12 = 0;
    v16 = v7;
    v17 = v8;
    v14 = v9;
    v15 = v10;
    v11[0] = DisplayNode;
    v13 = 6;
    SetTransitionVisualProperties(0LL, 1LL, v11);
  }
}
