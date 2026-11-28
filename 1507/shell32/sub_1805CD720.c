/*
 * XREFs of sub_1805CD720 @ 0x1805CD720
 * Callers:
 *     ??$s_EnumAdaptor@V_lambda_5479f12adb9bb72734069beed895b950_@@@?$CSimpleHashTable@U_GUID@@_NV?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_5479f12adb9bb72734069beed895b950_@@AEBU_GUID@@AEA_N@Z @ 0x1805CD43C (--$s_EnumAdaptor@V_lambda_5479f12adb9bb72734069beed895b950_@@@-$CSimpleHashTable@U_GUID@@_NV-$CD.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

char __fastcall sub_1805CD720(__int64 *a1, __int64 a2)
{
  __int64 v2; // rax
  char v5; // si
  __int64 v6; // rdi
  _DWORD *v7; // rax
  int v9; // ecx
  int v10; // ecx
  __int64 v11; // rdi
  __int128 v12; // [rsp+20h] [rbp-30h] BYREF
  __int128 v13; // [rsp+30h] [rbp-20h] BYREF

  v2 = *a1;
  v13 = 0LL;
  v5 = 0;
  if ( (*(int (__fastcall **)(_QWORD, __int64, __int128 *))(**(_QWORD **)(v2 + 16) + 112LL))(
         *(_QWORD *)(v2 + 16),
         a2,
         &v13) >= 0 )
  {
    v6 = *a1;
    v7 = (_DWORD *)a1[1];
    if ( *(_DWORD *)(*a1 + 24) )
    {
      if ( (int)v13 >= *v7 )
        return 1;
      v10 = *(_DWORD *)a1[2];
      DWORD2(v13) += v10;
      LODWORD(v13) = v10 + v13;
    }
    else
    {
      if ( SDWORD1(v13) >= *v7 )
        return 1;
      v9 = *(_DWORD *)a1[2];
      HIDWORD(v13) += v9;
      DWORD1(v13) += v9;
    }
    v11 = *(_QWORD *)(v6 + 16);
    v12 = v13;
    if ( (*(int (__fastcall **)(__int64, __int64, __int128 *))(*(_QWORD *)v11 + 176LL))(v11, a2, &v12) >= 0 )
      return 1;
  }
  return v5;
}
