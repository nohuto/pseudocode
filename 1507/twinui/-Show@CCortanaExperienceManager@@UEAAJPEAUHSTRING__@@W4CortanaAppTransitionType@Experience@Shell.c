/*
 * XREFs of ?Show@CCortanaExperienceManager@@UEAAJPEAUHSTRING__@@W4CortanaAppTransitionType@Experience@Shell@Internal@Windows@@@Z @ 0x18001A930
 * Callers:
 *     ?Show@XamlLauncherState@@UEAAJPEAUHSTRING__@@@Z @ 0x18001B7E0 (-Show@XamlLauncherState@@UEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?reset@?$shared_object@VActivityData@?$ActivityBase@$00$0IAAAAAAAAAAA@$04@wil@@@details@wil@@QEAAXXZ @ 0x180010E88 (-reset@-$shared_object@VActivityData@-$ActivityBase@$00$0IAAAAAAAAAAA@$04@wil@@@details@wil@@QEA.c)
 *     ?RegisterGlobalBackButton@CCortanaExperienceManager@@AEAAJXZ @ 0x180019060 (-RegisterGlobalBackButton@CCortanaExperienceManager@@AEAAJXZ.c)
 *     ?ShowInternal@CCortanaExperienceManager@@AEAAJ_NW4CortanaAppTransitionType@Experience@Shell@Internal@Windows@@@Z @ 0x1800192D0 (-ShowInternal@CCortanaExperienceManager@@AEAAJ_NW4CortanaAppTransitionType@Experience@Shell@Inte.c)
 *     ?NotifyAppWithTransitionType@CCortanaExperienceManager@@AEAAJPEAUHSTRING__@@W4CortanaAppTransitionType@Experience@Shell@Internal@Windows@@_N@Z @ 0x18001A6E8 (-NotifyAppWithTransitionType@CCortanaExperienceManager@@AEAAJPEAUHSTRING__@@W4CortanaAppTransiti.c)
 *     ?IsShowForTransitions@CCortanaExperienceManager@@AEAAJPEAUHSTRING__@@PEA_N@Z @ 0x18001AABC (-IsShowForTransitions@CCortanaExperienceManager@@AEAAJPEAUHSTRING__@@PEA_N@Z.c)
 *     ??$Start@$$$V@CortanaExperienceManager_ShowDocked@CortanaProactiveTelemetry@@SA?AV01@XZ @ 0x18001D04C (--$Start@$$$V@CortanaExperienceManager_ShowDocked@CortanaProactiveTelemetry@@SA-AV01@XZ.c)
 *     ?ReportStopActivity@?$ActivityBase@$00$0IAAAAAAAAAAA@$04@wil@@AEAAXJ@Z @ 0x18001D188 (-ReportStopActivity@-$ActivityBase@$00$0IAAAAAAAAAAA@$04@wil@@AEAAXJ@Z.c)
 *     ?Stop@?$ActivityBase@$00$0IAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x18001D1C4 (-Stop@-$ActivityBase@$00$0IAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ?SetArgs@CCortanaExperienceManager@@AEAAJPEAUHSTRING__@@@Z @ 0x1800475CC (-SetArgs@CCortanaExperienceManager@@AEAAJPEAUHSTRING__@@@Z.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800692B8 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LockExclusive@?$ActivityBase@$00$0IAAAAAAAAAAA@$04@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x1800741C4 (-LockExclusive@-$ActivityBase@$00$0IAAAAAAAAAAA@$04@wil@@AEAA-AV-$unique_any_t@V-$unique_storage.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180074980 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     free_0 @ 0x18013AC14 (free_0.c)
 *     ?SetStopResult@ActivityData@?$ActivityBase@$00$0IAAAAAAAAAAA@$04@wil@@QEAA_NJPEAJ@Z @ 0x1801BDDDC (-SetStopResult@ActivityData@-$ActivityBase@$00$0IAAAAAAAAAAA@$04@wil@@QEAA_NJPEAJ@Z.c)
 *     ??$_TlgWriteActivityAutoStop@$0IAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z @ 0x18024E5C0 (--$_TlgWriteActivityAutoStop@$0IAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall CCortanaExperienceManager::Show(__int64 a1, HSTRING a2, unsigned int a3)
{
  CCortanaExperienceManager *v6; // rcx
  int IsShowForTransitions; // eax
  unsigned int v8; // ebx
  char v9; // dl
  char v10; // di
  __int64 v12; // rdx
  __int64 v13; // rax
  int v14; // eax
  __int64 v15; // rdx
  bool v16[8]; // [rsp+28h] [rbp-E0h] BYREF
  PSRWLOCK SRWLock[3]; // [rsp+30h] [rbp-D8h] BYREF
  void **v18; // [rsp+48h] [rbp-C0h] BYREF
  _BYTE v19[16]; // [rsp+50h] [rbp-B8h] BYREF
  int v20; // [rsp+68h] [rbp-A0h]
  _DWORD *v21; // [rsp+78h] [rbp-90h]
  int v22; // [rsp+80h] [rbp-88h] BYREF
  _BYTE v23[32]; // [rsp+88h] [rbp-80h] BYREF
  __int64 v24; // [rsp+A8h] [rbp-60h]
  void *v25; // [rsp+C0h] [rbp-48h]
  char v26; // [rsp+C8h] [rbp-40h]
  void *Block; // [rsp+168h] [rbp+60h]
  __int64 v28; // [rsp+170h] [rbp+68h]
  volatile signed __int32 *v29; // [rsp+180h] [rbp+78h] BYREF
  _BYTE v30[24]; // [rsp+188h] [rbp+80h] BYREF
  __int64 v31; // [rsp+1A0h] [rbp+98h]
  wil::details::in1diag3 *retaddr; // [rsp+1E0h] [rbp+D8h]

  SRWLock[1] = (PSRWLOCK)-2LL;
  CortanaProactiveTelemetry::CortanaExperienceManager_ShowDocked::Start<>((CortanaProactiveTelemetry::CortanaExperienceManager_ShowDocked *)&v18);
  *(_BYTE *)(a1 + 689) = 0;
  v16[0] = 0;
  IsShowForTransitions = CCortanaExperienceManager::IsShowForTransitions(v6, a2, v16);
  v8 = IsShowForTransitions;
  if ( IsShowForTransitions < 0 )
  {
    v12 = 402LL;
    goto LABEL_26;
  }
  if ( !v16[0] )
  {
    IsShowForTransitions = CCortanaExperienceManager::SetArgs((CCortanaExperienceManager *)a1, a2);
    v8 = IsShowForTransitions;
    if ( IsShowForTransitions < 0 )
    {
      v12 = 416LL;
    }
    else
    {
      if ( *(_BYTE *)(a1 + 688) || (v9 = 0, *(_BYTE *)(a1 + 690)) )
        v9 = 1;
      IsShowForTransitions = CCortanaExperienceManager::ShowInternal(a1, v9, a3);
      v8 = IsShowForTransitions;
      if ( IsShowForTransitions >= 0 )
        goto LABEL_7;
      v12 = 419LL;
    }
LABEL_26:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v12,
      (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
      (const char *)(unsigned int)IsShowForTransitions,
      *(int *)v16);
    goto LABEL_10;
  }
  v13 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(v30, off_180687998);
  IsShowForTransitions = CCortanaExperienceManager::NotifyAppWithTransitionType(a1, *(HSTRING *)(v13 + 24), a3, 0);
  v8 = IsShowForTransitions;
  v31 = 0LL;
  if ( IsShowForTransitions < 0 )
  {
    v12 = 412LL;
    goto LABEL_26;
  }
LABEL_7:
  if ( *(_DWORD *)(a1 + 432) == 2 )
    CCortanaExperienceManager::RegisterGlobalBackButton((CCortanaExperienceManager *)a1);
  wil::ActivityBase<1,140737488355328,5>::Stop(&v18);
  v8 = 0;
LABEL_10:
  v18 = &CortanaProactiveTelemetry::CortanaExperienceManager_ShowDocked::`vftable';
  v10 = 1;
  if ( !v29 )
    goto LABEL_11;
  wil::ActivityBase<1,140737488355328,5>::LockExclusive(&v18, SRWLock);
  if ( !v29 || *v29 != 1 )
  {
    v10 = 0;
    wil::details::shared_object<wil::ActivityBase<1,140737488355328,5>::ActivityData>::reset(&v29);
  }
  if ( SRWLock[0] )
    ReleaseSRWLockExclusive(SRWLock[0]);
  if ( v10 )
  {
LABEL_11:
    if ( *v21 == 1 )
    {
      v14 = v21[23];
      *(_DWORD *)&v16[4] = v14;
      v15 = 2147942974LL;
      if ( v14 < 0 )
        v15 = (unsigned int)v14;
      wil::ActivityBase<1,140737488355328,5>::ActivityData::SetStopResult(v21, v15, &v16[4]);
      wil::ActivityBase<1,140737488355328,5>::ReportStopActivity(&v18);
    }
  }
  wil::details::shared_object<wil::ActivityBase<1,140737488355328,5>::ActivityData>::reset(&v29);
  SRWLock[2] = (PSRWLOCK)&v22;
  if ( Block )
  {
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)Block, 0xFFFFFFFF) == 1 )
      free(Block);
    Block = 0LL;
    v28 = 0LL;
  }
  if ( v26 )
  {
    free_0(v25);
    v26 = 0;
  }
  v25 = 0LL;
  if ( v22 == 1 )
  {
    v22 = 2;
    _TlgWriteActivityAutoStop<140737488355328,5>(v24, v23);
  }
  v22 = 3;
  if ( v20 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v19);
  return v8;
}
