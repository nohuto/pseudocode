/*
 * XREFs of ?SimulateDeviceLost@CGraphicsDeviceManager@@QEAAXXZ
 * Callers:
 *     ?CreateBorderSurface@CCachedBorderBrush@CWindowBorder@@SAJMHAEBU_D3DCOLORVALUE@@W4BorderStyle@2@W4ShadowStyle@2@PEAPEAUICompositionSurface@Composition@UI@Windows@@@Z
 *     ?CreateCompSurfaceFromWICBitmap@CBitmapSource@@SAJPEAUIWICBitmapSource@@PEAPEAUICompositionSurface@Composition@UI@Windows@@@Z
 *     ?CreateCompSurfaceFromWICBitmap@CBitmapSource@@SAJPEAUIWICBitmapSource@@PEAPEAUIDCompositionSurface@@@Z
 *     ?GetGraphicsDeviceNoRef@CDesktopManager@@SAJPEAVCGraphicsDeviceGuard@CGraphicsDeviceManager@@PEAPEAUICompositionGraphicsDevice@Composition@UI@Windows@@@Z
 *     ?UpdateText@CDWriteText@@AEAAJXZ
 * Callees:
 *     ??$to_abi@UITransitionAnimationVisualNative@@UTopLevelWindow3DWrapper@implementation@Transitions@Udwm@winrt@@@winrt@@YAPEAUITransitionAnimationVisualNative@@PEBU?$producer_convert@UTopLevelWindow3DWrapper@implementation@Transitions@Udwm@winrt@@UITransitionAnimationVisualNative@@X@impl@0@@Z
 *     ??1?$com_ptr_t@UID3D10Multithread@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
void __fastcall CGraphicsDeviceManager::SimulateDeviceLost(CGraphicsDeviceManager *this)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  __int64 v4; // rax
  void (__fastcall ***v5)(_QWORD, GUID *, __int64); // r9
  __int64 v6; // [rsp+38h] [rbp+10h] BYREF

  if ( rand() > 32018 )
  {
    v6 = 0LL;
    v4 = winrt::to_abi<ITransitionAnimationVisualNative,winrt::Udwm::Transitions::implementation::TopLevelWindow3DWrapper>(
           (__int64)&v6,
           v2,
           v3,
           *((_QWORD *)this + 8));
    (**v5)(v5, &GUID_b898d4fd_b5b3_4ffc_8694_0259864ffcf8, v4);
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v6 + 264LL))(v6, 2289696800LL);
    wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>(&v6);
  }
}
