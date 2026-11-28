/*
 * XREFs of ??$s_EnumAdaptor@V_lambda_19a237d8ca6ed42197c8a759877ffb5d_@@@?$CSimpleHashTable@_KPEAVCGridGroup@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_19a237d8ca6ed42197c8a759877ffb5d_@@AEB_KAEAPEAVCGridGroup@@@Z @ 0x1802CC270
 * Callers:
 *     ??$Enumerate@_KPEAVCGridGroup@@V_lambda_da65ff5e03d721a3882bc9fdd08f1fcf_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@_KPEAVCGridGroup@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_da65ff5e03d721a3882bc9fdd08f1fcf_@@@Z @ 0x1802CB67C (--$Enumerate@_KPEAVCGridGroup@@V_lambda_da65ff5e03d721a3882bc9fdd08f1fcf_@@@SimpleHashTableHelpe.c)
 * Callees:
 *     _lambda_da65ff5e03d721a3882bc9fdd08f1fcf_::operator() @ 0x1802CD0D8 (_lambda_da65ff5e03d721a3882bc9fdd08f1fcf_--operator().c)
 */

_BOOL8 __fastcall CSimpleHashTable<unsigned __int64,CGridGroup *,CDefaultHashPolicy<unsigned __int64>,CDefaultKeyCompare<unsigned __int64>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_19a237d8ca6ed42197c8a759877ffb5d_>(
        _QWORD **a1,
        __int64 a2,
        _QWORD *a3)
{
  return (unsigned __int8)lambda_da65ff5e03d721a3882bc9fdd08f1fcf_::operator()(**a1, a2, *a3) != 0;
}
