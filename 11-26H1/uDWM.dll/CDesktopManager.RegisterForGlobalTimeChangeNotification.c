/*
 * XREFs of ?RegisterForGlobalTimeChangeNotification@CDesktopManager@@SAJPEAVCVisual@@@Z
 * Callers:
 *     ?_FadeInToNormal@CLivePreview@@AEAAJXZ
 *     ?_FadeOutToGlass@CLivePreview@@AEAAJXZ
 *     ?ActivateTimeline@CButton@@AEAAJPEAPEAV?$CTimeline@M@@NMMW4InterpolationMode@@@Z
 *     ?DelayNextAnimation@ScreenRotationTransition@implementation@Private@Transitions@Udwm@winrt@@AEAAXAEBW4RotationTimelineReason@23456@@Z
 *     ?EnsureGlobalTimeChangeNotificationRegistered@CDisplayAnimatedVisual@@AEAAJXZ
 *     ?OnWindowStyleUpdated@CTopLevelWindow3D@@QEAAJXZ
 *     ?RegisterGlobalTimer@CAcrylicSheet@@QEAAJXZ
 *     ?RegisterGlobalTimer@CTouchVisual@@IEAAJXZ
 *     ?StartAnimation@CTopLevelWindow3D@@QEAAJW4WindowAnimationType@1@@Z
 *     ?StartIconicAnimation@CTopLevelWindow@@QEAAXXZ
 *     ?StartLivePreviewAnimation@CTopLevelWindow@@QEAAJW4Enum@LivePreviewAnimation@@@Z
 * Callees:
 *     ?AddMultipleAndSet@?$DynArray@PEAVCVisual@@$0A@@@QEAAJPEFBQEAVCVisual@@I@Z
 *     ?AddRef@CBaseObject@@QEAAKXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CDesktopManager::RegisterForGlobalTimeChangeNotification(
        struct CVisual *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  signed __int32 v4; // eax
  unsigned __int32 v5; // ebx
  CBaseObject *v7; // [rsp+40h] [rbp+8h] BYREF

  v7 = a1;
  v4 = DynArray<CVisual *,0>::AddMultipleAndSet((__int64)CDesktopManager::s_pDesktopManagerInstance + 528, &v7, 1u, a4);
  v5 = v4;
  if ( v4 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v4, 0x737u, 0LL);
  }
  else
  {
    CBaseObject::AddRef(v7);
  }
  return v5;
}
