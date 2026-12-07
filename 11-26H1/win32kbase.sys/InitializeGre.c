/*
 * XREFs of InitializeGre
 * Callers:
 *     Win32kBaseDriverEntry
 * Callees:
 *     ??0BaseGlobalsNonPaged@Base@Gre@@QEAA@XZ
 *     ??0RGNOBJAPI@@QEAA@PEAUHRGN__@@HH@Z
 *     ??1RGNOBJAPI@@QEAA@XZ
 *     ?AllocatePagedLookasideList@CLeakTrackingAllocator@NSInstrumentation@@QEAAPEAX_KIII@Z
 *     ?AllocateSessionGlobalsArea@Base@Gre@@YA_NXZ
 *     ?bInitUseActualGDIScale@@YAHXZ
 *     ?CreateSystemOwnerSecurityDescriptor@@YAPEAXXZ
 *     ?Initialize@SfmState@@QEAAHXZ
 *     ?InitializeDefaultDCAttributes@@YAXXZ
 *     ?LoadAndConnectRustCode@@YAJXZ
 *     ?Win32AllocPoolImpl@@YAPEAX_K0K@Z
 *     _guard_dispatch_icall
 *     bInitBMOBJ
 *     bInitBRUSHOBJ
 *     bInitICM
 *     bInitPALOBJ
 *     bLockEtwEnabled
 *     GreCreateRectRgn
 *     HmgCreate
 *     IsCurrentSessionInServerSilo
 *     UserIsServiceSession
 *     vInitXLATE
 */

