/*
 * XREFs of ?Prelaunch@CCortanaExperienceManager@@UEAAJE@Z @ 0x1800B5E40
 * Callers:
 *     ?Prelaunch@XamlLauncher@@UEAAJXZ @ 0x1800B49F0 (-Prelaunch@XamlLauncher@@UEAAJXZ.c)
 * Callees:
 *     ?SetArgs@CCortanaExperienceManager@@AEAAJPEAUHSTRING__@@@Z @ 0x1800475CC (-SetArgs@CCortanaExperienceManager@@AEAAJPEAUHSTRING__@@@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x18006BAB0 (-Stop@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ?Launch@CSingleViewShellExperience@@QEAAJXZ @ 0x18006DDA4 (-Launch@CSingleViewShellExperience@@QEAAJXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800749E8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??1CortanaExperienceManager_PreLaunch@CortanaProactiveTelemetry@@QEAA@XZ @ 0x1800B78A0 (--1CortanaExperienceManager_PreLaunch@CortanaProactiveTelemetry@@QEAA@XZ.c)
 *     ??$Start@$$$V@CortanaExperienceManager_PreLaunch@CortanaProactiveTelemetry@@SA?AV01@XZ @ 0x1800B78CC (--$Start@$$$V@CortanaExperienceManager_PreLaunch@CortanaProactiveTelemetry@@SA-AV01@XZ.c)
 *     ??$ScopeExit@V_lambda_6bd7261a10689c000d661dd35451fb5d_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_6bd7261a10689c000d661dd35451fb5d_@@@details@0@$$QEAV_lambda_6bd7261a10689c000d661dd35451fb5d_@@@Z @ 0x1800BE954 (--$ScopeExit@V_lambda_6bd7261a10689c000d661dd35451fb5d_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_6bd72.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CCortanaExperienceManager::Prelaunch(CCortanaExperienceManager *this, char a2)
{
  int v4; // eax
  unsigned int v5; // edi
  int v6; // eax
  __int64 v8; // rdx
  __int64 v9; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v10; // [rsp+30h] [rbp-D8h]
  _QWORD v11[2]; // [rsp+38h] [rbp-D0h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+48h] [rbp-C0h] BYREF
  HSTRING v13; // [rsp+60h] [rbp-A8h]
  _BYTE v14[320]; // [rsp+68h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1D0h] [rbp+C8h]

  v11[1] = -2LL;
  CortanaProactiveTelemetry::CortanaExperienceManager_PreLaunch::Start<>(v14);
  v13 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"StartMode=Idle&QuerySource=Hidden",
    0x22u,
    0x21u);
  v4 = CCortanaExperienceManager::SetArgs(this, v13);
  v5 = v4;
  v13 = 0LL;
  if ( v4 < 0 )
  {
    v8 = 318LL;
    goto LABEL_12;
  }
  if ( !a2 )
  {
    v4 = CSingleViewShellExperience::Launch((CCortanaExperienceManager *)((char *)this + 384));
    v5 = v4;
    if ( v4 >= 0 )
      goto LABEL_5;
    v8 = 337LL;
LABEL_12:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v8,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
      (const char *)(unsigned int)v4);
    goto LABEL_6;
  }
  _InterlockedExchange((volatile __int32 *)this + 186, 1);
  v11[0] = this;
  wil::ScopeExit<_lambda_6bd7261a10689c000d661dd35451fb5d_>(&v9, v11);
  v6 = CSingleViewShellExperience::Launch((CCortanaExperienceManager *)((char *)this + 384));
  v5 = v6;
  if ( v6 >= 0 )
  {
    LOBYTE(v10) = 0;
LABEL_5:
    wil::ActivityBase<1,35184372088832,5>::Stop((__int64)v14, 0);
    v5 = 0;
    goto LABEL_6;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x14B,
    (__int64)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
    (const char *)(unsigned int)v6);
  if ( (_BYTE)v10 )
  {
    LOBYTE(v10) = 0;
    _InterlockedExchange((volatile __int32 *)(v9 + 744), 0);
  }
LABEL_6:
  CortanaProactiveTelemetry::CortanaExperienceManager_PreLaunch::~CortanaExperienceManager_PreLaunch((CortanaProactiveTelemetry::CortanaExperienceManager_PreLaunch *)v14);
  return v5;
}
