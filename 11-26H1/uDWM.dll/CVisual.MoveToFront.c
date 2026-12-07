/*
 * XREFs of ?MoveToFront@CVisual@@QEAAJ_N@Z
 * Callers:
 *     ?AddToRenderTargetRootVisualForDesktop@CDisplayAnimatedVisual@@IEAAJ_K@Z
 *     ?AddToTouchNode@CContactManager@@AEAAJ_KPEAVCVisual@@@Z
 *     ?BringDesktopToFront@CWindowList@@QEAAJ_K@Z
 *     ?BringDesktopToFront@CWindowList@@QEAAJPEAVCContainerVisual@@@Z
 *     ?CapturePreRotationVisuals@ScreenRotationTransition@implementation@Private@Transitions@Udwm@winrt@@AEAAXXZ
 *     ?DrawBackground@ScreenRotationTransition@implementation@Private@Transitions@Udwm@winrt@@AEAAXXZ
 *     ?GetRootGlobalTimeTrackVisual@TransitionState@implementation@Transitions@Udwm@winrt@@AEAAJAEAV?$com_ptr_t@VCGlobalTimeTrackVisual@@Uerr_returncode_policy@wil@@@wil@@@Z
 *     ?MoveTransitionAndTouchVisualToFront@CWindowList@@QEAAJXZ
 *     ?NotifyTouchDragVisualComplete@CContactManager@@QEAAJPEBVCTouchDragVisual@@@Z
 *     ?SetupZOrder@CTransitionVisualController@@QEAAJXZ
 *     ?StartAnimation@CLoginTransition@@QEAAJHPEAVCVisual@@0_K@Z
 *     ?StartFirstAnimation@ScreenRotationTransition@implementation@Private@Transitions@Udwm@winrt@@AEAAXXZ
 *     ?StartSecondAnimation@ScreenRotationTransition@implementation@Private@Transitions@Udwm@winrt@@AEAAXXZ
 *     ?UpdateProperties@CThumbnailVisual@@QEAAJK@Z
 * Callees:
 *     ?AddChild@CContainerVisual@@QEAAJPEAVCVisual@@_N@Z
 *     ?GetIterator@VisualCollection@@QEAA?AVVisualCollectionIterator@@XZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CVisual::MoveToFront(CVisual *this, char a2)
{
  __int64 v2; // r9
  unsigned __int32 v3; // ebx
  CBaseObject ***v4; // r8
  CContainerVisual *v5; // r9
  char v6; // al
  unsigned int v7; // ecx
  signed __int32 v8; // eax
  __int64 v10; // [rsp+30h] [rbp-28h] BYREF
  unsigned int v11; // [rsp+3Ch] [rbp-1Ch]
  char v12; // [rsp+40h] [rbp-18h]
  char v13; // [rsp+41h] [rbp-17h]

  v2 = *((_QWORD *)this + 3);
  v3 = 0;
  if ( v2 )
  {
    *((_BYTE *)this + 36) &= ~0x10u;
    *((_BYTE *)this + 36) |= 16 * a2;
    VisualCollection::GetIterator(v2 + 136, (__int64)&v10);
    v6 = v13;
    if ( v12 )
    {
      v7 = v11;
      if ( !v13 )
      {
        v7 = v11 - 1;
      }
    }
    else
    {
      v7 = *(_DWORD *)(v10 + 32) - 1;
    }
    if ( v7 == -1 )
    {
      v6 = 1;
    }
    if ( !v6 && *(CBaseObject ****)(*(_QWORD *)(v10 + 8) + 8LL * v7) != v4 )
    {
      v8 = CContainerVisual::AddChild(v5, v4);
      v3 = v8;
      if ( v8 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v8, 0x15Fu, 0LL);
      }
    }
  }
  return v3;
}
