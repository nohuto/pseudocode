/*
 * XREFs of ?Release@CPenWorkspaceExperienceManager@@UEAAKXZ @ 0x180098330
 * Callers:
 *     ?Release@CPenWorkspaceExperienceManager@@W7EAAKXZ @ 0x1801EBBB0 (-Release@CPenWorkspaceExperienceManager@@W7EAAKXZ.c)
 *     ?Release@CPenWorkspaceExperienceManager@@WBA@EAAKXZ @ 0x1801EBBC0 (-Release@CPenWorkspaceExperienceManager@@WBA@EAAKXZ.c)
 *     ?Release@CPenWorkspaceExperienceManager@@WBI@EAAKXZ @ 0x1801EBBD0 (-Release@CPenWorkspaceExperienceManager@@WBI@EAAKXZ.c)
 *     ?Release@CPenWorkspaceExperienceManager@@WCA@EAAKXZ @ 0x1801EBBE0 (-Release@CPenWorkspaceExperienceManager@@WCA@EAAKXZ.c)
 *     ?Release@CPenWorkspaceExperienceManager@@WCI@EAAKXZ @ 0x1801EBBF0 (-Release@CPenWorkspaceExperienceManager@@WCI@EAAKXZ.c)
 *     ?Release@CPenWorkspaceExperienceManager@@WDA@EAAKXZ @ 0x1801EBC00 (-Release@CPenWorkspaceExperienceManager@@WDA@EAAKXZ.c)
 *     ?Release@CPenWorkspaceExperienceManager@@WDI@EAAKXZ @ 0x1801EBC10 (-Release@CPenWorkspaceExperienceManager@@WDI@EAAKXZ.c)
 *     ?Release@CPenWorkspaceExperienceManager@@WEA@EAAKXZ @ 0x1801EBC20 (-Release@CPenWorkspaceExperienceManager@@WEA@EAAKXZ.c)
 *     ?Release@CPenWorkspaceExperienceManager@@WEI@EAAKXZ @ 0x1801EBC30 (-Release@CPenWorkspaceExperienceManager@@WEI@EAAKXZ.c)
 *     ?Release@CPenWorkspaceExperienceManager@@WFA@EAAKXZ @ 0x1801EBC40 (-Release@CPenWorkspaceExperienceManager@@WFA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CPenWorkspaceExperienceManager::Release(CPenWorkspaceExperienceManager *this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IPenWorkspaceExperienceManager,ILightDismissNotification,IImmersiveSessionIdleNotification,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable,IActiveZBandNotificationForMonitor,IImmersiveMonitorNotification,INotesManagerCallback,Windows::System::Private::IPendingLaunch,IPenMenuSystemTrayManagerCallback>::Release(this);
}
