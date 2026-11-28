/*
 * XREFs of ??$s_EnumAdaptor@V_lambda_b8866590be4148ba8a2437cfa9986f61_@@@?$CSimpleHashTable@_KPEAVCGridGroup@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_b8866590be4148ba8a2437cfa9986f61_@@AEB_KAEAPEAVCGridGroup@@@Z @ 0x1802CC7BC
 * Callers:
 *     ??$Enumerate@_KPEAVCGridGroup@@V_lambda_fd1e401f2c11d7095f1e5bab647883da_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@_KPEAVCGridGroup@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_fd1e401f2c11d7095f1e5bab647883da_@@@Z @ 0x1802CB78C (--$Enumerate@_KPEAVCGridGroup@@V_lambda_fd1e401f2c11d7095f1e5bab647883da_@@@SimpleHashTableHelpe.c)
 * Callees:
 *     ?SetEditMode@CGridGroup@@QEAAXW4GridGroupEditModeFlags@@@Z @ 0x1802E7F70 (-SetEditMode@CGridGroup@@QEAAXW4GridGroupEditModeFlags@@@Z.c)
 */

__int64 __fastcall CSimpleHashTable<unsigned __int64,CGridGroup *,CDefaultHashPolicy<unsigned __int64>,CDefaultKeyCompare<unsigned __int64>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_b8866590be4148ba8a2437cfa9986f61_>(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  CGridGroup::SetEditMode(*a3, *(_BYTE *)(***(_QWORD ***)a1 + 1371LL) != 0);
  return 1LL;
}
