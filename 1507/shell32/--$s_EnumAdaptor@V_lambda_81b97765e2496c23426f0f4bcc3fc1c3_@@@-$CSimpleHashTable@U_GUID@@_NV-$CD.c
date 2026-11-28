/*
 * XREFs of ??$s_EnumAdaptor@V_lambda_81b97765e2496c23426f0f4bcc3fc1c3_@@@?$CSimpleHashTable@U_GUID@@_NV?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_81b97765e2496c23426f0f4bcc3fc1c3_@@AEBU_GUID@@AEA_N@Z @ 0x1805CF1D0
 * Callers:
 *     ??$Enumerate@U_GUID@@_NV_lambda_d3050ba3fbbf9c7e6f894016bdb43901_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@U_GUID@@_NV?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_d3050ba3fbbf9c7e6f894016bdb43901_@@@Z @ 0x1805CEF14 (--$Enumerate@U_GUID@@_NV_lambda_d3050ba3fbbf9c7e6f894016bdb43901_@@@SimpleHashTableHelpers@@YA_N.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CSimpleHashTable<_GUID,bool,CDefaultHashPolicy<_GUID>,CDefaultKeyCompare<_GUID>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_81b97765e2496c23426f0f4bcc3fc1c3_>(
        __int64 **a1,
        _OWORD *a2)
{
  __int64 v2; // rcx
  BOOL SecuritySet[6]; // [rsp+20h] [rbp-18h] BYREF

  v2 = **a1;
  *(_OWORD *)SecuritySet = *a2;
  (*(void (__fastcall **)(_QWORD, BOOL *))(**(_QWORD **)(*(_QWORD *)v2 + 16LL) + 192LL))(
    *(_QWORD *)(*(_QWORD *)v2 + 16LL),
    SecuritySet);
  return 1LL;
}
