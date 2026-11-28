/*
 * XREFs of sub_1805CDF78 @ 0x1805CDF78
 * Callers:
 *     ??$s_EnumAdaptor@V_lambda_1e2a45ce71d83d57723f109345301eab_@@@?$CSimpleHashTable@U_GUID@@_NV?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_1e2a45ce71d83d57723f109345301eab_@@AEBU_GUID@@AEA_N@Z @ 0x1805CDE24 (--$s_EnumAdaptor@V_lambda_1e2a45ce71d83d57723f109345301eab_@@@-$CSimpleHashTable@U_GUID@@_NV-$CD.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

bool __fastcall sub_1805CDF78(__int64 *a1, __int64 a2)
{
  __int64 v2; // rax
  char v5; // si
  int v6; // ecx
  __int64 v7; // rax
  BOOL SecuritySet[4]; // [rsp+20h] [rbp-48h] BYREF
  BOOL v10[4]; // [rsp+30h] [rbp-38h] BYREF

  v2 = *a1;
  *(_OWORD *)v10 = 0LL;
  v5 = 0;
  if ( (*(int (__fastcall **)(_QWORD, __int64, BOOL *))(**(_QWORD **)(v2 + 16) + 112LL))(*(_QWORD *)(v2 + 16), a2, v10) >= 0 )
  {
    v6 = *(_DWORD *)a1[1];
    v10[3] += v6;
    v10[1] += v6;
    v7 = *a1;
    *(_OWORD *)SecuritySet = *(_OWORD *)v10;
    return (*(int (__fastcall **)(_QWORD, __int64, BOOL *))(**(_QWORD **)(v7 + 16) + 176LL))(
             *(_QWORD *)(v7 + 16),
             a2,
             SecuritySet) >= 0;
  }
  return v5;
}
