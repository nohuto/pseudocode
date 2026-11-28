/*
 * XREFs of ?_LaunchCloudExperienceHostModalForCredentialReset@@YAJPEAUIHostAppManager@@PEBGK_N@Z @ 0x1803A3EE0
 * Callers:
 *     ?LaunchCloudExperienceHostForCredentialReset@@YAJPEBG_N@Z @ 0x1803A2B4C (-LaunchCloudExperienceHostForCredentialReset@@YAJPEBG_N@Z.c)
 * Callees:
 *     ??$?0PEAVAssignedAccessConfigStoreV2@AssignedAccess@Internal@Windows@@U?$default_delete@VAssignedAccessConfigStoreV2@AssignedAccess@Internal@Windows@@@wistd@@@?$__compressed_pair@PEAVAssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@U?$default_delete@VAssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@@wistd@@@wistd@@QEAA@$$QEAPEAVAssignedAccessConfigStoreV2@AssignedAccess@Internal@Windows@@$$QEAU?$default_delete@VAssignedAccessConfigStoreV2@AssignedAccess@Internal@Windows@@@1@@Z @ 0x18001DB50 (--$-0PEAVAssignedAccessConfigStoreV2@AssignedAccess@Internal@Windows@@U-$default_delete@VAssigne.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002E034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     wil::ScopeExit__lambda_7b39aea4d97b7faac20f76b6dcf44a92___ @ 0x180210320 (wil--ScopeExit__lambda_7b39aea4d97b7faac20f76b6dcf44a92___.c)
 *     wil::details::ScopeExitFn__lambda_7b39aea4d97b7faac20f76b6dcf44a92___::_ScopeExitFn__lambda_7b39aea4d97b7faac20f76b6dcf44a92___ @ 0x1803A0F20 (wil--details--ScopeExitFn__lambda_7b39aea4d97b7faac20f76b6dcf44a92___--_ScopeExitFn__lambda_7b39.c)
 *     ?GetCloudExperienceHostResult@@YA?AW4CloudExperienceHostResult@@XZ @ 0x1803A1958 (-GetCloudExperienceHostResult@@YA-AW4CloudExperienceHostResult@@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall _LaunchCloudExperienceHostModalForCredentialReset(
        struct IHostAppManager *a1,
        const unsigned __int16 *a2,
        int a3,
        unsigned __int8 a4)
{
  int v4; // esi
  int v6; // eax
  unsigned int v7; // ebx
  _QWORD *v8; // rax
  int v9; // eax
  __int64 v10; // rdx
  NTSTATUS v11; // eax
  int CloudExperienceHostResult; // eax
  int v13; // ecx
  NTSTATUS v14; // eax
  __int64 v16; // [rsp+30h] [rbp-38h] BYREF
  _BYTE v17[48]; // [rsp+38h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  struct IHostAppManager *v19; // [rsp+70h] [rbp+8h] BYREF
  const unsigned __int16 *v20; // [rsp+78h] [rbp+10h] BYREF
  int Buffer; // [rsp+80h] [rbp+18h] BYREF

  Buffer = a3;
  v20 = a2;
  v19 = a1;
  v4 = a4;
  v6 = (*(__int64 (__fastcall **)(struct IHostAppManager *))(*(_QWORD *)a1 + 24LL))(a1);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v8 = wistd::__compressed_pair<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase *,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase>>::__compressed_pair<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase *,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase>>(
           &v16,
           &v19);
    wil::ScopeExit__lambda_7b39aea4d97b7faac20f76b6dcf44a92___((__int64)v17, v8);
    v9 = (*(__int64 (__fastcall **)(struct IHostAppManager *, _QWORD))(*(_QWORD *)a1 + 40LL))(a1, 0LL);
    v7 = v9;
    if ( v9 >= 0 )
    {
      Buffer = 2;
      v11 = RtlPublishWnfStateData(WNF_NGC_PIN_RESET_SCENARIO_STATE_CHANGE, 0LL, &Buffer, 4u, 0LL) | 0x10000000;
      if ( v11 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x120,
          (int)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
          (const char *)(unsigned int)v11);
      v9 = (*(__int64 (__fastcall **)(struct IHostAppManager *, __int64))(*(_QWORD *)a1 + 48LL))(a1, 0xFFFFFFFFLL);
      v7 = v9;
      if ( v9 >= 0 )
      {
        CloudExperienceHostResult = GetCloudExperienceHostResult();
        if ( CloudExperienceHostResult )
        {
          v13 = 5;
          if ( (unsigned int)(CloudExperienceHostResult - 2) > 1 )
            v13 = 16;
        }
        else
        {
          v13 = (v4 ^ 1) + 3;
        }
        LODWORD(v20) = v13;
        v14 = RtlPublishWnfStateData(WNF_NGC_PIN_RESET_SCENARIO_STATE_CHANGE, 0LL, &v20, 4u, 0LL) | 0x10000000;
        if ( v14 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x136,
            (int)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
            (const char *)(unsigned int)v14);
        v7 = 0;
        goto LABEL_17;
      }
      v10 = 290LL;
    }
    else
    {
      v10 = 285LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (int)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
      (const char *)(unsigned int)v9);
LABEL_17:
    wil::details::ScopeExitFn__lambda_7b39aea4d97b7faac20f76b6dcf44a92___::_ScopeExitFn__lambda_7b39aea4d97b7faac20f76b6dcf44a92___(v17);
    return v7;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x118,
    (int)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
    (const char *)(unsigned int)v6);
  return v7;
}
