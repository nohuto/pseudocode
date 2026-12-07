/*
 * XREFs of ?_OnContinueDrag@CDragVisual@@AEAAJIUtagPOINT@@@Z
 * Callers:
 *     ?_OnMouseMove@CDragVisual@@AEAAXUtagPOINT@@@Z
 *     ?_OnPointerUpdate@CDragVisual@@AEAAXIUtagPOINT@@@Z
 * Callees:
 *     ??$As@UITabletModeInputCallback@@@?$ComPtr@UIDragVisualHost@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UITabletModeInputCallback@@@WRL@Microsoft@@@Details@12@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RLTM@@@details@wil@@QEAA_NXZ
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?ClientToScreen@CPoint@Geometry@@SA?AU12@PEAUHWND__@@AEBUtagPOINT@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDragVisual::_OnContinueDrag(CDragVisual *this, unsigned int a2, struct tagPOINT a3)
{
  const char *v5; // r9
  int v6; // ebx
  tagPOINT v8[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  struct tagPOINT v10; // [rsp+50h] [rbp+18h] BYREF
  __int64 v11; // [rsp+58h] [rbp+20h] BYREF

  v10 = a3;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_RLTM>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_RLTM>::GetImpl'::`2'::impl) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      1864LL,
      (__int64)"pcshell\\twinui\\windowarrangementvisuals\\lib\\dragvisual.cpp",
      v5);
  }
  v11 = 0LL;
  v6 = Microsoft::WRL::ComPtr<IDragVisualHost>::As<ITabletModeInputCallback>(
         (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 17,
         &v11);
  if ( v6 >= 0 )
  {
    Geometry::CPoint::ClientToScreen(v8, *((HWND *)this + 19), (LONG *)&v10);
    v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, tagPOINT *))(*(_QWORD *)v11 + 32LL))(v11, a2, v8);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  return (unsigned int)v6;
}
