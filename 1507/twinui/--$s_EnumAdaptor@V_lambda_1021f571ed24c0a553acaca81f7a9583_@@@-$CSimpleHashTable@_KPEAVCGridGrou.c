/*
 * XREFs of ??$s_EnumAdaptor@V_lambda_1021f571ed24c0a553acaca81f7a9583_@@@?$CSimpleHashTable@_KPEAVCGridGroup@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_1021f571ed24c0a553acaca81f7a9583_@@AEB_KAEAPEAVCGridGroup@@@Z @ 0x1802CC1EC
 * Callers:
 *     ??$Enumerate@_KPEAVCGridGroup@@V_lambda_9c7f7d0c6eecb88d6910410936917d83_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@_KPEAVCGridGroup@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_9c7f7d0c6eecb88d6910410936917d83_@@@Z @ 0x1802CB3D4 (--$Enumerate@_KPEAVCGridGroup@@V_lambda_9c7f7d0c6eecb88d6910410936917d83_@@@SimpleHashTableHelpe.c)
 * Callees:
 *     ?Insert@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJIPEAVElement@2@@Z @ 0x18028F0A0 (-Insert@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@DirectUI@.c)
 */

__int64 __fastcall CSimpleHashTable<unsigned __int64,CGridGroup *,CDefaultHashPolicy<unsigned __int64>,CDefaultKeyCompare<unsigned __int64>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_1021f571ed24c0a553acaca81f7a9583_>(
        __int64 ****a1,
        __int64 a2,
        __int64 *a3)
{
  DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Insert(
    ****a1,
    *(_DWORD *)****a1 & 0xFFFFFFF,
    *a3);
  return 1LL;
}
