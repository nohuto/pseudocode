/*
 * XREFs of ??0CAutoSRWExclusiveLock@@QEAA@AEAVCSRWLock@@@Z @ 0x1800F72F0
 * Callers:
 *     ?OnActivationWithWindowSourcePreference@CActivationLayoutPreferences@@UEAAJPEAUHWND__@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@PEBG1@Z @ 0x18000EF70 (-OnActivationWithWindowSourcePreference@CActivationLayoutPreferences@@UEAAJPEAUHWND__@@W4APPLICA.c)
 *     ?OnDesktopActivationWithPreference@CActivationLayoutPreferences@@UEAAJPEAUHMONITOR__@@PEBGW4APPLICATION_VIEW_SIZE_PREFERENCE@@@Z @ 0x1800509A0 (-OnDesktopActivationWithPreference@CActivationLayoutPreferences@@UEAAJPEAUHMONITOR__@@PEBGW4APPL.c)
 *     ?PerformDelayedInitialization@CProjectionManager@@UEAAJXZ @ 0x1800F6D00 (-PerformDelayedInitialization@CProjectionManager@@UEAAJXZ.c)
 *     ?_OnMonitorLayoutChange@CProjectionManager@@AEAAXXZ @ 0x18012B1C8 (-_OnMonitorLayoutChange@CProjectionManager@@AEAAXXZ.c)
 *     ?OnActivationWithImmersiveAppTargetPreference@CActivationLayoutPreferences@@UEAAJPEAUIImmersiveApplication@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@01@Z @ 0x1801DF370 (-OnActivationWithImmersiveAppTargetPreference@CActivationLayoutPreferences@@UEAAJPEAUIImmersiveA.c)
 *     ?RevokePendingLaunchByTargetApp@CActivationLayoutPreferences@@UEAAJPEAUIImmersiveApplication@@@Z @ 0x1801DF540 (-RevokePendingLaunchByTargetApp@CActivationLayoutPreferences@@UEAAJPEAUIImmersiveApplication@@@Z.c)
 *     ??$BeginInvoke@V_lambda_cca68df136d0def05aaa45dbea98937f_@@@?$CAsyncForwarder@VCPickerInvoker@@@@QEAAJ$$QEAV_lambda_cca68df136d0def05aaa45dbea98937f_@@PEAPEAVCPickerInvoker@@@Z @ 0x1803AF878 (--$BeginInvoke@V_lambda_cca68df136d0def05aaa45dbea98937f_@@@-$CAsyncForwarder@VCPickerInvoker@@@.c)
 *     ??$BeginInvoke@V_lambda_07322fc2c73a84d7a4d27db690f27b89_@@@?$CAsyncForwarder@VCFilePickerInvoker@@@@QEAAJ$$QEAV_lambda_07322fc2c73a84d7a4d27db690f27b89_@@PEAPEAVCFilePickerInvoker@@@Z @ 0x1803F8D80 (--$BeginInvoke@V_lambda_07322fc2c73a84d7a4d27db690f27b89_@@@-$CAsyncForwarder@VCFilePickerInvoke.c)
 *     ??$BeginInvoke@V_lambda_5e0050fd4c468c50f0156aa987bd4620_@@@?$CAsyncForwarder@VCFilePickerInvoker@@@@QEAAJ$$QEAV_lambda_5e0050fd4c468c50f0156aa987bd4620_@@PEAPEAVCFilePickerInvoker@@@Z @ 0x1803F8E04 (--$BeginInvoke@V_lambda_5e0050fd4c468c50f0156aa987bd4620_@@@-$CAsyncForwarder@VCFilePickerInvoke.c)
 *     ?_CreatePickerController@CPickerInvoker@@IEAAJPEAPEAUIPickerController@@@Z @ 0x1804219F4 (-_CreatePickerController@CPickerInvoker@@IEAAJPEAPEAUIPickerController@@@Z.c)
 *     ?Add@CProjectingAppList@@QEAAJPEAUIProjectionContext@@@Z @ 0x180444E54 (-Add@CProjectingAppList@@QEAAJPEAUIProjectionContext@@@Z.c)
 *     ?DoAsyncProjectionTask@CProjectionManager@@UEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2PEAUIAsyncCallback@@@Z @ 0x180445020 (-DoAsyncProjectionTask@CProjectionManager@@UEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2PEAUIA.c)
 *     ?GetAndRemove@CProjectingAppList@@QEAAJPEAUIImmersiveApplication@@PEAPEAU2@@Z @ 0x1804455CC (-GetAndRemove@CProjectingAppList@@QEAAJPEAUIImmersiveApplication@@PEAPEAU2@@Z.c)
 *     ?GetCallback@CTaskContext@CProjectionManager@@QEAAXPEAPEAUIAsyncCallback@@@Z @ 0x180445764 (-GetCallback@CTaskContext@CProjectionManager@@QEAAXPEAPEAUIAsyncCallback@@@Z.c)
 *     ?Remove@CProjectingAppList@@QEAAJPEAUIImmersiveApplication@@@Z @ 0x180445D38 (-Remove@CProjectingAppList@@QEAAJPEAUIImmersiveApplication@@@Z.c)
 *     ?SetAnchorHWND@CProjectionContext@@UEAAXPEAUHWND__@@@Z @ 0x180445E70 (-SetAnchorHWND@CProjectionContext@@UEAAXPEAUHWND__@@@Z.c)
 *     ?SetAnchorViewPosition@CProjectionContext@@UEAAXPEAUIApplicationViewPosition@@@Z @ 0x180445EB0 (-SetAnchorViewPosition@CProjectionContext@@UEAAXPEAUIApplicationViewPosition@@@Z.c)
 *     ?SetDisconnectOnStop@CProjectionContext@@UEAAJPEBG@Z @ 0x180445F00 (-SetDisconnectOnStop@CProjectionContext@@UEAAJPEBG@Z.c)
 *     ?SetInitialTargetMonitor@CProjectionContext@@UEAAXPEAUHMONITOR__@@@Z @ 0x180445F50 (-SetInitialTargetMonitor@CProjectionContext@@UEAAXPEAUHMONITOR__@@@Z.c)
 *     ?SetTargetHWND@CProjectionContext@@UEAAXPEAUHWND__@@@Z @ 0x180445F90 (-SetTargetHWND@CProjectionContext@@UEAAXPEAUHWND__@@@Z.c)
 *     ?SetTargetViewApplication@CProjectionContext@@UEAAXPEAUIImmersiveApplication@@@Z @ 0x180445FD0 (-SetTargetViewApplication@CProjectionContext@@UEAAXPEAUIImmersiveApplication@@@Z.c)
 *     ?_DoProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2@Z @ 0x180447800 (-_DoProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2@Z.c)
 *     ?_DoStopProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0W4StopProjectionReason@1@@Z @ 0x180448718 (-_DoStopProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0W4StopProjectionReason@1.c)
 *     ??$BeginInvoke@V_lambda_2b284a4874dffd21a9269c697d403052_@@@?$CAsyncForwarder@VCFilePickerInvoker@@@@QEAAJ$$QEAV_lambda_2b284a4874dffd21a9269c697d403052_@@PEAPEAVCFilePickerInvoker@@@Z @ 0x1804B9964 (--$BeginInvoke@V_lambda_2b284a4874dffd21a9269c697d403052_@@@-$CAsyncForwarder@VCFilePickerInvoke.c)
 *     ?AssertLockNotHeld@ObjectWithSrwLock@@IEAAXXZ @ 0x1804F7770 (-AssertLockNotHeld@ObjectWithSrwLock@@IEAAXXZ.c)
 *     ?LockExclusive@ObjectWithSrwLock@@IEAA?AVCAutoSRWExclusiveLock@@XZ @ 0x1804F8DB0 (-LockExclusive@ObjectWithSrwLock@@IEAA-AVCAutoSRWExclusiveLock@@XZ.c)
 * Callees:
 *     <none>
 */

CAutoSRWExclusiveLock *__fastcall CAutoSRWExclusiveLock::CAutoSRWExclusiveLock(
        CAutoSRWExclusiveLock *this,
        RTL_SRWLOCK *a2)
{
  *(_QWORD *)this = a2;
  AcquireSRWLockExclusive(a2);
  return this;
}
