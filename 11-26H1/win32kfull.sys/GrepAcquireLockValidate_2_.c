/*
 * XREFs of ??$GrepAcquireLockValidate@$01@@YAXXZ
 * Callers:
 *     ??$GreAcquireSemaphore@$01$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GreAcquireSemaphoreShared@$01$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0?$SEMOBJ@$01@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ?CreateFadeInternal@@YAPEAUHDC__@@PEAUtagWND@@PEAUtagRECT@@KKK@Z
 *     ?pConvertDfbSurfaceToDibNKAPC@@YAXPEAX00@Z
 *     ?vSynchronizeDriver@@YAXK@Z
 *     bMoveDevDragRect
 *     bMoveDevPreviewRect
 *     bSetDevDragRect
 *     bSetDevPreviewRect
 *     GreCreateSprite
 *     GreDeleteSprite
 *     GreDisableMirrorRendering
 *     GreDrvDisconnect
 *     GreDwmNotifySpriteMonitorChange
 *     GreEnableMirrorRendering
 *     GreEnableWindowResizeOptimization
 *     GreGetWindowResizeDCompositionSynchronizationObject
 *     GreIsWindowResizeInProgress
 *     GreOnCURSINFODestroy
 *     GrePtInSprite
 *     GreRemoveDisplayDriverRealizations
 *     GreSpDwmSyncCaptureSurfaceBits
 *     GreUpdateSpriteVisRgn
 *     GreWindowBeginLayoutUpdate
 *     GreWindowLayoutComplete
 *     GreWindowResizeComplete
 *     GreZorderSprite
 *     vCleanupUMWindowlessSprite
 * Callees:
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 */

struct _GRETHREAD *GrepAcquireLockValidate<2>()
{
  struct _GRETHREAD *result; // rax
  unsigned __int64 i; // rcx
  struct _GRETHREAD *v2; // rbx
  __int64 v3; // r8
  int v4; // edx
  int v5; // eax

  result = GreGetCurrentThreadCrossSessionCheck();
  v2 = result;
  if ( result )
  {
    v3 = *(_QWORD *)result;
    if ( (*(_QWORD *)result & 0xFFFFFFDFFFFFFFFCuLL) != 0 && (v3 & 4) == 0 )
    {
      v4 = 38;
      for ( i = 0LL; i < 0x40; ++i )
      {
        v5 = i;
        if ( ((1LL << i) & 0xFFFFFFDFFFFFFFFFuLL & v3) == 0 )
        {
          v5 = v4;
        }
        v4 = v5;
      }
      if ( v5 > 2 && v5 != 38 )
      {
        MicrosoftTelemetryAssertTriggeredNoArgsKM(i, (unsigned int)v5);
      }
    }
    LOBYTE(i) = *((_BYTE *)v2 + 10);
    result = (struct _GRETHREAD *)(unsigned int)(i + 1);
    *((_BYTE *)v2 + 10) = i + 1;
    if ( !(_BYTE)i )
    {
      *(_QWORD *)v2 |= 4uLL;
    }
  }
  return result;
}
