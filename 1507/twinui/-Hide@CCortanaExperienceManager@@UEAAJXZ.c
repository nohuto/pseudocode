/*
 * XREFs of ?Hide@CCortanaExperienceManager@@UEAAJXZ @ 0x18001A2E0
 * Callers:
 *     ?OnCortanaDismissRequested@XamlLauncherState@@QEAAJPEAUICortanaExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Z @ 0x18001B390 (-OnCortanaDismissRequested@XamlLauncherState@@QEAAJPEAUICortanaExperienceManager@Experience@Shel.c)
 *     ?HideCortana@XamlLauncherState@@UEAAXXZ @ 0x18001B8C0 (-HideCortana@XamlLauncherState@@UEAAXXZ.c)
 * Callees:
 *     ?reset@?$shared_object@VActivityData@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@@details@wil@@QEAAXXZ @ 0x180013208 (-reset@-$shared_object@VActivityData@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@@details@wil@@QEA.c)
 *     ?UnregisterGlobalBackButton@CCortanaExperienceManager@@AEAAJXZ @ 0x180019170 (-UnregisterGlobalBackButton@CCortanaExperienceManager@@AEAAJXZ.c)
 *     ??$Start@$$$V@CortanaExperienceManager_Hide@CortanaProactiveTelemetry@@SA?AV01@XZ @ 0x18001D82C (--$Start@$$$V@CortanaExperienceManager_Hide@CortanaProactiveTelemetry@@SA-AV01@XZ.c)
 *     ?Destroy@?$DestroyThreadPoolTimer@$0A@@details@wil@@SAXPEAU_TP_TIMER@@@Z @ 0x180061CD4 (-Destroy@-$DestroyThreadPoolTimer@$0A@@details@wil@@SAXPEAU_TP_TIMER@@@Z.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800692B8 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?Hide@CSingleViewShellExperience@@QEAAJW4HideOptions@1@@Z @ 0x18006DA5C (-Hide@CSingleViewShellExperience@@QEAAJW4HideOptions@1@@Z.c)
 *     ?Destroy@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x180073738 (-Destroy@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 *     ?Stop@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x1800737B8 (-Stop@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     free_0 @ 0x18013AC14 (free_0.c)
 *     ?Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801CC56C (-Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??$_TlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z @ 0x18024E554 (--$_TlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CCortanaExperienceManager::Hide(_TP_TIMER **this)
{
  const char *v2; // r9
  _TP_TIMER *ThreadpoolTimer; // r14
  _TP_TIMER *v4; // rsi
  unsigned int LastErrorPreRelease; // ebx
  DWORD LastError; // ebx
  _FILETIME pftDueTime; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v9; // [rsp+30h] [rbp-D8h]
  int *v10; // [rsp+38h] [rbp-D0h]
  void **v11; // [rsp+48h] [rbp-C0h] BYREF
  _BYTE v12[24]; // [rsp+50h] [rbp-B8h] BYREF
  int v13; // [rsp+68h] [rbp-A0h]
  int v14; // [rsp+80h] [rbp-88h] BYREF
  _BYTE v15[32]; // [rsp+88h] [rbp-80h] BYREF
  __int64 v16; // [rsp+A8h] [rbp-60h]
  void *v17; // [rsp+C0h] [rbp-48h]
  char v18; // [rsp+C8h] [rbp-40h]
  void *Block; // [rsp+168h] [rbp+60h]
  __int64 v20; // [rsp+170h] [rbp+68h]
  volatile signed __int32 *v21; // [rsp+180h] [rbp+78h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B0h] [rbp+A8h]

  v9 = -2LL;
  CortanaProactiveTelemetry::CortanaExperienceManager_Hide::Start<>((CortanaProactiveTelemetry::CortanaExperienceManager_Hide *)&v11);
  CSingleViewShellExperience::Hide(this + 48, 1LL);
  CCortanaExperienceManager::UnregisterGlobalBackButton((CCortanaExperienceManager *)this);
  pftDueTime = (_FILETIME)-50000000LL;
  ThreadpoolTimer = CreateThreadpoolTimer(
                      (PTP_TIMER_CALLBACK)lambda_23b43b9a548c02a290507087390f579e_::_helper_func_cdecl_,
                      (PVOID)*((unsigned int *)this + 192),
                      0LL);
  v4 = this[97];
  if ( v4 )
  {
    LastError = GetLastError();
    wil::details::DestroyThreadPoolTimer<0>::Destroy(v4);
    SetLastError(LastError);
  }
  this[97] = ThreadpoolTimer;
  if ( ThreadpoolTimer )
  {
    SetThreadpoolTimer(ThreadpoolTimer, &pftDueTime, 0, 0);
    wil::ActivityBase<1,70368744177664,5>::Stop(&v11, 0LL);
    LastErrorPreRelease = 0;
  }
  else
  {
    LastErrorPreRelease = wil::details::in1diag3::Return_GetLastErrorPreRelease(
                            retaddr,
                            (void *)0x221,
                            (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
                            v2);
  }
  v11 = &CortanaProactiveTelemetry::CortanaExperienceManager_Hide::`vftable';
  wil::ActivityBase<1,70368744177664,5>::Destroy(&v11);
  wil::details::shared_object<wil::ActivityBase<1,70368744177664,5>::ActivityData>::reset(&v21);
  v10 = &v14;
  if ( Block )
  {
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)Block, 0xFFFFFFFF) == 1 )
      free(Block);
    Block = 0LL;
    v20 = 0LL;
  }
  if ( v18 )
  {
    free_0(v17);
    v18 = 0;
  }
  v17 = 0LL;
  if ( v14 == 1 )
  {
    v14 = 2;
    _TlgWriteActivityAutoStop<70368744177664,5>(v16, v15);
  }
  v14 = 3;
  if ( v13 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v12);
  return LastErrorPreRelease;
}
