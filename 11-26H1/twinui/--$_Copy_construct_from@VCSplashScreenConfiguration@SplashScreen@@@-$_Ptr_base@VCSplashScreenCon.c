/*
 * XREFs of ??$_Copy_construct_from@VCSplashScreenConfiguration@SplashScreen@@@?$_Ptr_base@VCSplashScreenConfiguration@SplashScreen@@@std@@IEAAXAEBV?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@1@@Z @ 0x1800F27AC
 * Callers:
 *     ?_GetViewIndexFromSectionIdAndItemId@AppCustomizedMenuMap@@AEAA_NAEAV?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@IIPEAI@Z @ 0x18009AFB8 (-_GetViewIndexFromSectionIdAndItemId@AppCustomizedMenuMap@@AEAA_NAEAV-$vector@V-$shared_ptr@VMen.c)
 *     ?WorkAreaChanged@ModalWindowExperienceManager@@UEAAJKPEBUtagRECT@@@Z @ 0x18009D8D0 (-WorkAreaChanged@ModalWindowExperienceManager@@UEAAJKPEBUtagRECT@@@Z.c)
 *     ?Init@InputDialMenuStateModel@@QEAAJXZ @ 0x1800B7BC0 (-Init@InputDialMenuStateModel@@QEAAJXZ.c)
 *     ?GetLock@CGlobalRudeWindowManager@@UEAA?AV?$shared_ptr@Vsrwlock@wil@@@std@@XZ @ 0x1800C0850 (-GetLock@CGlobalRudeWindowManager@@UEAA-AV-$shared_ptr@Vsrwlock@wil@@@std@@XZ.c)
 *     ?OnShellHookMessage@ModalWindowExperienceManager@@UEAAJ_K_J@Z @ 0x1800C5B70 (-OnShellHookMessage@ModalWindowExperienceManager@@UEAAJ_K_J@Z.c)
 *     ??0?$shared_ptr@UViewInfoAuto@@@std@@QEAA@AEBV01@@Z @ 0x1800F2724 (--0-$shared_ptr@UViewInfoAuto@@@std@@QEAA@AEBV01@@Z.c)
 *     ??4?$shared_ptr@UViewInfoAuto@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800F2744 (--4-$shared_ptr@UViewInfoAuto@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?GetContextForId@HostedApplicationExperienceManager@@AEAA?AV?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@K@Z @ 0x18014AAB4 (-GetContextForId@HostedApplicationExperienceManager@@AEAA-AV-$shared_ptr@UHostedApplicationActiv.c)
 *     ?GetContextForView@HostedApplicationExperienceManager@@AEAA?AV?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18014AB74 (-GetContextForView@HostedApplicationExperienceManager@@AEAA-AV-$shared_ptr@UHostedApplicationAct.c)
 *     ?OnCallerProcessClose@HostedApplicationExperienceManager@@AEAAJI@Z @ 0x18014C5AC (-OnCallerProcessClose@HostedApplicationExperienceManager@@AEAAJI@Z.c)
 *     ?get_scheduler@task_options@Concurrency@@QEBA?AUscheduler_ptr@2@XZ @ 0x1801F02BC (-get_scheduler@task_options@Concurrency@@QEBA-AUscheduler_ptr@2@XZ.c)
 *     ??0CSplashScreenUIController@@QEAA@PEAUHWND__@@W4SPLASHSCREEN_IMAGE_TYPE@@AEAV?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@@Z @ 0x18034B588 (--0CSplashScreenUIController@@QEAA@PEAUHWND__@@W4SPLASHSCREEN_IMAGE_TYPE@@AEAV-$shared_ptr@VCSpl.c)
 *     ?Init@CSplashScreenUIController@@QEAAJ_N@Z @ 0x18034BE64 (-Init@CSplashScreenUIController@@QEAAJ_N@Z.c)
 *     ?_LoadImageAsync@CSplashScreenUIController@@AEAAJXZ @ 0x18034C3F0 (-_LoadImageAsync@CSplashScreenUIController@@AEAAJXZ.c)
 *     ??0CSplashScreenDCompVisual@SplashScreen@@QEAA@PEBGPEAUID2D1DeviceContext@@PEAUIDCompositionDevice@@AEBV?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@AEBV?$shared_ptr@VCBasicSplashScreenLayout@SplashScreen@@@5@@Z @ 0x18039BB38 (--0CSplashScreenDCompVisual@SplashScreen@@QEAA@PEBGPEAUID2D1DeviceContext@@PEAUIDCompositionDevi.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Ptr_base<SplashScreen::CSplashScreenConfiguration>::_Copy_construct_from<SplashScreen::CSplashScreenConfiguration>(
        _QWORD *a1,
        _QWORD *a2)
{
  __int64 v2; // rax
  __int64 result; // rax

  v2 = a2[1];
  if ( v2 )
    _InterlockedIncrement((volatile signed __int32 *)(v2 + 8));
  *a1 = *a2;
  result = a2[1];
  a1[1] = result;
  return result;
}
