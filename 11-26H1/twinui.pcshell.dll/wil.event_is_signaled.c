/*
 * XREFs of ?event_is_signaled@wil@@YA_NPEAX@Z
 * Callers:
 *     ?Acknowledge@GamingOverlayExperienceManager@@UEAAJI@Z
 *     ?ReportCompleted@GamingOverlayExperienceManager@@UEAAJIPEAUIPropertySet@Collections@Foundation@Windows@@@Z
 *     winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureController::WaitForOobeToComplete$_ResumeCoro$1
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 */

bool __fastcall wil::event_is_signaled(HANDLE hHandle, void *a2)
{
  DWORD v3; // eax
  const char *v4; // r9
  DWORD v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = WaitForSingleObjectEx(hHandle, 0, 0);
  v5 = v3;
  if ( v3 != 258 && (v3 || WaitForSingleObjectEx(hHandle, 0, 0)) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      2785LL,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
      v4);
  }
  return v5 == 0;
}
