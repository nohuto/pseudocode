/*
 * XREFs of sub_1805CB620 @ 0x1805CB620
 * Callers:
 *     ??$s_EnumAdaptor@V_lambda_23589e21fceb158396dc6dee3eba9888_@@@?$CSimpleHashTable@U_GUID@@_NV?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_23589e21fceb158396dc6dee3eba9888_@@AEBU_GUID@@AEA_N@Z @ 0x1805CB1F4 (--$s_EnumAdaptor@V_lambda_23589e21fceb158396dc6dee3eba9888_@@@-$CSimpleHashTable@U_GUID@@_NV-$CD.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

char __fastcall sub_1805CB620(__int64 *a1, __int64 a2)
{
  __int64 v2; // rax
  BOOL v4; // ecx
  bool *v5; // r9
  int v6; // edx
  int v7; // r8d
  bool v8; // al
  __int64 v9; // rax
  int v10; // ecx
  int *v11; // rax
  int v12; // ecx
  int v13; // edx
  int *v14; // rcx
  BOOL SecuritySet[4]; // [rsp+20h] [rbp-38h] BYREF

  v2 = *a1;
  *(_OWORD *)SecuritySet = 0LL;
  if ( !(*(unsigned int (__fastcall **)(_QWORD, __int64, BOOL *))(**(_QWORD **)(v2 + 16) + 112LL))(
          *(_QWORD *)(v2 + 16),
          a2,
          SecuritySet) )
  {
    v4 = SecuritySet[1];
    v5 = (bool *)a1[2];
    v6 = SecuritySet[1] - *(_DWORD *)(a1[1] + 4);
    if ( *v5 )
    {
      v7 = *(_DWORD *)a1[3];
      v8 = SecuritySet[1] == v7 || SecuritySet[3] == v7;
      *v5 = v8;
      v4 = SecuritySet[1];
    }
    v9 = a1[1];
    if ( v6 >= 0 )
    {
      v13 = *(_DWORD *)(v9 + 12) - v4;
      if ( v13 > 0 )
      {
        v14 = (int *)a1[5];
        if ( *v14 > v13 )
          v13 = *v14;
        *v14 = v13;
      }
    }
    else
    {
      v10 = *(_DWORD *)(v9 + 4);
      v11 = (int *)a1[4];
      v12 = v10 - SecuritySet[3];
      if ( *v11 < v12 )
        v12 = *v11;
      *v11 = v12;
    }
  }
  return 1;
}
