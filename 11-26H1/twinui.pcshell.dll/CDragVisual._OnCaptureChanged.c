/*
 * XREFs of ?_OnCaptureChanged@CDragVisual@@AEAAXXZ
 * Callers:
 *     ?_WndProc@CDragVisual@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RLTM@@@details@wil@@QEAA_NXZ
 *     ?_OnCancelDrag@CDragVisual@@AEAAXXZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CDragVisual::_OnCaptureChanged(IUnknown **this)
{
  HWND Capture; // rax
  HWND v3; // rsi
  __int64 v4; // rdi
  void *ppvOut; // [rsp+30h] [rbp+8h] BYREF

  Capture = GetCapture();
  v3 = Capture;
  if ( *((_BYTE *)this + 324) && Capture != (HWND)this[19] )
  {
    v4 = 0LL;
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_RLTM>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_RLTM>::GetImpl'::`2'::impl) )
    {
      goto LABEL_8;
    }
    ppvOut = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
    if ( IUnknown_QueryService(
           this[2],
           &GUID_373e56cf_0a1b_4b4a_a1a4_a46b25ffd7e3,
           &GUID_84098f74_87a7_4582_b398_f6c3178e9dd6,
           &ppvOut) >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppvOut + 96LL))(ppvOut);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
    if ( !v4 || v3 != (HWND)v4 )
    {
LABEL_8:
      *((_BYTE *)this + 324) = 0;
      CDragVisual::_OnCancelDrag((CDragVisual *)this);
    }
  }
}
