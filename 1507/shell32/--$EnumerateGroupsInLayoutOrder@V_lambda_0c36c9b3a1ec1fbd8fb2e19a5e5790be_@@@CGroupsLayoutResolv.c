/*
 * XREFs of ??$EnumerateGroupsInLayoutOrder@V_lambda_0c36c9b3a1ec1fbd8fb2e19a5e5790be_@@@CGroupsLayoutResolver@@CAJPEAUICellArrayManager@@V_lambda_0c36c9b3a1ec1fbd8fb2e19a5e5790be_@@@Z @ 0x1805C3610
 * Callers:
 *     ?MigrateItems@CGroupsLayoutResolver@@UEAAJPEAUIItemLayoutResolver@@AEBULayoutMigrationOptions@@@Z @ 0x1805C4630 (-MigrateItems@CGroupsLayoutResolver@@UEAAJPEAUIItemLayoutResolver@@AEBULayoutMigrationOptions@@@.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?Add@?$CSet@U_GUID@@@@QEAAJAEBU_GUID@@@Z @ 0x1805C147C (-Add@-$CSet@U_GUID@@@@QEAAJAEBU_GUID@@@Z.c)
 *     ??1?$CSet@U_GUID@@@@QEAA@XZ @ 0x1805C3B84 (--1-$CSet@U_GUID@@@@QEAA@XZ.c)
 *     sub_1805C3D84 @ 0x1805C3D84 (sub_1805C3D84.c)
 *     ?Contains@?$CSet@U_GUID@@@@QEBAJAEBU_GUID@@@Z @ 0x1805C41B8 (-Contains@-$CSet@U_GUID@@@@QEBAJAEBU_GUID@@@Z.c)
 */

__int64 __fastcall CGroupsLayoutResolver::EnumerateGroupsInLayoutOrder<_lambda_0c36c9b3a1ec1fbd8fb2e19a5e5790be_>(
        __int64 *a1,
        __int64 a2)
{
  __int64 v2; // rax
  int v5; // r15d
  unsigned __int64 v6; // r14
  unsigned __int64 v7; // rsi
  unsigned int v8; // edi
  __int64 v9; // rax
  int v10; // eax
  unsigned int v11; // ebx
  __int64 v13; // [rsp+20h] [rbp-30h] BYREF
  __m128i v14; // [rsp+28h] [rbp-28h]
  _QWORD v15[2]; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+38h]

  v2 = *a1;
  v13 = 0LL;
  v14 = *(__m128i *)(*(__int64 (__fastcall **)(__int64 *))(v2 + 40))(a1);
  v5 = v14.m128i_i32[0];
  v6 = _mm_srli_si128(v14, 8).m128i_u64[0];
  v7 = HIDWORD(v14.m128i_i64[0]);
  if ( v14.m128i_i32[1] >= SHIDWORD(v6) )
  {
LABEL_10:
    v11 = 0;
  }
  else
  {
    while ( 1 )
    {
      v8 = v5;
      if ( v5 < (int)v6 )
        break;
LABEL_9:
      LODWORD(v7) = v7 + 1;
      if ( (int)v7 >= v14.m128i_i32[3] )
        goto LABEL_10;
    }
    while ( 1 )
    {
      (*(void (__fastcall **)(__int64 *, _QWORD *, _QWORD, _QWORD))(*a1 + 80))(a1, v15, v8, (unsigned int)v7);
      v9 = v15[0];
      if ( !v15[0] )
        v9 = v15[1];
      if ( v9 )
      {
        if ( (unsigned int)CSet<_GUID>::Contains(&v13, v15) )
        {
          CSet<_GUID>::Add(&v13, (__int64)v15);
          v10 = sub_1805C3D84(a2, v15);
          v11 = v10;
          if ( v10 < 0 )
            break;
        }
      }
      if ( (int)++v8 >= (int)v6 )
        goto LABEL_9;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0xDB,
      (__int64)"shell\\shellcore\\sharedstartlayout\\lib\\groupslayoutresolver.cpp",
      (const char *)(unsigned int)v10);
  }
  CSet<_GUID>::~CSet<_GUID>(&v13);
  return v11;
}
