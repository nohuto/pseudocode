/*
 * XREFs of sub_1805CD628 @ 0x1805CD628
 * Callers:
 *     ??$s_EnumAdaptor@V_lambda_7b4d124290209c2cbc00d8ede5333a4c_@@@?$CSimpleHashTable@U_GUID@@_NV?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_7b4d124290209c2cbc00d8ede5333a4c_@@AEBU_GUID@@AEA_N@Z @ 0x1805CD470 (--$s_EnumAdaptor@V_lambda_7b4d124290209c2cbc00d8ede5333a4c_@@@-$CSimpleHashTable@U_GUID@@_NV-$CD.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

char __fastcall sub_1805CD628(__int64 *a1, __int64 a2)
{
  __int64 v2; // rax
  int v4; // eax
  char v5; // cl
  char v6; // dl
  char *v7; // r8
  int v8; // r9d
  int v9; // ecx
  int v10; // ecx
  int v11; // r9d
  _DWORD *v12; // rax
  int *v13; // rax
  BOOL SecuritySet[4]; // [rsp+20h] [rbp-38h] BYREF

  v2 = *a1;
  *(_OWORD *)SecuritySet = 0LL;
  v4 = (*(__int64 (__fastcall **)(_QWORD, __int64, BOOL *))(**(_QWORD **)(v2 + 16) + 112LL))(
         *(_QWORD *)(v2 + 16),
         a2,
         SecuritySet);
  v5 = 0;
  if ( v4 < 0 )
    return 0;
  v6 = 1;
  v7 = (char *)a1[1];
  if ( *(_DWORD *)(*a1 + 24) )
  {
    if ( *v7 )
    {
      v11 = *(_DWORD *)a1[2];
      if ( SecuritySet[0] == v11 || SecuritySet[2] == v11 )
        v5 = 1;
      *v7 = v5;
    }
    v12 = (_DWORD *)a1[3];
    if ( SecuritySet[0] - *v12 < 0 )
    {
      v10 = *v12 - SecuritySet[2];
      goto LABEL_17;
    }
  }
  else
  {
    if ( *v7 )
    {
      v8 = *(_DWORD *)a1[2];
      if ( SecuritySet[1] == v8 || SecuritySet[3] == v8 )
        v5 = 1;
      *v7 = v5;
    }
    v9 = *(_DWORD *)(a1[3] + 4);
    if ( SecuritySet[1] - v9 < 0 )
    {
      v10 = v9 - SecuritySet[3];
LABEL_17:
      v13 = (int *)a1[4];
      if ( *v13 < v10 )
        v10 = *v13;
      *v13 = v10;
    }
  }
  return v6;
}
