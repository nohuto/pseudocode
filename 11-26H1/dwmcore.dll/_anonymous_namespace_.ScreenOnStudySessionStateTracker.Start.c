/*
 * XREFs of _anonymous_namespace_::ScreenOnStudySessionStateTracker::Start
 * Callers:
 *     ?RunCompositionThread@CConnection@@AEAAJXZ
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _anonymous_namespace_::ScreenOnStudySessionStateTracker::Stop
 */

void __fastcall anonymous_namespace_::ScreenOnStudySessionStateTracker::Start(__int64 CallbackContext)
{
  NTSTATUS v2; // eax

  *(_QWORD *)(CallbackContext + 8) = anonymous_namespace_::OnScreenOnStudySessionStateChange;
  *(_BYTE *)CallbackContext = 1;
  v2 = RtlSubscribeWnfStateChangeNotification(
         (PWNF_USER_SUBSCRIPTION *)(CallbackContext + 16),
         WNF_SRUM_SCREENONSTUDY_SESSION,
         0,
         (PWNF_USER_CALLBACK)anonymous_namespace_::ScreenOnStudySessionStateTracker::WnfCallback,
         (PVOID)CallbackContext,
         0LL,
         0,
         0) | 0x10000000;
  if ( v2 < 0 )
  {
    *(_QWORD *)(CallbackContext + 16) = 0LL;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v2, 0x13Au, 0LL);
    anonymous_namespace_::ScreenOnStudySessionStateTracker::Stop(CallbackContext);
  }
}
