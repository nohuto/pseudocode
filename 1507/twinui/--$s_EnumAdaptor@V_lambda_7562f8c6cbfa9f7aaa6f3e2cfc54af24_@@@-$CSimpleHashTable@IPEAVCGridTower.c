/*
 * XREFs of ??$s_EnumAdaptor@V_lambda_7562f8c6cbfa9f7aaa6f3e2cfc54af24_@@@?$CSimpleHashTable@IPEAVCGridTower@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_7562f8c6cbfa9f7aaa6f3e2cfc54af24_@@AEBIAEAPEAVCGridTower@@@Z @ 0x1802E52CC
 * Callers:
 *     ?SetGroupID@CGridGroup@@QEAAX_K@Z @ 0x1802E80A4 (-SetGroupID@CGridGroup@@QEAAX_K@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CSimpleHashTable<unsigned int,CGridTower *,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_7562f8c6cbfa9f7aaa6f3e2cfc54af24_>(
        _QWORD ****a1,
        __int64 a2,
        __int64 a3)
{
  *(_QWORD *)(*(_QWORD *)a3 + 248LL) = ****a1;
  return 1LL;
}
