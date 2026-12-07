/*
 * XREFs of ?EnsureBrush@CVisualBrush@@AEAAJXZ
 * Callers:
 *     ?Clone@CVisualBrush@@QEBAJPEAV1@@Z
 *     ?SetRealizationSize@CVisualBrush@@QEAAJAEBUD2D_SIZE_F@@@Z
 * Callees:
 *     ??$to_abi@UITransitionAnimationVisualNative@@UTopLevelWindow3DWrapper@implementation@Transitions@Udwm@winrt@@@winrt@@YAPEAUITransitionAnimationVisualNative@@PEBU?$producer_convert@UTopLevelWindow3DWrapper@implementation@Transitions@Udwm@winrt@@UITransitionAnimationVisualNative@@X@impl@0@@Z
 *     ??1?$com_ptr_t@UID3D10Multithread@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??4?$com_ptr_t@UICompositionSurfaceBrush@Composition@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ?ConfigureBrushDefaults@CSurfaceBrush@@SAJPEAUICompositionSurfaceBrush@Composition@UI@Windows@@@Z
 *     ?reset@?$com_ptr_t@UICompositionSurface@Composition@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?reset@?$com_ptr_t@UIDXGIAdapter@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CVisualBrush::EnsureBrush(CVisualBrush *this)
{
  unsigned int v2; // ebx
  __int64 v4; // rsi
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // rax
  __int64 (__fastcall ***v8)(_QWORD, GUID *, __int64); // r9
  int v9; // eax
  __int64 v10; // rdx
  __int64 (__fastcall *v11)(__int64, __int64, struct Windows::UI::Composition::ICompositionSurfaceBrush **); // rbx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+18h]
  struct Windows::UI::Composition::ICompositionSurfaceBrush *v13; // [rsp+40h] [rbp+20h] BYREF
  __int64 v14; // [rsp+48h] [rbp+28h] BYREF

  if ( !*((_QWORD *)this + 1) )
  {
    v2 = -2147020579;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      318LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\brushes.cpp",
      (const char *)0x800710DDLL);
    return v2;
  }
  if ( !*(_QWORD *)this )
  {
    v14 = 0LL;
    v13 = 0LL;
    v4 = *(_QWORD *)(*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6) + 40LL);
    wil::com_ptr_t<Windows::UI::Composition::ICompositionSurface,wil::err_returncode_policy>::reset(&v14);
    v7 = winrt::to_abi<ITransitionAnimationVisualNative,winrt::Udwm::Transitions::implementation::TopLevelWindow3DWrapper>(
           (__int64)&v14,
           v5,
           v6,
           *((_QWORD *)this + 1));
    v9 = (**v8)(v8, &GUID_1527540d_42c7_47a6_a408_668f79a90dfb, v7);
    v2 = v9;
    if ( v9 < 0 )
    {
      v10 = 326LL;
LABEL_11:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v10,
        (__int64)"clientcore\\windows\\dwm\\udwm\\brushes.cpp",
        (const char *)(unsigned int)v9);
      wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>((__int64 *)&v13);
      wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>(&v14);
      return v2;
    }
    v11 = *(__int64 (__fastcall **)(__int64, __int64, struct Windows::UI::Composition::ICompositionSurfaceBrush **))(*(_QWORD *)v4 + 192LL);
    wil::com_ptr_t<IDXGIAdapter,wil::err_returncode_policy>::reset((__int64 *)&v13);
    v9 = v11(v4, v14, &v13);
    v2 = v9;
    if ( v9 < 0 )
    {
      v10 = 327LL;
      goto LABEL_11;
    }
    v9 = CSurfaceBrush::ConfigureBrushDefaults(v13);
    v2 = v9;
    if ( v9 < 0 )
    {
      v10 = 328LL;
      goto LABEL_11;
    }
    wil::com_ptr_t<Windows::UI::Composition::ICompositionSurfaceBrush,wil::err_returncode_policy>::operator=(
      (__int64 *)this,
      (__int64 *)&v13);
    wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>((__int64 *)&v13);
    wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>(&v14);
  }
  return 0LL;
}
