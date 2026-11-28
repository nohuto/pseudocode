/*
 * XREFs of ??$s_EnumAdaptor@V_lambda_cd4bae563cae4716516893bb9f1e2917_@@@?$CSimpleHashTable@_KPEAVCGridGroup@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_cd4bae563cae4716516893bb9f1e2917_@@AEB_KAEAPEAVCGridGroup@@@Z @ 0x1802CC808
 * Callers:
 *     ??$Enumerate@_KPEAVCGridGroup@@V_lambda_bc0724e59326622ddc25b49bc8a347d0_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@_KPEAVCGridGroup@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_bc0724e59326622ddc25b49bc8a347d0_@@@Z @ 0x1802CB5F4 (--$Enumerate@_KPEAVCGridGroup@@V_lambda_bc0724e59326622ddc25b49bc8a347d0_@@@SimpleHashTableHelpe.c)
 * Callees:
 *     ?EnableRearrangeBehavior@CGridGroup@@QEAAX_N@Z @ 0x1802E6500 (-EnableRearrangeBehavior@CGridGroup@@QEAAX_N@Z.c)
 */

__int64 __fastcall CSimpleHashTable<unsigned __int64,CGridGroup *,CDefaultHashPolicy<unsigned __int64>,CDefaultKeyCompare<unsigned __int64>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_cd4bae563cae4716516893bb9f1e2917_>(
        _DWORD ****a1,
        __int64 a2,
        CGridGroup **a3)
{
  CGridGroup::EnableRearrangeBehavior(*a3, ****a1 != 0);
  return 1LL;
}
