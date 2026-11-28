/*
 * XREFs of ??$s_EnumAdaptor@V_lambda_7ef0ea9c2e23f388ed08c6a6f13243fd_@@@?$CSimpleHashTable@_KPEAVCGridGroup@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_7ef0ea9c2e23f388ed08c6a6f13243fd_@@AEB_KAEAPEAVCGridGroup@@@Z @ 0x1802CC598
 * Callers:
 *     ??$Enumerate@_KPEAVCGridGroup@@V_lambda_f8b28e55858b6fd0b2950f36edd7d240_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@_KPEAVCGridGroup@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_f8b28e55858b6fd0b2950f36edd7d240_@@@Z @ 0x1802CB704 (--$Enumerate@_KPEAVCGridGroup@@V_lambda_f8b28e55858b6fd0b2950f36edd7d240_@@@SimpleHashTableHelpe.c)
 * Callees:
 *     _lambda_f8b28e55858b6fd0b2950f36edd7d240_::operator() @ 0x1802CD48C (_lambda_f8b28e55858b6fd0b2950f36edd7d240_--operator().c)
 */

_BOOL8 __fastcall CSimpleHashTable<unsigned __int64,CGridGroup *,CDefaultHashPolicy<unsigned __int64>,CDefaultKeyCompare<unsigned __int64>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_7ef0ea9c2e23f388ed08c6a6f13243fd_>(
        _QWORD **a1,
        __int64 a2,
        _QWORD *a3)
{
  return (unsigned __int8)lambda_f8b28e55858b6fd0b2950f36edd7d240_::operator()(**a1, a2, *a3) != 0;
}
