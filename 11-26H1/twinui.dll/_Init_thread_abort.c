/*
 * XREFs of _Init_thread_abort
 * Callers:
 *     _GetGalleryPidl_::_1_::dtor$0
 *     _HostedApplicationExperienceManager::OnViewEvent_::_1_::dtor$1
 *     _IsGamingOverlayExperienceManagerEnabled_::_1_::dtor$0
 *     _IsSoftLandingEnabled_::_1_::dtor$0
 * Callees:
 *     _Init_thread_notify
 */

int __fastcall Init_thread_abort(_DWORD *a1)
{
  EnterCriticalSection(&stru_1804DB3E0);
  *a1 = 0;
  LeaveCriticalSection(&stru_1804DB3E0);
  return Init_thread_notify();
}
