/*
 * XREFs of ??1?$MakeAllocator@VCCacheEntry@SyncStatus@Shell@Windows@@@Details@WRL@Microsoft@@QEAA@XZ
 * Callers:
 *     ??$Make@V?$CTaskWrapper@V_lambda_7ef6cf09cd6767662dbbd6a639c92cb6_@@@ComTaskPool@Internal@Windows@@V_lambda_7ef6cf09cd6767662dbbd6a639c92cb6_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_7ef6cf09cd6767662dbbd6a639c92cb6_@@@ComTaskPool@Internal@Windows@@@12@$$QEAV_lambda_7ef6cf09cd6767662dbbd6a639c92cb6_@@@Z
 *     ??$MakeAndInitialize@VCCacheEntry@SyncStatus@Shell@Windows@@UISyncStatusCacheEntry@@AEAPEAUIShellItem@@AEAPEAUIPropertyStore@@@Details@WRL@Microsoft@@YAJPEAPEAUISyncStatusCacheEntry@@AEAPEAUIShellItem@@AEAPEAUIPropertyStore@@@Z
 *     ??$MakeAndInitialize@VCLaunchActivatedEventArgs@@V1@PEAUHSTRING__@@PEAU2@@Details@WRL@Microsoft@@YAJPEAPEAVCLaunchActivatedEventArgs@@$$QEAPEAUHSTRING__@@1@Z
 *     ??$MakeAndInitialize@VCLauncherUIModeWithDesktopSwitch@@V1@AEAW4EC_HOST_UI_MODE@@W4LAUNCHER_SERVICES_OPTIONS@@AEAPEAUIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAVCLauncherUIModeWithDesktopSwitch@@AEAW4EC_HOST_UI_MODE@@$$QEAW4LAUNCHER_SERVICES_OPTIONS@@AEAPEAUIUnknown@@@Z
 *     ??$MakeAndInitialize@VCNotificationDispatcher@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z
 *     ??$MakeAndInitialize@VCSourceViewSizePreference@@V1@W4APPLICATION_VIEW_SIZE_PREFERENCE@@AEAY0BC@$$CBGAEAPEAUHWND__@@@Details@WRL@Microsoft@@YAJPEAPEAVCSourceViewSizePreference@@$$QEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@AEAY0BC@$$CBGAEAPEAUHWND__@@@Z
 *     ??$MakeAndInitialize@VCSyncIntegrationManager@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCSyncIntegrationManager@@@Z
 *     ??$MakeAndInitialize@VCSyncStatusProviderInfo@@UISyncStatusProviderInfo@@AEBU_GUID@@AEAPEAUHKEY__@@AEAPEAUISyncStatusProvider@@@Details@WRL@Microsoft@@YAJPEAPEAUISyncStatusProviderInfo@@AEBU_GUID@@AEAPEAUHKEY__@@AEAPEAUISyncStatusProvider@@@Z
 *     ?GetHDRMaxLuminance@@YAJPEAUID2D1DeviceContext@@PEAUID2D1Bitmap1@@PEAM@Z
 *     Microsoft::WRL::Details::MakeAndInitialize_CLambdaCommandHandler_IPopupCommand_unsigned_int_const_&_unsigned_int_const_&__lambda_ec1faf3780b50c0982032afb3f78ef2c___
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z
 */

void __fastcall Microsoft::WRL::Details::MakeAllocator<Windows::Shell::SyncStatus::CCacheEntry>::~MakeAllocator<Windows::Shell::SyncStatus::CCacheEntry>(
        void **a1)
{
  void *v1; // rcx

  v1 = *a1;
  if ( v1 )
  {
    CZeroInitNew::operator delete(v1);
  }
}
