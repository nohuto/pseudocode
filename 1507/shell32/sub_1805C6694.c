/*
 * XREFs of sub_1805C6694 @ 0x1805C6694
 * Callers:
 *     ??$s_EnumAdaptor@V_lambda_25691b5eb2c604f9a2da8561de6d10dd_@@@?$CSimpleHashTable@U_GUID@@_NV?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_25691b5eb2c604f9a2da8561de6d10dd_@@AEBU_GUID@@AEA_N@Z @ 0x1805C6008 (--$s_EnumAdaptor@V_lambda_25691b5eb2c604f9a2da8561de6d10dd_@@@-$CSimpleHashTable@U_GUID@@_NV-$CD.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

char __fastcall sub_1805C6694(__int64 a1, __int64 a2)
{
  _QWORD *v2; // rax
  int *v4; // rcx
  int v5; // eax
  int *v6; // rdx
  int v7; // ecx
  BOOL SecuritySet[4]; // [rsp+20h] [rbp-38h] BYREF

  v2 = *(_QWORD **)a1;
  *(_OWORD *)SecuritySet = 0LL;
  if ( (*(int (__fastcall **)(_QWORD, __int64, BOOL *))(*(_QWORD *)*v2 + 32LL))(*v2, a2, SecuritySet) >= 0 )
  {
    v4 = *(int **)(a1 + 8);
    v5 = *v4;
    if ( SecuritySet[1] < *v4 )
      v5 = SecuritySet[1];
    *v4 = v5;
    v6 = *(int **)(a1 + 16);
    v7 = *v6;
    if ( SecuritySet[3] - 1 > *v6 )
      v7 = SecuritySet[3] - 1;
    *v6 = v7;
  }
  return 1;
}
