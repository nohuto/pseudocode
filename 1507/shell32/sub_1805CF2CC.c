/*
 * XREFs of sub_1805CF2CC @ 0x1805CF2CC
 * Callers:
 *     ??$s_EnumAdaptor@V_lambda_b9bf8912c45fbf0e2484850378dd436a_@@@?$CSimpleHashTable@U_GUID@@_NV?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_b9bf8912c45fbf0e2484850378dd436a_@@AEBU_GUID@@AEA_N@Z @ 0x1805CF278 (--$s_EnumAdaptor@V_lambda_b9bf8912c45fbf0e2484850378dd436a_@@@-$CSimpleHashTable@U_GUID@@_NV-$CD.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?Add@?$CSet@U_GUID@@@@QEAAJAEBU_GUID@@@Z @ 0x1805C147C (-Add@-$CSet@U_GUID@@@@QEAAJAEBU_GUID@@@Z.c)
 */

bool __fastcall sub_1805CF2CC(__int64 *a1, __int64 a2)
{
  __int64 v2; // rax
  int *v5; // r8
  int v6; // ecx
  int v7; // edx
  int v8; // eax
  int v9; // r9d
  _DWORD *v10; // rax
  BOOL SecuritySet[4]; // [rsp+20h] [rbp-38h] BYREF

  v2 = *a1;
  *(_OWORD *)SecuritySet = 0LL;
  if ( (*(int (__fastcall **)(_QWORD, __int64, BOOL *))(**(_QWORD **)(v2 + 16) + 112LL))(
         *(_QWORD *)(v2 + 16),
         a2,
         SecuritySet) >= 0 )
  {
    v5 = (int *)a1[1];
    v6 = *v5;
    v7 = v5[1];
    v8 = v5[2];
    if ( SecuritySet[0] > *v5 )
      v6 = SecuritySet[0];
    v9 = v5[3];
    if ( SecuritySet[1] > v7 )
      v7 = SecuritySet[1];
    if ( SecuritySet[2] < v8 )
      v8 = SecuritySet[2];
    if ( SecuritySet[3] < v9 )
      v9 = SecuritySet[3];
    if ( v6 >= v8 || v7 >= v9 )
    {
      if ( (v10 = (_DWORD *)a1[2], *v10 == 2) && SecuritySet[0] >= v5[2]
        || *v10 == 3 && SecuritySet[2] <= *v5
        || !*v10 && SecuritySet[1] >= v5[3]
        || *v10 == 1 && SecuritySet[3] <= v5[1] )
      {
        *(_DWORD *)a1[3] = CSet<_GUID>::Add((__int64 *)a1[4], a2);
      }
    }
  }
  return *(_DWORD *)a1[3] >= 0;
}