char InitializeGre()
{
  Gre::Base *v0; // rcx
  __int64 v1; // rcx
  int (*v2)(void); // rax
  unsigned int (*v3)(void); // rax
  __int64 v4; // rbx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rcx
  _QWORD *v9; // rcx
  Gre::Base::BaseGlobalsNonPaged **v10; // rsi
  Gre::Base::BaseGlobalsNonPaged *v11; // rax
  Gre::Base::BaseGlobalsNonPaged *v12; // rdi
  __int64 v13; // rcx
  int (*v14)(void); // rax
  void (*v15)(void); // rax
  _QWORD *v16; // rcx
  int (*v17)(void); // rax
  unsigned int (*v18)(void); // rax
  __int64 v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 UserSessionState; // rax
  unsigned __int64 PagedLookasideList; // rax
  int (*v24)(void); // rax
  void (*v25)(void); // rax
  __int64 v26; // rax
  struct HOBJ__ *RectRgn; // rax
  __int64 v29; // rcx
  __int64 v30; // rcx
  __int64 v31; // rcx
  __int64 v32; // rcx
  __int64 v33; // rcx
  int (*v34)(void); // rax
  unsigned int (*v35)(void); // rax
  int (*v36)(void); // rax
  unsigned int (*v37)(void); // rax
  int (*v38)(void); // rax
  void (*v39)(void); // rax
  PSECURITY_DESCRIPTOR SystemOwnerSecurityDescriptor; // rax
  _DWORD *v41; // r9
  _RTL_QUERY_REGISTRY_TABLE QueryTable; // [rsp+38h] [rbp-19h] BYREF
  __int64 v43; // [rsp+70h] [rbp+1Fh]
  int v44; // [rsp+78h] [rbp+27h]
  __int64 v45; // [rsp+80h] [rbp+2Fh]

  if ( (int)LoadAndConnectRustCode() < 0 )
  {
    return 0;
  }
  if ( !Gre::Base::AllocateSessionGlobalsArea(v0) )
  {
    return 0;
  }
  v1 = *(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24);
  v2 = *(int (**)(void))(v1 + 2768);
  if ( v2 )
  {
    if ( v2() >= 0 )
    {
      v3 = *(unsigned int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24) + 2776LL);
      if ( !v3 || !v3() )
      {
        return 0;
      }
    }
  }
  v4 = *(_QWORD *)(W32GetSessionState(v1) + 88);
  *(_BYTE *)(v4 + 96) = 1;
  *(_DWORD *)(v4 + 2924) = UserIsServiceSession(v6, v5);
  *(_DWORD *)(v4 + 2928) = IsCurrentSessionInServerSilo();
  InitializeDefaultDCAttributes(v7);
  *(_BYTE *)(v4 + 2308) = (RtlGetSuiteMask() & 0x10) != 0;
  v9 = (_QWORD *)(*(_QWORD *)(W32GetSessionState(v8) + 88) + 3120LL);
  v9[1] = v9;
  *v9 = v9;
  v10 = *(Gre::Base::BaseGlobalsNonPaged ***)(W32GetSessionState(v9) + 88);
  v11 = (Gre::Base::BaseGlobalsNonPaged *)Win32AllocPoolImpl(64LL, 0x788uLL, 1835365191LL);
  v12 = v11;
  if ( !v11 )
  {
    return 0;
  }
  Gre::Base::BaseGlobalsNonPaged::BaseGlobalsNonPaged(v11);
  *v10 = v12;
  v13 = *(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24);
  v14 = *(int (**)(void))(v13 + 1232);
  if ( v14 )
  {
    if ( v14() >= 0 )
    {
      v13 = *(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24);
      v15 = *(void (**)(void))(v13 + 1240);
      if ( v15 )
      {
        v15();
      }
    }
  }
  v16 = (_QWORD *)(*(_QWORD *)(W32GetSessionState(v13) + 88) + 3136LL);
  v16[1] = v16;
  *v16 = v16;
  v17 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24) + 1248LL);
  if ( v17 )
  {
    if ( v17() >= 0 )
    {
      v18 = *(unsigned int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24) + 1256LL);
      if ( !v18 || !v18() )
      {
        return 0;
      }
    }
  }
  if ( !(unsigned int)PsGetCurrentProcessSessionId() )
  {
    gbLockEtw = bLockEtwEnabled();
  }
  if ( !(unsigned int)HmgCreate(v19) )
  {
    return 0;
  }
  UserSessionState = W32GetUserSessionState(v21, v20);
  PagedLookasideList = NSInstrumentation::CLeakTrackingAllocator::AllocatePagedLookasideList(
                         (NSInstrumentation::CPointerHashTable **)(UserSessionState + 73296),
                         0x70uLL,
                         0x73616C47u,
                         0x6E637347u,
                         0x60u);
  *(_QWORD *)(v4 + 4240) = PagedLookasideList;
  if ( !PagedLookasideList )
  {
    return 0;
  }
  *(_DWORD *)(v4 + 4248) = 1;
  v24 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24) + 1264LL);
  if ( v24 )
  {
    if ( v24() >= 0 )
    {
      v25 = *(void (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24) + 1272LL);
      if ( v25 )
      {
        v25();
      }
    }
  }
  v26 = *(_QWORD *)v4 + 1824LL;
  *(_QWORD *)(v4 + 3920) = 0LL;
  *(_QWORD *)(v4 + 3912) = v26;
  *(_QWORD *)(v4 + 3928) = 0LL;
  RectRgn = GreCreateRectRgn(0, 0, 0, 0);
  *(_QWORD *)(v4 + 4256) = RectRgn;
  if ( !RectRgn )
  {
    return 0;
  }
  RGNOBJAPI::RGNOBJAPI((RGNOBJAPI *)&QueryTable, (HRGN)RectRgn, 1, 0);
  if ( !QueryTable.QueryRoutine )
  {
    RGNOBJAPI::~RGNOBJAPI((RGNOBJAPI *)&QueryTable);
    return 0;
  }
  *(_QWORD *)(v4 + 4264) = QueryTable.QueryRoutine;
  RGNOBJAPI::~RGNOBJAPI((RGNOBJAPI *)&QueryTable);
  if ( !(unsigned int)bInitPALOBJ(v29) )
  {
    return 0;
  }
  vInitXLATE(v30);
  if ( !(unsigned int)bInitBMOBJ(v31) )
  {
    return 0;
  }
  if ( !(unsigned int)bInitBRUSHOBJ(v32) )
  {
    return 0;
  }
  if ( !(unsigned int)bInitICM(v33) )
  {
    return 0;
  }
  v34 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24) + 1280LL);
  if ( v34 )
  {
    if ( v34() >= 0 )
    {
      v35 = *(unsigned int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24) + 1288LL);
      if ( !v35 || !v35() )
      {
        return 0;
      }
    }
  }
  v36 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24) + 1296LL);
  if ( v36 )
  {
    if ( v36() >= 0 )
    {
      v37 = *(unsigned int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24) + 1304LL);
      if ( !v37 || !v37() )
      {
        return 0;
      }
    }
  }
  v38 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24) + 1312LL);
  if ( v38 )
  {
    if ( v38() >= 0 )
    {
      v39 = *(void (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24) + 1320LL);
      if ( v39 )
      {
        v39();
      }
    }
  }
  if ( !(unsigned int)SfmState::Initialize(*(SfmState **)(v4 + 4344)) )
  {
    return 0;
  }
  SystemOwnerSecurityDescriptor = CreateSystemOwnerSecurityDescriptor();
  *(_QWORD *)(v4 + 1824) = SystemOwnerSecurityDescriptor;
  if ( !SystemOwnerSecurityDescriptor )
  {
    return 0;
  }
  v41 = (_DWORD *)(*(_QWORD *)(v4 + 1856) + 1573012LL);
  QueryTable.QueryRoutine = (PRTL_QUERY_REGISTRY_ROUTINE)LpkShapeQueryRoutine;
  QueryTable.Flags = 0;
  memset(&QueryTable.Name, 0, 20);
  *v41 = 0;
  QueryTable.DefaultData = 0LL;
  QueryTable.DefaultLength = 0;
  v43 = 0LL;
  v44 = 0;
  v45 = 0LL;
  RtlQueryRegistryValues(0x80000003, L"LanguagePack", &QueryTable, v41, 0LL);
  *(_DWORD *)(*(_QWORD *)(v4 + 1856) + 1573016LL) = 1;
  *(_DWORD *)(v4 + 104) = bInitUseActualGDIScale();
  return 1;
}
