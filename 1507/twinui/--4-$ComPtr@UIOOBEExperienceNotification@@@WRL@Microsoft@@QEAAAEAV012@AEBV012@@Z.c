/*
 * XREFs of ??4?$ComPtr@UIOOBEExperienceNotification@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1804F2E1C
 * Callers:
 *     ?_CreateAndFillPopup@CActivationErrorPopup@@AEAAJXZ @ 0x1801C9768 (-_CreateAndFillPopup@CActivationErrorPopup@@AEAAJXZ.c)
 *     ?Initialize@CAppCrusherPopup@@UEAAJPEAUHWND__@@PEAUIImmersiveApplication@@W4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@AEBUtagRECT@@@Z @ 0x1801CBAF0 (-Initialize@CAppCrusherPopup@@UEAAJPEAUHWND__@@PEAUIImmersiveApplication@@W4PLM_TASKCOMPLETION_C.c)
 *     ?EnsureMotionBackground@CAccentBackground@@QEAAJXZ @ 0x18029868C (-EnsureMotionBackground@CAccentBackground@@QEAAJXZ.c)
 *     ?_AddVisualSceneToDCompTree@CAccentBackground@@AEAAJ_N@Z @ 0x180299984 (-_AddVisualSceneToDCompTree@CAccentBackground@@AEAAJ_N@Z.c)
 *     ?_RebuildScene@CAccentBackground@@AEAAJIW4StartMotionBackgroundFlags@@@Z @ 0x18029A100 (-_RebuildScene@CAccentBackground@@AEAAJIW4StartMotionBackgroundFlags@@@Z.c)
 *     ??4TILE_ITEM_DATA@@QEAAAEAU0@AEBU0@@Z @ 0x1802B1954 (--4TILE_ITEM_DATA@@QEAAAEAU0@AEBU0@@Z.c)
 *     ?_UpdateTileInPlace@CFileSystemElement@@IEAA_NPEAUITileRenderingDataBase@@@Z @ 0x180368E00 (-_UpdateTileInPlace@CFileSystemElement@@IEAA_NPEAUITileRenderingDataBase@@@Z.c)
 *     ?_CreateAutoCompleteFlyout@CUNCBar@@IEAAJPEAVElement@DirectUI@@@Z @ 0x180434A94 (-_CreateAutoCompleteFlyout@CUNCBar@@IEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?CreateTilePopup@CSecondaryTilePopup@@UEAAJHPEAUHWND__@@PEBUtagRECT@@W4FLYOUT_PLACEMENT@@H_KPEAUIPropertyStore@@PEAUISecondaryTileSqmHelper@@@Z @ 0x1804E66F0 (-CreateTilePopup@CSecondaryTilePopup@@UEAAJHPEAUHWND__@@PEBUtagRECT@@W4FLYOUT_PLACEMENT@@H_KPEAU.c)
 *     ?_OnClientWindowReadyForPresentationChanged@OOBEExperienceManager@@AEAAJPEAUIClientWindowState@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@34567@@Z @ 0x1804F34D0 (-_OnClientWindowReadyForPresentationChanged@OOBEExperienceManager@@AEAAJPEAUIClientWindowState@V.c)
 *     ?_OnViewEvent@OOBEExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIViewEventArgs@34567@@Z @ 0x1804F36F0 (-_OnViewEvent@OOBEExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Inte.c)
 *     ?_ToggleDebuggingMode@OOBEExperienceManager@@AEAAJ_N@Z @ 0x1804F3BE4 (-_ToggleDebuggingMode@OOBEExperienceManager@@AEAAJ_N@Z.c)
 *     ?BeginLoadVisual@CSplashScreenDCompVisual@SplashScreen@@QEAAXV?$function@$$A6AXXZ@std@@AEBU_GUID@@PEAPEAX@Z @ 0x18056BE74 (-BeginLoadVisual@CSplashScreenDCompVisual@SplashScreen@@QEAAXV-$function@$$A6AXXZ@std@@AEBU_GUID.c)
 *     ?CompleteLoadVisual@CSplashScreenDCompVisual@SplashScreen@@QEAAXXZ @ 0x18056C27C (-CompleteLoadVisual@CSplashScreenDCompVisual@SplashScreen@@QEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 *__fastcall Microsoft::WRL::ComPtr<IOOBEExperienceNotification>::operator=(__int64 *a1, __int64 *a2)
{
  __int64 v2; // rdi
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v2 = *a2;
  if ( *a1 != *a2 )
  {
    v5 = *a2;
    Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v5);
    v5 = *a1;
    *a1 = v2;
    Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v5);
  }
  return a1;
}
