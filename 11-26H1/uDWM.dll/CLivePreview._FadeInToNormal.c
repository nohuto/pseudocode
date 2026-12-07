/*
 * XREFs of ?_FadeInToNormal@CLivePreview@@AEAAJXZ
 * Callers:
 *     ?DeActivate@CLivePreview@@QEAAJ_N@Z
 * Callees:
 *     ?_HideExistingVisuals@CLivePreview@@AEAAJ_N@Z
 *     ?GetAnimationDuration@CLivePreview@@SAMW4Enum@LivePreviewAnimationDuration@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?RegisterForGlobalTimeChangeNotification@CDesktopManager@@SAJPEAVCVisual@@@Z
 *     ?RestartTimeline@CLivePreviewTimeline@@QEAAJW4Enum@LivePreviewAnimation@@N@Z
 *     ?UnregisterForGlobalTimeChangeNotification@CDesktopManager@@SA_NPEAVCVisual@@@Z
 */

__int64 __fastcall CLivePreview::_FadeInToNormal(CLivePreview *this)
{
  float AnimationDuration; // xmm0_4
  int v3; // r9d
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // r9
  signed __int32 v7; // eax
  unsigned __int32 v8; // ebx

  *((_DWORD *)this + 108) = 4;
  AnimationDuration = CLivePreview::GetAnimationDuration();
  CLivePreviewTimeline::RestartTimeline(*((_QWORD *)this + 41), v3, AnimationDuration);
  CDesktopManager::UnregisterForGlobalTimeChangeNotification(this);
  CDesktopManager::RegisterForGlobalTimeChangeNotification(this, v4, v5, v6);
  v7 = CLivePreview::_HideExistingVisuals(this, 0);
  v8 = v7;
  if ( v7 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v7, 0x573u, 0LL);
  }
  return v8;
}
