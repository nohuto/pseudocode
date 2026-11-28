/*
 * XREFs of ??$s_EnumAdaptor@V_lambda_ec611b55c892db9d5069185b963d3953_@@@?$CSimpleHashTable@IPEAVElement@DirectUI@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_ec611b55c892db9d5069185b963d3953_@@AEBIAEAPEAVElement@DirectUI@@@Z @ 0x1802F07CC
 * Callers:
 *     ??$Enumerate@IPEAVElement@DirectUI@@V_lambda_0889afd09087a3a47949e77dcb79a44b_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@IPEAVElement@DirectUI@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_0889afd09087a3a47949e77dcb79a44b_@@@Z @ 0x1802F0650 (--$Enumerate@IPEAVElement@DirectUI@@V_lambda_0889afd09087a3a47949e77dcb79a44b_@@@SimpleHashTable.c)
 * Callees:
 *     _lambda_0889afd09087a3a47949e77dcb79a44b_::operator() @ 0x1802F07F4 (_lambda_0889afd09087a3a47949e77dcb79a44b_--operator().c)
 */

_BOOL8 __fastcall CSimpleHashTable<unsigned int,DirectUI::Element *,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_ec611b55c892db9d5069185b963d3953_>(
        _QWORD **a1,
        unsigned int *a2)
{
  return (unsigned __int8)lambda_0889afd09087a3a47949e77dcb79a44b_::operator()(**a1, *a2) != 0;
}
