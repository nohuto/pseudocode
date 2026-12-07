/*
 * XREFs of ?zInternalStop@?$ActivityBase@VCAppManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 * Callers:
 *     ?Stop@Hide@SingleViewExperienceTelemetry@@QEAAXI@Z
 *     ?Stop@OnClientWindowReadinessProcessed@SingleViewExperienceTelemetry@@QEAAXI@Z
 *     ?Stop@Show@SingleViewExperienceTelemetry@@QEAAXI@Z
 *     ?Stop@WaitForWindowReadyForPresentation@SingleViewExperienceTelemetry@@QEAAXPEBG0@Z
 *     ?StopActivity@AddWindowToGlom@CAppManagerTelemetry@@MEAAXXZ
 *     ?StopActivity@CancelWaitForWindowReadyForPresentation@SingleViewExperienceTelemetry@@MEAAXXZ
 *     ?StopActivity@Cloak@SingleViewExperienceTelemetry@@MEAAXXZ
 *     ?StopActivity@CloseHungApp@CAppManagerTelemetry@@MEAAXXZ
 *     ?StopActivity@ConsolidateView@CAppViewManagerTelemetry@@MEAAXXZ
 *     ?StopActivity@DeleteWindow@CImmersiveAppTelemetry@@MEAAXXZ
 *     ?StopActivity@GetWindowAndPrepareForActivation@CImmersiveAppTelemetry@@MEAAXXZ
 *     ?StopActivity@HandleApplicationRequestActivation@CAppManagerTelemetry@@MEAAXXZ
 *     ?StopActivity@Hide@SingleViewExperienceTelemetry@@MEAAXXZ
 *     ?StopActivity@Initialization@CFramePresentationTelemetry@@MEAAXXZ
 *     ?StopActivity@Initialization@CImmersiveAppTelemetry@@MEAAXXZ
 *     ?StopActivity@Launch@SingleViewExperienceTelemetry@@MEAAXXZ
 *     ?StopActivity@LoadQuirksForPackage@CAppManagerTelemetry@@MEAAXXZ
 *     ?StopActivity@OnClientWindowReadinessProcessed@SingleViewExperienceTelemetry@@MEAAXXZ
 *     ?StopActivity@OnViewCreatedBase@SingleViewExperienceTelemetry@@MEAAXXZ
 *     ?StopActivity@OnViewDestroyedBase@SingleViewExperienceTelemetry@@MEAAXXZ
 *     ?StopActivity@PrepareToSwitchAsyncWorker@CAppViewManagerTelemetry@@MEAAXXZ
 *     ?StopActivity@PrepareToSwitchHelper@CAppViewManagerTelemetry@@MEAAXXZ
 *     ?StopActivity@PresentWindow@CFramePresentationTelemetry@@MEAAXXZ
 *     ?StopActivity@ProcessNewWindow@CImmersiveAppTelemetry@@MEAAXXZ
 *     ?StopActivity@Reactivate@SingleViewExperienceTelemetry@@MEAAXXZ
 *     ?StopActivity@ReconcileApplicationViewState@CFramePresentationTelemetry@@MEAAXXZ
 *     ?StopActivity@RemoveKeepAlive@SingleViewExperienceTelemetry@@MEAAXXZ
 *     ?StopActivity@SetApplicationWindow@CImmersiveAppTelemetry@@MEAAXXZ
 *     ?StopActivity@SetPendingApplicationWindow@CImmersiveAppTelemetry@@MEAAXXZ
 *     ?StopActivity@SetViewPosition@CImmersiveAppTelemetry@@MEAAXXZ
 *     ?StopActivity@Show@SingleViewExperienceTelemetry@@MEAAXXZ
 *     ?StopActivity@ShowViewAsyncWorker@CAppViewManagerTelemetry@@MEAAXXZ
 *     ?StopActivity@SplitView@CAppViewManagerTelemetry@@MEAAXXZ
 *     ?StopActivity@SwitchAsyncWorker@CAppViewManagerTelemetry@@MEAAXXZ
 *     ?StopActivity@Uncloak@SingleViewExperienceTelemetry@@MEAAXXZ
 *     ?StopActivity@UndockedSearchAppExperienceManager_ActivateSearch@SearchAppExperienceManagerTelemetry@@MEAAXXZ
 *     ?StopActivity@UnpresentWindow@CFramePresentationTelemetry@@MEAAXXZ
 *     ?StopActivity@WaitForWindowReadyForPresentation@SingleViewExperienceTelemetry@@MEAAXXZ
 *     ?StopActivity@WindowProvided@CAppViewManagerTelemetry@@MEAAXXZ
 * Callees:
 *     <none>
 */

void __fastcall wil::ActivityBase<CAppManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop(
        __int64 a1)
{
  RTL_SRWLOCK *v1; // rbx
  RTL_SRWLOCK *v3; // rbx

  v1 = *(RTL_SRWLOCK **)(a1 + 280);
  if ( v1 )
  {
    v3 = v1 + 33;
    AcquireSRWLockExclusive(v3);
  }
  else
  {
    v3 = 0LL;
  }
  **(_DWORD **)(a1 + 272) = 2;
  if ( v3 )
  {
    ReleaseSRWLockExclusive(v3);
  }
}
