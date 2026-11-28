/*
 * XREFs of ??$s_EnumAdaptor@V_lambda_9df18553c4314dacd728fcdefea5642f_@@@?$CSimpleHashTable@IPEAVCGridTower@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_9df18553c4314dacd728fcdefea5642f_@@AEBIAEAPEAVCGridTower@@@Z @ 0x1802E535C
 * Callers:
 *     ?GetTileCount@CGridGroup@@QEAA_KXZ @ 0x1802E6B7C (-GetTileCount@CGridGroup@@QEAA_KXZ.c)
 * Callees:
 *     ?GetTileCount@CGridTower@@QEAA_KXZ @ 0x1802EAE0C (-GetTileCount@CGridTower@@QEAA_KXZ.c)
 */

__int64 __fastcall CSimpleHashTable<unsigned int,CGridTower *,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_9df18553c4314dacd728fcdefea5642f_>(
        _QWORD ***a1,
        __int64 a2,
        CGridTower **a3)
{
  _QWORD *v3; // rbx

  v3 = (_QWORD *)***a1;
  *v3 += CGridTower::GetTileCount(*a3);
  return 1LL;
}
