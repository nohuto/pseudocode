/*
 * XREFs of ??$GrepAcquireLockValidate@$06@@YAXXZ
 * Callers:
 *     ??0?$SEMOBJ@$06@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0?$SEMOBJSHARED@$06@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0ENTER_DWM_CRIT@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@PEAUHDEV__@@@Z
 *     ??0ENTER_DWM_CRIT_COMMON@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@PEAUHDEV__@@W4Options@0@@Z
 *     ??0ENTER_DWM_CRIT_SPECIAL@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@PEAUHDEV__@@_N@Z
 *     ?DwmMovePointer@@YAXPEAU_SURFOBJ@@JJPEAU_RECTL@@K@Z
 *     ?GreDeleteSpriteInternal@@YAJPEAUHDEV__@@PEAUHWND__@@PEAXH@Z
 *     ?GrepCreateBitmapFromDxSurface@@YAPEAUHBITMAP__@@AEAVXDCOBJ@@IIKKHPEAX@Z
 *     ?GrepUpdateSpriteImpl@@YAHPEAUHDEV__@@PEAUHWND__@@PEAXAEAVOPTAPIDCOBJ@@PEAUtagPOINT@@PEAUtagSIZE@@34KPEAU_BLENDFUNCTION@@KPEAUtagRECT@@PEAUtagMINIWINDOWINFO@@HHK@Z
 *     ?pConvertDfbSurfaceToDibNKAPC@@YAXPEAX00@Z
 *     GreAddBitmapD3DDirtyRgn
 *     GreAdjustSpriteDirtyAccum
 *     GreDwmNotifySpriteMonitorChange
 *     GreEnableWindowResizeOptimization
 *     GreGetDxSharedSurface
 *     GreGetWindowResizeDCompositionSynchronizationObject
 *     GreHintSpriteShape
 *     GreIsWindowResizeInProgress
 *     GreNotifyDirtySprite
 *     GreRemoveDisplayDriverRealizations
 *     GreSetRedirectionSurfaceSignaling
 *     GreSfmGetDirtyRgn
 *     GreSfmOpenCompositorRef
 *     GreSfmRegisterLogicalSurfaceForSignaling
 *     GreUpdateSpriteVisRgn
 *     GreWindowBeginLayoutUpdate
 *     GreWindowLayoutComplete
 *     GreZorderSprite
 *     vCleanupUMWindowlessSprite
 * Callees:
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 */

struct _GRETHREAD *GrepAcquireLockValidate<7>()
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
    if ( (*(_QWORD *)result & 0xFFFFFFDFFFFFFF80uLL) != 0 && (*(_QWORD *)result & 0x80u) == 0LL )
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
      if ( v5 > 7 && v5 != 38 )
      {
        MicrosoftTelemetryAssertTriggeredNoArgsKM(i, (unsigned int)v5);
      }
    }
    LOBYTE(i) = *((_BYTE *)v2 + 15);
    result = (struct _GRETHREAD *)(unsigned int)(i + 1);
    *((_BYTE *)v2 + 15) = i + 1;
    if ( !(_BYTE)i )
    {
      *(_QWORD *)v2 |= 0x80uLL;
    }
  }
  return result;
}
