/*
 * XREFs of ??$GreReleaseSemaphoreCommon@$01P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 * Callers:
 *     ??$GreReleaseSemaphoreExclusive@$01$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$NtGdiExtFloodFillImpl@$0A@@@YAHPEAUHDC__@@HHKI@Z
 *     ??1ENTER_GRE_DWM_CRIT@@QEAA@XZ
 *     ?bHookBmpDrv@@YAHAEAVXDCOBJ@@@Z
 *     ?CreateFadeInternal@@YAPEAUHDC__@@PEAUtagWND@@PEAUtagRECT@@KKK@Z
 *     ?GdiAdjustSpriteDirtyAccum@@YAHPEAUHDEV__@@PEAUHWND__@@PEAU_RECTL@@2PEAU_POINTL@@3@Z
 *     ?pConvertDfbSurfaceToDibNKAPC@@YAXPEAX00@Z
 *     ?SpDdCreateFullscreenSprite@@YAJAEAVXDCOBJ@@KPEAPEAXPEAPEAUHDC__@@@Z
 *     ?SpDdDestroyFullscreenSprite@@YAJAEAVXDCOBJ@@PEAX@Z
 *     ?SpDdNotifyFullscreenSpriteUpdate@@YAJAEAVXDCOBJ@@PEAX@Z
 *     bDrvDisconnect
 *     bDrvDisplayIOCtl
 *     bDrvReconnect
 *     bDrvShadowConnect
 *     bDrvShadowDisconnect
 *     bMoveDevDragRect
 *     bMoveDevPreviewRect
 *     bSetDevDragRect
 *     bSetDevPreviewRect
 *     GreCancelSynchronizedWindowResize
 *     GreConfirmWindowResizeCommit
 *     GreCreateSprite
 *     GreDeleteSprite
 *     GreDisableMirrorRendering
 *     GreDrvDisconnect
 *     GreDrvReconnect
 *     GreDwmNotifySpriteMonitorChange
 *     GreEnableMirrorRendering
 *     GreEnableWindowResizeOptimization
 *     GreGetOrCreateLayoutSyncHandle
 *     GreGetWindowResizeDCompositionSynchronizationObject
 *     GreIsWindowResizeInProgress
 *     GreOnCURSINFODestroy
 *     GrePtInSprite
 *     GreRemoveDisplayDriverRealizations
 *     GreSaveScreenBits
 *     GreSpDwmSyncCaptureSurfaceBits
 *     GreWindowBeginLayoutUpdate
 *     GreWindowLayoutComplete
 *     GreWindowResizeComplete
 *     GreWindowResizeStarted
 *     GreZorderSprite
 *     vCleanupUMWindowlessSprite
 *     vDrvInvalidateRect
 * Callees:
 *     _guard_dispatch_icall
 *     W32GetCurrentWin32kSessionId
 */

__int64 __fastcall GreReleaseSemaphoreCommon<2,void (*)(HSEMAPHORE__ *)>(__int64 (__fastcall *a1)(__int64), __int64 a2)
{
  struct _KTHREAD *CurrentThread; // rbp
  __int64 v5; // rdi
  __int64 *ThreadWin32Thread; // rax
  __int64 v7; // rax
  __int64 v8; // rdi
  _QWORD *v9; // rcx
  int CurrentWin32kSessionId; // ebx
  __int64 CurrentThreadProcess; // rax

  EtwTraceGreLockReleaseSemaphore((__int64)L"GreLock", a2);
  CurrentThread = KeGetCurrentThread();
  v5 = 0LL;
  if ( !(unsigned __int8)KeIsAttachedProcess()
    || (CurrentWin32kSessionId = W32GetCurrentWin32kSessionId(),
        CurrentThreadProcess = PsGetCurrentThreadProcess(),
        CurrentWin32kSessionId == (unsigned int)PsGetProcessSessionIdEx(CurrentThreadProcess)) )
  {
    ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)CurrentThread);
    if ( ThreadWin32Thread )
    {
      v5 = *ThreadWin32Thread;
    }
  }
  v7 = v5 + 8;
  v8 = -v5;
  v9 = (_QWORD *)(v7 & -(__int64)(v8 != 0));
  if ( v9 )
  {
    if ( (*(_BYTE *)((v7 & -(__int64)(v8 != 0)) + 0xA))-- == 1 )
    {
      *v9 &= ~4uLL;
    }
    if ( !*v9 )
    {
      GrepOnAllLocksReleased();
    }
  }
  return a1(a2);
}
