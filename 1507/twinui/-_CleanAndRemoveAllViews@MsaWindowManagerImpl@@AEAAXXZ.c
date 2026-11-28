/*
 * XREFs of ?_CleanAndRemoveAllViews@MsaWindowManagerImpl@@AEAAXXZ @ 0x180130E64
 * Callers:
 *     ?AppClosing@MsaWindowManagerImpl@@UEAAJPEAUIImmersiveApplication@@@Z @ 0x18000B440 (-AppClosing@MsaWindowManagerImpl@@UEAAJPEAUIImmersiveApplication@@@Z.c)
 *     ?_RecoverViewsAfterCrash@MsaWindowManagerImpl@@AEAAJPEAUIViewEventDispatcher@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x1800D5E04 (-_RecoverViewsAfterCrash@MsaWindowManagerImpl@@AEAAJPEAUIViewEventDispatcher@ViewManagerInterop@.c)
 *     ?DisplaySettingsChange@MsaWindowManagerImpl@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x180130EC0 (-DisplaySettingsChange@MsaWindowManagerImpl@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DIS.c)
 *     ?UnsubscribeFromServices@MsaWindowManagerImpl@@UEAAJPEAUIServiceProvider@@@Z @ 0x180130F40 (-UnsubscribeFromServices@MsaWindowManagerImpl@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?ActivateAnnotationWindow@MsaWindowManagerImpl@@UEAAJXZ @ 0x18037CDF0 (-ActivateAnnotationWindow@MsaWindowManagerImpl@@UEAAJXZ.c)
 *     ?DeactivateAnnotationWindow@MsaWindowManagerImpl@@UEAAJXZ @ 0x18037D0D0 (-DeactivateAnnotationWindow@MsaWindowManagerImpl@@UEAAJXZ.c)
 *     ?_OnAnnotationWindowCreated@MsaWindowManagerImpl@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x18037ECBC (-_OnAnnotationWindowCreated@MsaWindowManagerImpl@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Deskt.c)
 *     ?_OnClientWindowReadyForPresentationChanged@MsaWindowManagerImpl@@AEAAJPEAUIClientWindowState@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@34567@@Z @ 0x18037F1F0 (-_OnClientWindowReadyForPresentationChanged@MsaWindowManagerImpl@@AEAAJPEAUIClientWindowState@Vi.c)
 *     ?_OnMonitorAdded@MsaWindowManagerImpl@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x18037F3D8 (-_OnMonitorAdded@MsaWindowManagerImpl@@AEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     ?_OnMonitorRemoved@MsaWindowManagerImpl@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x18037F534 (-_OnMonitorRemoved@MsaWindowManagerImpl@@AEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     ?_OnMonitorResolutionChanged@MsaWindowManagerImpl@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x18037F634 (-_OnMonitorResolutionChanged@MsaWindowManagerImpl@@AEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     ?_OnViewEvent@MsaWindowManagerImpl@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIViewEventArgs@34567@@Z @ 0x18037F880 (-_OnViewEvent@MsaWindowManagerImpl@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Inter.c)
 * Callees:
 *     ?_CleanAndRemoveView@MsaWindowManagerImpl@@AEAAX_K@Z @ 0x18037E768 (-_CleanAndRemoveView@MsaWindowManagerImpl@@AEAAX_K@Z.c)
 */

void __fastcall MsaWindowManagerImpl::_CleanAndRemoveAllViews(MsaWindowManagerImpl *this)
{
  while ( (*((_QWORD *)this + 28) - *((_QWORD *)this + 27)) / 24LL )
    MsaWindowManagerImpl::_CleanAndRemoveView(
      this,
      ((unsigned __int64)((unsigned __int128)((__int64)(*((_QWORD *)this + 28) - *((_QWORD *)this + 27))
                                            * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64) >> 63)
    + ((__int64)((unsigned __int128)((__int64)(*((_QWORD *)this + 28) - *((_QWORD *)this + 27))
                                   * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64) >> 2)
    - 1);
  *((_DWORD *)this + 60) = 0;
}
