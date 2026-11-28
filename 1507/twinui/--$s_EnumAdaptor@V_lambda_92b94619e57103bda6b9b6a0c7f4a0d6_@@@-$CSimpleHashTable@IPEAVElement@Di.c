/*
 * XREFs of ??$s_EnumAdaptor@V_lambda_92b94619e57103bda6b9b6a0c7f4a0d6_@@@?$CSimpleHashTable@IPEAVElement@DirectUI@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_92b94619e57103bda6b9b6a0c7f4a0d6_@@AEBIAEAPEAVElement@DirectUI@@@Z @ 0x1802CC6B0
 * Callers:
 *     ??$Enumerate@IPEAVElement@DirectUI@@V_lambda_d04cda6803be1832884f0983eef4c527_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@IPEAVElement@DirectUI@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_d04cda6803be1832884f0983eef4c527_@@@Z @ 0x1802CAE14 (--$Enumerate@IPEAVElement@DirectUI@@V_lambda_d04cda6803be1832884f0983eef4c527_@@@SimpleHashTable.c)
 * Callees:
 *     _lambda_d04cda6803be1832884f0983eef4c527_::operator() @ 0x1802CCFCC (_lambda_d04cda6803be1832884f0983eef4c527_--operator().c)
 */

_BOOL8 __fastcall CSimpleHashTable<unsigned int,DirectUI::Element *,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_92b94619e57103bda6b9b6a0c7f4a0d6_>(
        _QWORD **a1,
        unsigned int *a2,
        _QWORD *a3)
{
  return (unsigned __int8)lambda_d04cda6803be1832884f0983eef4c527_::operator()(**a1, *a2, *a3) != 0;
}
