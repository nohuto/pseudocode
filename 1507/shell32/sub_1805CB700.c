/*
 * XREFs of sub_1805CB700 @ 0x1805CB700
 * Callers:
 *     ??$s_EnumAdaptor@V_lambda_398b98d1aaf2acdad16b53f6f5d05a92_@@@?$CSimpleHashTable@U_GUID@@_NV?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_398b98d1aaf2acdad16b53f6f5d05a92_@@AEBU_GUID@@AEA_N@Z @ 0x1805CB228 (--$s_EnumAdaptor@V_lambda_398b98d1aaf2acdad16b53f6f5d05a92_@@@-$CSimpleHashTable@U_GUID@@_NV-$CD.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??8Geometry@@YA_NAEBUCRect@0@0@Z @ 0x1805C9794 (--8Geometry@@YA_NAEBUCRect@0@0@Z.c)
 */

char __fastcall sub_1805CB700(__int64 *a1, __int64 a2)
{
  __int64 v2; // rax
  int *v4; // rdx
  int v5; // ecx
  int v6; // eax
  bool v7; // cc
  int *v8; // rdx
  int v9; // ecx
  int v10; // eax
  int *v11; // rcx
  int v12; // edx
  int v13; // eax
  int v14; // r9d
  int v15; // r8d
  __int64 v17; // [rsp+20h] [rbp-30h] BYREF
  int v18; // [rsp+28h] [rbp-28h]
  int v19; // [rsp+2Ch] [rbp-24h]
  __int128 v20; // [rsp+30h] [rbp-20h] BYREF

  v2 = *a1;
  v20 = 0LL;
  if ( (*(unsigned int (__fastcall **)(_QWORD, __int64, __int128 *))(**(_QWORD **)(v2 + 16) + 112LL))(
         *(_QWORD *)(v2 + 16),
         a2,
         &v20) )
  {
    return 1;
  }
  v4 = (int *)a1[1];
  v5 = DWORD1(v20);
  v6 = v20;
  if ( v4[1] < SDWORD1(v20) )
    v5 = v4[1];
  v7 = *v4 < (int)v20;
  HIDWORD(v17) = v5;
  if ( v7 )
    v6 = *v4;
  LODWORD(v17) = v6;
  *(_QWORD *)v4 = v17;
  v8 = (int *)a1[2];
  v9 = HIDWORD(v20);
  v10 = DWORD2(v20);
  if ( v8[1] > SHIDWORD(v20) )
    v9 = v8[1];
  v7 = *v8 <= SDWORD2(v20);
  HIDWORD(v17) = v9;
  if ( !v7 )
    v10 = *v8;
  LODWORD(v17) = v10;
  *(_QWORD *)v8 = v17;
  v11 = (int *)a1[3];
  v12 = DWORD1(v20);
  v13 = v20;
  v14 = HIDWORD(v20);
  v15 = DWORD2(v20);
  if ( v11[3] > SHIDWORD(v20) )
    v14 = v11[3];
  v7 = v11[2] <= SDWORD2(v20);
  v19 = v14;
  if ( !v7 )
    v15 = v11[2];
  v7 = v11[1] < SDWORD1(v20);
  v18 = v15;
  if ( v7 )
    v12 = v11[1];
  v7 = *v11 < (int)v20;
  HIDWORD(v17) = v12;
  if ( v7 )
    v13 = *v11;
  LODWORD(v17) = v13;
  if ( Geometry::operator==(v11, &v17) )
    return 1;
  *(_BYTE *)a1[4] = 0;
  return 0;
}
