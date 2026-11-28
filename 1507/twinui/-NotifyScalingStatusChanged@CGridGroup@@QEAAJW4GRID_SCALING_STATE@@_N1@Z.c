/*
 * XREFs of ?NotifyScalingStatusChanged@CGridGroup@@QEAAJW4GRID_SCALING_STATE@@_N1@Z @ 0x1802E7158
 * Callers:
 *     ??$s_EnumAdaptor@V_lambda_329debe7479a382d3f5e0a3485fa224a_@@@?$CSimpleHashTable@_KPEAVCGridGroup@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_329debe7479a382d3f5e0a3485fa224a_@@AEB_KAEAPEAVCGridGroup@@@Z @ 0x1802CC2F0 (--$s_EnumAdaptor@V_lambda_329debe7479a382d3f5e0a3485fa224a_@@@-$CSimpleHashTable@_KPEAVCGridGrou.c)
 *     ?_EnsureGroup@CTileView@@AEAAJ_KPEAPEAVCGridGroup@@@Z @ 0x1802D44F8 (-_EnsureGroup@CTileView@@AEAAJ_KPEAPEAVCGridGroup@@@Z.c)
 *     ??$s_EnumAdaptor@V_lambda_83549d4b4e0bab116199af066970d06c_@@@?$CSimpleHashTable@USCALING_ACTIVE_HINT@CElementAnimationGroup@@_NV?$CDefaultHashPolicy@USCALING_ACTIVE_HINT@CElementAnimationGroup@@@@V?$CDefaultKeyCompare@USCALING_ACTIVE_HINT@CElementAnimationGroup@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_83549d4b4e0bab116199af066970d06c_@@AEBUSCALING_ACTIVE_HINT@CElementAnimationGroup@@AEA_N@Z @ 0x1802FCE44 (--$s_EnumAdaptor@V_lambda_83549d4b4e0bab116199af066970d06c_@@@-$CSimpleHashTable@USCALING_ACTIVE.c)
 * Callees:
 *     ??$s_EnumAdaptor@V_lambda_3ec1da97726e38140997a1345179c483_@@@?$CSimpleHashTable@IPEAVCGridTower@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_3ec1da97726e38140997a1345179c483_@@AEBIAEAPEAVCGridTower@@@Z @ 0x1802E519C (--$s_EnumAdaptor@V_lambda_3ec1da97726e38140997a1345179c483_@@@-$CSimpleHashTable@IPEAVCGridTower.c)
 *     ?_UpdateCustomHitTesting@CGridGroup@@AEAAXXZ @ 0x1802E9C90 (-_UpdateCustomHitTesting@CGridGroup@@AEAAXXZ.c)
 *     ?_UpdateFocusRectElements@CGridGroup@@AEAAXXZ @ 0x1802EA070 (-_UpdateFocusRectElements@CGridGroup@@AEAAXXZ.c)
 */

__int64 __fastcall CGridGroup::NotifyScalingStatusChanged(__int64 a1, int a2, char a3, __int64 a4)
{
  int v5; // eax
  unsigned int v6; // esi
  __int64 v7; // rdx
  __int64 v8; // rax
  __int64 **v10; // [rsp+20h] [rbp-28h] BYREF
  _QWORD v11[4]; // [rsp+28h] [rbp-20h] BYREF
  _QWORD *v12; // [rsp+50h] [rbp+8h] BYREF
  char v13; // [rsp+68h] [rbp+20h] BYREF

  v13 = a4;
  *(_DWORD *)(a1 + 596) = a2;
  v11[1] = &v13;
  *(_BYTE *)(a1 + 580) = a3;
  v12 = v11;
  v11[0] = a1;
  v10 = &v12;
  v5 = 1;
  if ( *(_QWORD *)(a1 + 232) )
  {
    v6 = 0;
    do
    {
      if ( v6 >= *(_DWORD *)(a1 + 220) )
        break;
      v7 = *(_QWORD *)(a1 + 232) + 16LL * v6;
      if ( *(_DWORD *)v7 == 1 )
        v5 = CSimpleHashTable<unsigned int,CGridTower *,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_3ec1da97726e38140997a1345179c483_>(
               &v10,
               v7 + 4,
               (__int64 *)(v7 + 8),
               a4);
      ++v6;
    }
    while ( v5 );
  }
  v8 = *(_QWORD *)(a1 + 568);
  if ( v8 )
    *(_BYTE *)(v8 + 252) = *(_DWORD *)(a1 + 596) != 0;
  CGridGroup::_UpdateFocusRectElements((CGridGroup *)a1);
  CGridGroup::_UpdateCustomHitTesting((CGridGroup *)a1);
  return 0LL;
}
