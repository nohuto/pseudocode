/*
 * XREFs of ??$s_EnumAdaptor@V_lambda_a6ce85f461d9e6c40d946260e4f0f05a_@@@?$CSimpleHashTable@U_GUID@@_NV?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_a6ce85f461d9e6c40d946260e4f0f05a_@@AEBU_GUID@@AEA_N@Z @ 0x1805CD4A4
 * Callers:
 *     ?_AttemptAdjacentBlockMove@CCompoundDisplacementHandler@@AEAAJAEBUCRect@Geometry@@0PEBV?$CSet@U_GUID@@@@_NPEA_N@Z @ 0x1805CC208 (-_AttemptAdjacentBlockMove@CCompoundDisplacementHandler@@AEAAJAEBUCRect@Geometry@@0PEBV-$CSet@U_.c)
 *     ?_ShiftRows@CCompoundDisplacementHandler@@AEAAJW4ShiftCriteria@1@HH@Z @ 0x1805CCC20 (-_ShiftRows@CCompoundDisplacementHandler@@AEAAJW4ShiftCriteria@1@HH@Z.c)
 *     ??$Enumerate@U_GUID@@_NV_lambda_803baf9db0a47c383412086e14a698e8_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@U_GUID@@_NV?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_803baf9db0a47c383412086e14a698e8_@@@Z @ 0x1805CD3B4 (--$Enumerate@U_GUID@@_NV_lambda_803baf9db0a47c383412086e14a698e8_@@@SimpleHashTableHelpers@@YA_N.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

_BOOL8 __fastcall CSimpleHashTable<_GUID,bool,CDefaultHashPolicy<_GUID>,CDefaultKeyCompare<_GUID>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_a6ce85f461d9e6c40d946260e4f0f05a_>(
        __int64 **a1,
        _OWORD *a2)
{
  __int64 v2; // rcx
  BOOL SecuritySet[6]; // [rsp+20h] [rbp-18h] BYREF

  v2 = **a1;
  *(_OWORD *)SecuritySet = *a2;
  return (*(int (__fastcall **)(_QWORD, BOOL *))(**(_QWORD **)(*(_QWORD *)v2 + 16LL) + 192LL))(
           *(_QWORD *)(*(_QWORD *)v2 + 16LL),
           SecuritySet) >= 0;
}
