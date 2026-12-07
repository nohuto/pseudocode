/*
 * XREFs of ?Initialize@CProjectionBorderVisualShim@@MEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Capture_RedCaptureBorder@@@details@wil@@QEAA_NXZ
 *     ?AddChild@CContainerVisual@@QEAAJPEAVCVisual@@_N@Z
 *     ?Create@CCaptureBorderVisual@@SAJPEAPEAV1@@Z
 *     ?Create@CProjectionBorderVisual@@SAJPEAPEAV1@@Z
 *     ?Initialize@CContainerVisual@@MEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetPassiveUpdateMode@CVisualProxy@@QEAAJ_N@Z
 */

__int64 __fastcall CProjectionBorderVisualShim::Initialize(struct CContainerVisualProxy **this)
{
  int updated; // edi
  __int64 v3; // r8
  __int64 v4; // rdx
  int v6; // ebx
  __int64 v7; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  updated = CContainerVisual::Initialize(this);
  if ( updated < 0 )
  {
    v4 = 150LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v4,
      (__int64)"clientcore\\windows\\dwm\\udwm\\projectionbordervisual.cpp",
      (const char *)(unsigned int)updated);
    return (unsigned int)updated;
  }
  updated = CVisualProxy::SetPassiveUpdateMode(this[2], 1, v3);
  if ( updated < 0 )
  {
    v4 = 151LL;
    goto LABEL_3;
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Capture_RedCaptureBorder>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Capture_RedCaptureBorder>::GetImpl'::`2'::impl) )
  {
    updated = CCaptureBorderVisual::Create(this + 24);
    if ( updated < 0 )
    {
      v4 = 154LL;
      goto LABEL_3;
    }
    v6 = CContainerVisual::AddChild((CContainerVisual *)this, (CBaseObject ***)this[24]);
    if ( v6 < 0 )
    {
      v7 = 155LL;
LABEL_11:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v7,
        (__int64)"clientcore\\windows\\dwm\\udwm\\projectionbordervisual.cpp",
        (const char *)(unsigned int)v6);
      return (unsigned int)v6;
    }
  }
  else
  {
    updated = CProjectionBorderVisual::Create(this + 23);
    if ( updated < 0 )
    {
      v4 = 159LL;
      goto LABEL_3;
    }
    v6 = CContainerVisual::AddChild((CContainerVisual *)this, (CBaseObject ***)this[23]);
    if ( v6 < 0 )
    {
      v7 = 160LL;
      goto LABEL_11;
    }
  }
  return 0LL;
}
