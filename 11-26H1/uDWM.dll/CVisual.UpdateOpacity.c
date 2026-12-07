/*
 * XREFs of ?UpdateOpacity@CVisual@@UEAAJXZ
 * Callers:
 *     ?_StartAnimateOpaqueVisuals@CLivePreview@@AEAAJAEBV?$DynArray@PEAVCWindowData@@$0A@@@_N@Z
 *     ?CopyVisual@CAnimatedTransitionVisual@@QEAAJPEAV1@@Z
 *     ?UpdateVisualOpacity@CAnimatedTransitionVisual@@IEAAJXZ
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SendSetOpacity@CVisual@@IEAAJN@Z
 */

__int64 __fastcall CVisual::UpdateOpacity(CVisual *this)
{
  signed __int32 v1; // eax
  unsigned __int32 v2; // ebx

  v1 = CVisual::SendSetOpacity((CVisualProxy **)this, *((double *)this + 14));
  v2 = v1;
  if ( v1 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v1, 0x2E4u, 0LL);
  }
  return v2;
}
