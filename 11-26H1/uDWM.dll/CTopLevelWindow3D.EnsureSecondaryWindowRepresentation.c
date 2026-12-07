/*
 * XREFs of ?EnsureSecondaryWindowRepresentation@CTopLevelWindow3D@@QEAAJ_N@Z
 * Callers:
 *     ?EnsureResources@CTopLevelWindow3D@@AEAAJXZ
 *     ?OnWindowStyleUpdated@CTopLevelWindow3D@@QEAAJXZ
 *     ?StartAnimation@CTopLevelWindow3D@@QEAAJW4WindowAnimationType@1@@Z
 *     ?TransferTransitionVisualAndAnimationEngine@TransitionState@implementation@Transitions@Udwm@winrt@@QEAA?AUTopLevelWindow3DWrapper@345@XZ
 * Callees:
 *     ?Create@CSecondaryWindowRepresentation@@SAJU?$TMILFlagsEnum@W4FlagsEnum@SWRUsage@@@@PEAUISecondaryWindowRepresentationChangedListener@@PEAVCWindowData@@IW4DEVICE_SCALE_FACTOR@@PEAPEAV1@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SetOpacity@CVisual@@QEAAXN@Z
 */

__int64 __fastcall CTopLevelWindow3D::EnsureSecondaryWindowRepresentation(CWindowData **this, unsigned __int8 a2)
{
  unsigned __int32 v2; // edi
  signed __int32 v5; // eax

  v2 = 0;
  if ( !this[30] )
  {
    v5 = CSecondaryWindowRepresentation::Create(
           (a2 << 7) + 32,
           (unsigned __int64)(this + 23) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64),
           this[29],
           0,
           100,
           this + 30);
    v2 = v5;
    if ( v5 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v5, 0x348u, 0LL);
    }
    else
    {
      CVisual::SetOpacity((CVisual *)this, *(double *)(*((_QWORD *)this[29] + 55) + 112LL));
    }
  }
  return v2;
}
