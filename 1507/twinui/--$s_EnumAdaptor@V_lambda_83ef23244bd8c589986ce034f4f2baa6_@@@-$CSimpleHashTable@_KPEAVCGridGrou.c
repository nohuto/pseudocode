/*
 * XREFs of ??$s_EnumAdaptor@V_lambda_83ef23244bd8c589986ce034f4f2baa6_@@@?$CSimpleHashTable@_KPEAVCGridGroup@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_83ef23244bd8c589986ce034f4f2baa6_@@AEB_KAEAPEAVCGridGroup@@@Z @ 0x1802CC5C0
 * Callers:
 *     ??$Enumerate@_KPEAVCGridGroup@@V_lambda_fe9f869e2432652d5f5aae0b16186a8f_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@_KPEAVCGridGroup@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_fe9f869e2432652d5f5aae0b16186a8f_@@@Z @ 0x1802CB89C (--$Enumerate@_KPEAVCGridGroup@@V_lambda_fe9f869e2432652d5f5aae0b16186a8f_@@@SimpleHashTableHelpe.c)
 * Callees:
 *     ?SetEnabled@CTileTapBehavior@@QEAAX_N@Z @ 0x18057E6C8 (-SetEnabled@CTileTapBehavior@@QEAAX_N@Z.c)
 */

__int64 __fastcall CSimpleHashTable<unsigned __int64,CGridGroup *,CDefaultHashPolicy<unsigned __int64>,CDefaultKeyCompare<unsigned __int64>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_83ef23244bd8c589986ce034f4f2baa6_>(
        bool ****a1,
        __int64 a2,
        __int64 a3)
{
  CTileTapBehavior::SetEnabled(*(CTileTapBehavior **)(*(_QWORD *)a3 + 312LL), ****a1);
  return 1LL;
}
