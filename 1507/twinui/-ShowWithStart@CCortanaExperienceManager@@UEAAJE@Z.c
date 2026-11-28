/*
 * XREFs of ?ShowWithStart@CCortanaExperienceManager@@UEAAJE@Z @ 0x18001A440
 * Callers:
 *     <none>
 * Callees:
 *     ??1CortanaExperienceManager_ShowWithStart@CortanaProactiveTelemetry@@QEAA@XZ @ 0x180007348 (--1CortanaExperienceManager_ShowWithStart@CortanaProactiveTelemetry@@QEAA@XZ.c)
 *     ??$Start@$$$V@CortanaExperienceManager_ShowWithStart@CortanaProactiveTelemetry@@SA?AV01@XZ @ 0x180007374 (--$Start@$$$V@CortanaExperienceManager_ShowWithStart@CortanaProactiveTelemetry@@SA-AV01@XZ.c)
 *     ?ShowInternal@CCortanaExperienceManager@@AEAAJ_NW4CortanaAppTransitionType@Experience@Shell@Internal@Windows@@@Z @ 0x1800192D0 (-ShowInternal@CCortanaExperienceManager@@AEAAJ_NW4CortanaAppTransitionType@Experience@Shell@Inte.c)
 *     ?PositionAlongsideStart@CCortanaExperienceManager@@AEAAJXZ @ 0x18001A69C (-PositionAlongsideStart@CCortanaExperienceManager@@AEAAJXZ.c)
 *     ?SetArgs@CCortanaExperienceManager@@AEAAJPEAUHSTRING__@@@Z @ 0x1800475CC (-SetArgs@CCortanaExperienceManager@@AEAAJPEAUHSTRING__@@@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x1800737B8 (-Stop@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800749E8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CCortanaExperienceManager::ShowWithStart(CCortanaExperienceManager *this, char a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v7; // rdx
  HSTRING_HEADER hstringHeader; // [rsp+28h] [rbp-180h] BYREF
  HSTRING v9; // [rsp+40h] [rbp-168h]
  _QWORD v10[40]; // [rsp+50h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+0h]

  CortanaProactiveTelemetry::CortanaExperienceManager_ShowWithStart::Start<>(v10);
  v4 = CCortanaExperienceManager::PositionAlongsideStart(this);
  v5 = v4;
  if ( v4 < 0 )
  {
    v7 = 487LL;
LABEL_9:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v7,
      (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
      (const char *)(unsigned int)v4,
      -2);
    goto LABEL_5;
  }
  v9 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"StartMode=QFSearchBox&QuerySource=StartButton",
    0x2Eu,
    0x2Du);
  v4 = CCortanaExperienceManager::SetArgs(this, v9);
  v5 = v4;
  v9 = 0LL;
  if ( v4 < 0 )
  {
    v7 = 488LL;
    goto LABEL_9;
  }
  *((_BYTE *)this + 689) = 1;
  v4 = CCortanaExperienceManager::ShowInternal((__int64)this, a2 != 0, 0);
  v5 = v4;
  if ( v4 < 0 )
  {
    v7 = 493LL;
    goto LABEL_9;
  }
  wil::ActivityBase<1,70368744177664,5>::Stop(v10, 0LL);
  v5 = 0;
LABEL_5:
  CortanaProactiveTelemetry::CortanaExperienceManager_ShowWithStart::~CortanaExperienceManager_ShowWithStart((CortanaProactiveTelemetry::CortanaExperienceManager_ShowWithStart *)v10);
  return v5;
}
