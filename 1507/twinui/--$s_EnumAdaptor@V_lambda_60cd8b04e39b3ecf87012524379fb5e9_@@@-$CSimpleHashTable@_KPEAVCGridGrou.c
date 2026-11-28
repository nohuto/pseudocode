/*
 * XREFs of ??$s_EnumAdaptor@V_lambda_60cd8b04e39b3ecf87012524379fb5e9_@@@?$CSimpleHashTable@_KPEAVCGridGroup@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_60cd8b04e39b3ecf87012524379fb5e9_@@AEB_KAEAPEAVCGridGroup@@@Z @ 0x1802CC4FC
 * Callers:
 *     ??$Enumerate@_KPEAVCGridGroup@@V_lambda_fd95d0d0e2848012658cca6775e3bac9_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@_KPEAVCGridGroup@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_fd95d0d0e2848012658cca6775e3bac9_@@@Z @ 0x1802CB814 (--$Enumerate@_KPEAVCGridGroup@@V_lambda_fd95d0d0e2848012658cca6775e3bac9_@@@SimpleHashTableHelpe.c)
 * Callees:
 *     ?SetEditMode@CGridGroup@@QEAAXW4GridGroupEditModeFlags@@@Z @ 0x1802E7F70 (-SetEditMode@CGridGroup@@QEAAXW4GridGroupEditModeFlags@@@Z.c)
 */

__int64 __fastcall CSimpleHashTable<unsigned __int64,CGridGroup *,CDefaultHashPolicy<unsigned __int64>,CDefaultKeyCompare<unsigned __int64>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_60cd8b04e39b3ecf87012524379fb5e9_>(
        _BYTE ****a1,
        __int64 a2,
        _QWORD *a3)
{
  CGridGroup::SetEditMode(*a3, ****a1 != 0 ? 3 : 0);
  return 1LL;
}
