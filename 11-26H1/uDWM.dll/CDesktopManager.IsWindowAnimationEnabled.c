/*
 * XREFs of ?IsWindowAnimationEnabled@CDesktopManager@@SA_NXZ
 * Callers:
 *     ?_IsAnimationNeeded@CAccent@@IEAA_NXZ
 *     ?ApplyWindowResizeStateTransition@CWindowList@@AEAAJXZ
 *     ?CreateDisplayAnimatedVisual@CDisplayModeChangeHelper@@SAJW4DisplayModeChangeResult@@PEAPEAVCDisplayAnimatedVisual@@@Z
 *     ?EnsureCrossFadeEffectInitialized@CCompositionEffectCache@@AEAAXXZ
 *     ?GetAnimationDuration@CLivePreview@@SAMW4Enum@LivePreviewAnimationDuration@@@Z
 *     ?IsEnabled@CStoryboard@@UEAA_NXZ
 *     ?IsInWindowMoveChange@CWindowList@@UEAAJPEAUIDwmWindow@@_NW4tagINPUT_MESSAGE_DEVICE_TYPE@@@Z
 *     ?OnWindowArrangementContinue@CWindowArrangementTransition@@QEAAJAEBUtagRECT@@@Z
 *     ?OnWindowArrangementStart@CWindowArrangementTransition@@QEAAJPEAVCWindowData@@AEBUtagRECT@@@Z
 *     ?RotationModeChange@CWindowList@@AEAAJPEBUMILCMD_DWM_REDIRECTION_NOTIFYROTATIONMODECHANGE@@@Z
 *     ?RunAcrylicSheetEndArrangementAnimation@CWindowList@@AEAAJXZ
 *     ?SetState@CSystemBackdropVisual@@AEAAJW4BackdropState@1@_N1@Z
 *     ?ShouldShowTransition@CTopLevelWindow3D@@QEAA_NXZ
 *     ?SwitchDesktop@CWindowList@@UEAAJK_K@Z
 * Callees:
 *     <none>
 */

char CDesktopManager::IsWindowAnimationEnabled(void)
{
  char result; // al
  __int64 v1; // rdx

  result = 0;
  if ( *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 33) )
  {
    v1 = *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 22);
    if ( v1 )
    {
      if ( *(_BYTE *)(v1 + 120) )
      {
        if ( *((_BYTE *)CDesktopManager::s_pDesktopManagerInstance + 22) )
        {
          return 1;
        }
      }
    }
  }
  return result;
}
