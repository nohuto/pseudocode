/*
 * XREFs of ?AcquireShared@CIAMGlobals@@QEAA?AVCAutoSRWSharedLock@@XZ
 * Callers:
 *     ?_AnalyzeShellNotification@CApplicationManager@@AEAA_NPEAUHSHELL_DATA@1@@Z
 *     ?_HandleViewCreation_SynchronizeInitialPosition@CApplicationManager@@AEAAJPEAUIImmersiveApplicationInternal@@@Z
 *     ?DragEnterForView@CAppViewManager@@UEAAJAEBU_GUID@@PEBGUtagPOINT@@@Z
 *     ?GetApplication@CApplicationManager@@UEAAJPEBGPEAPEAUIImmersiveApplication@@@Z
 *     ?GetRunningApplicationsFromPackageId@CApplicationManager@@UEAAJPEBGPEAPEAUIImmersiveApplicationArray@@@Z
 *     ?HandleFrameWindowGhosted@CApplicationManager@@UEAAXPEAUHWND__@@@Z
 *     ?IsApplicationWindowPresented@CImmersiveApp@@UEAAHXZ
 *     ?IsTitleBarHiddenByApp@CImmersiveApp@@UEAAJPEAH@Z
 *     ?QueryObjectForWindow@CApplicationManager@@UEAAJIPEAPEAUIInspectable@@@Z
 *     ?ShouldShowBackButton@CImmersiveApp@@UEAAHXZ
 * Callees:
 *     <none>
 */

_QWORD *__fastcall CIAMGlobals::AcquireShared(__int64 a1, _QWORD *a2)
{
  RTL_SRWLOCK *v2; // rcx

  v2 = CApplicationManagerUtility::g_pIAMGlobals;
  *a2 = CApplicationManagerUtility::g_pIAMGlobals;
  AcquireSRWLockShared(v2);
  return a2;
}
