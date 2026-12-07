/*
 * XREFs of ??1ENTER_DWM_CRIT_COMMON@@QEAA@XZ
 * Callers:
 *     ??1ENTER_DWM_CRIT@@QEAA@XZ
 *     ?GreCreateSpriteInternal@@YAPEAXPEAUHDEV__@@PEAUHWND__@@PEAUtagRECT@@PEAUtagMINIWINDOWINFO@@KHHHHHHPEBG@Z
 *     ?GreDeleteSpriteInternal@@YAJPEAUHDEV__@@PEAUHWND__@@PEAXH@Z
 *     ?SpDdDestroyFullscreenSprite@@YAJAEAVXDCOBJ@@PEAX@Z
 *     DwmDestroyDeviceSpecificResources
 *     GreDeleteSpriteDelayDelete
 *     GreDwmEnableSoftwareCursorRendering
 *     GreDwmGetRedirectionStyle
 *     GreDwmGetSurfaceData
 *     GreDwmHasSoftwareCursor
 *     GreDwmNotifySpriteMonitorChange
 *     GreGetSprite
 *     GreGetSpriteAttributes
 *     GreHintSpriteShape
 *     GreProtectSpriteContent
 *     GrePtInSprite
 *     GreSetLWContentOwner
 *     GreUpdateSpriteClipRgn
 *     GreWindowResizeComplete
 *     GreWindowResizeStarted
 *     GreZorderSprite
 *     vCleanupUMWindowlessSprite
 * Callees:
 *     ??$GrepReleaseLockValidate@$05@@YAXXZ
 *     ??1?$SEMOBJEXORSHARED@$06@@QEAA@XZ
 */

void __fastcall ENTER_DWM_CRIT_COMMON::~ENTER_DWM_CRIT_COMMON(ENTER_DWM_CRIT_COMMON *this)
{
  Gre::Base *v2; // rcx
  __int64 v3; // rbx

  SEMOBJEXORSHARED<7>::~SEMOBJEXORSHARED<7>((__int64)this + 16);
  if ( *((_DWORD *)this + 2) )
  {
    v3 = *(_QWORD *)Gre::Base::Globals(v2);
    EtwTraceGreLockReleaseSemaphore((__int64)L"Sprite", v3 + 1040);
    GrepReleaseLockValidate<6>();
    GreReleaseSemaphoreExclusiveInternal(v3 + 1040);
  }
}
