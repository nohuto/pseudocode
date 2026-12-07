/*
 * XREFs of ?HideFlyout@MeetNowExperienceManager@@UEAAJXZ
 * Callers:
 *     ?OnIdleStateChanged@MeetNowExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@_N@Z
 *     ?OnSetForegroundFailed@MeetNowExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z
 * Callees:
 *     ?CancelShowFlyoutActivityTimeout@MeetNowExperienceManager@@AEAAXXZ
 *     ?Hide@CSingleViewShellExperience@@QEAAJW4HideOptions@1@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall MeetNowExperienceManager::HideFlyout(MeetNowExperienceManager *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  MeetNowExperienceManager::CancelShowFlyoutActivityTimeout(this);
  if ( *((_DWORD *)this + 56) != 2 )
  {
    return 0LL;
  }
  if ( !*((_QWORD *)this + 26) )
  {
    return 0LL;
  }
  v2 = CSingleViewShellExperience::Hide((__int64)this + 184, 0LL);
  v3 = v2;
  if ( v2 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    213LL,
    (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\meetnowexperiencemanager.cpp",
    (const char *)(unsigned int)v2);
  return v3;
}
