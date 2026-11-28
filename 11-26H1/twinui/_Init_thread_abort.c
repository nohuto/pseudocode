/*
 * XREFs of _Init_thread_abort @ 0x180108340
 * Callers:
 *     _IsSoftLandingEnabled_::_1_::dtor$0 @ 0x1803C06EC (_IsSoftLandingEnabled_--_1_--dtor$0.c)
 *     _HostedApplicationExperienceManager::OnViewEvent_::_1_::dtor$1 @ 0x1803C14C6 (_HostedApplicationExperienceManager--OnViewEvent_--_1_--dtor$1.c)
 *     _IsGamingOverlayExperienceManagerEnabled_::_1_::dtor$0 @ 0x1803C1AEC (_IsGamingOverlayExperienceManagerEnabled_--_1_--dtor$0.c)
 *     _GetGalleryPidl_::_1_::dtor$0 @ 0x1803C69D3 (_GetGalleryPidl_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Init_thread_abort(_DWORD *a1)
{
  EnterCriticalSection(&stru_1804DB3E0);
  *a1 = 0;
  LeaveCriticalSection(&stru_1804DB3E0);
  return Init_thread_notify();
}
