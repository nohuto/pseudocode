/*
 * XREFs of ??$s_EnumAdaptor@V_lambda_74c5bfc0db20a4c55ea9b9378b7c2eea_@@@?$CSimpleHashTable@IPEAVElement@DirectUI@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_74c5bfc0db20a4c55ea9b9378b7c2eea_@@AEBIAEAPEAVElement@DirectUI@@@Z @ 0x1802ED244
 * Callers:
 *     ??$Enumerate@IPEAVElement@DirectUI@@V_lambda_dcef32f6ad71b452256d2656e1d71a03_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@IPEAVElement@DirectUI@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_dcef32f6ad71b452256d2656e1d71a03_@@@Z @ 0x1802ED114 (--$Enumerate@IPEAVElement@DirectUI@@V_lambda_dcef32f6ad71b452256d2656e1d71a03_@@@SimpleHashTable.c)
 * Callees:
 *     _lambda_dcef32f6ad71b452256d2656e1d71a03_::operator() @ 0x1802ED5FC (_lambda_dcef32f6ad71b452256d2656e1d71a03_--operator().c)
 */

_BOOL8 __fastcall CSimpleHashTable<unsigned int,DirectUI::Element *,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_74c5bfc0db20a4c55ea9b9378b7c2eea_>(
        _QWORD **a1,
        unsigned int *a2,
        _QWORD *a3)
{
  return (unsigned __int8)lambda_dcef32f6ad71b452256d2656e1d71a03_::operator()(**a1, *a2, *a3) != 0;
}
