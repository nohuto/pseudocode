/*
 * XREFs of ?UnregisterForAnimationCompleteNotification@CDisplayAnimatedVisual@@IEAAJPEAUIAnimationListener@@PEAPEAII@Z
 * Callers:
 *     ?StopImpl@CDisplayDuplicateAnimatedVisual@@EEAAJXZ
 *     ?StopImpl@CDisplayDuplicateToExtendAnimatedVisual@@EEAAJXZ
 *     ?StopImpl@CDisplayExtendAnimatedVisual@@EEAAJXZ
 *     ?StopImpl@CDisplayExtendToDuplicateAnimatedVisual@@EEAAJXZ
 *     ?StopImpl@CDisplayMixedModeAnimatedVisual@@EEAAJXZ
 *     ?StopImpl@CDisplaySecondaryOnlyAnimatedVisual@@EEAAJXZ
 *     ?StopImpl@CDisplaySecondaryOnlyToDuplicateAnimatedVisual@@EEAAJXZ
 *     ?StopImpl@CDisplaySecondaryOnlyToExtendAnimatedVisual@@EEAAJXZ
 * Callees:
 *     ??1?$com_ptr_t@VCAnimationEngine@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?AcquireAnimationEngine@CDesktopManager@@SAPEAVCAnimationEngine@@XZ
 *     ?ScheduleStopAnimation@CAnimationEngine@@QEAAJI@Z
 *     ?UnregisterForAnimationCompleteNotification@CAnimationEngine@@QEAAJPEAUIAnimationListener@@@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDisplayAnimatedVisual::UnregisterForAnimationCompleteNotification(
        CDisplayAnimatedVisual *this,
        struct IAnimationListener *a2,
        unsigned int **a3,
        unsigned int a4)
{
  __int64 v4; // rsi
  CAnimationEngine *v7; // rbx
  unsigned int v8; // ebx
  CAnimationEngine *v10; // [rsp+30h] [rbp+8h] BYREF

  v10 = this;
  v4 = a4;
  v7 = CDesktopManager::AcquireAnimationEngine();
  v10 = v7;
  if ( (_DWORD)v4 )
  {
    do
    {
      if ( **a3 != -1 )
      {
        CAnimationEngine::ScheduleStopAnimation(v7, **a3);
        **a3 = -1;
      }
      ++a3;
      --v4;
    }
    while ( v4 );
  }
  v8 = CAnimationEngine::UnregisterForAnimationCompleteNotification(v7, a2);
  wil::com_ptr_t<CAnimationEngine,wil::err_returncode_policy>::~com_ptr_t<CAnimationEngine,wil::err_returncode_policy>(&v10);
  return v8;
}
