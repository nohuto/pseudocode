/*
 * XREFs of ??$s_EnumAdaptor@V_lambda_3ec1da97726e38140997a1345179c483_@@@?$CSimpleHashTable@IPEAVCGridTower@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_3ec1da97726e38140997a1345179c483_@@AEBIAEAPEAVCGridTower@@@Z @ 0x1802E519C
 * Callers:
 *     ?NotifyScalingStatusChanged@CGridGroup@@QEAAJW4GRID_SCALING_STATE@@_N1@Z @ 0x1802E7158 (-NotifyScalingStatusChanged@CGridGroup@@QEAAJW4GRID_SCALING_STATE@@_N1@Z.c)
 * Callees:
 *     ?NotifyScalingStatusChanged@CGridTower@@QEAAJW4GRID_SCALING_STATE@@_N11@Z @ 0x1802EB0E0 (-NotifyScalingStatusChanged@CGridTower@@QEAAJW4GRID_SCALING_STATE@@_N11@Z.c)
 */

__int64 __fastcall CSimpleHashTable<unsigned int,CGridTower *,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_3ec1da97726e38140997a1345179c483_>(
        __int64 ***a1,
        __int64 a2,
        __int64 *a3,
        __int64 a4)
{
  __int64 v4; // rdx
  _BYTE *v5; // rax
  __int64 v6; // rcx
  char v8; // [rsp+20h] [rbp-18h]

  v8 = 0;
  v4 = ***a1;
  v5 = (_BYTE *)(**a1)[1];
  v6 = *a3;
  LOBYTE(a3) = *(_BYTE *)(v4 + 580);
  LOBYTE(a4) = *v5;
  CGridTower::NotifyScalingStatusChanged(v6, *(unsigned int *)(v4 + 596), a3, a4, v8);
  return 1LL;
}
