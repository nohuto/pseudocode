/*
 * XREFs of ?_OnStartDrag@CDragVisual@@AEAAJIUtagPOINT@@@Z
 * Callers:
 *     ?_OnMouseMove@CDragVisual@@AEAAXUtagPOINT@@@Z
 *     ?_OnPointerUpdate@CDragVisual@@AEAAXIUtagPOINT@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RLTM@@@details@wil@@QEAA_NXZ
 *     ?_ClearVisualFeedback@CDragVisual@@AEAAXXZ
 *     ?ClientToScreen@CPoint@Geometry@@SA?AU12@PEAUHWND__@@AEBUtagPOINT@@@Z
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDragVisual::_OnStartDrag(CDragVisual *this, unsigned int a2, struct tagPOINT a3)
{
  HRESULT v5; // ebx
  tagPOINT v7; // [rsp+20h] [rbp-18h] BYREF
  struct tagPOINT v8; // [rsp+50h] [rbp+18h] BYREF
  void *ppvOut; // [rsp+58h] [rbp+20h] BYREF

  v8 = a3;
  if ( a2 )
  {
    DwmShowContact(a2, 0LL);
  }
  CDragVisual::_ClearVisualFeedback(this);
  v5 = 0;
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_RLTM>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_RLTM>::GetImpl'::`2'::impl) )
  {
    ppvOut = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
    v5 = IUnknown_QueryService(
           *((IUnknown **)this + 2),
           &GUID_373e56cf_0a1b_4b4a_a1a4_a46b25ffd7e3,
           &GUID_84098f74_87a7_4582_b398_f6c3178e9dd6,
           &ppvOut);
    if ( v5 >= 0 )
    {
      Geometry::CPoint::ClientToScreen(&v7, *((HWND *)this + 19), (LONG *)&v8);
      v5 = (*(__int64 (__fastcall **)(void *, _QWORD, tagPOINT))(*(_QWORD *)ppvOut + 88LL))(ppvOut, a2, v7);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
  }
  return (unsigned int)v5;
}
