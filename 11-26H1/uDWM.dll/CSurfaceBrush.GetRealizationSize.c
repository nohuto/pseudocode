/*
 * XREFs of ?GetRealizationSize@CSurfaceBrush@@QEBAJPEAUD2D_SIZE_F@@@Z
 * Callers:
 *     ?InferViewportTransform@CSurfaceBrush@@IEAAJAEBUtagRECT@@PEAU2@PEAUD2D_MATRIX_3X2_F@@@Z
 * Callees:
 *     ??$to_abi@UITransitionAnimationVisualNative@@UTopLevelWindow3DWrapper@implementation@Transitions@Udwm@winrt@@@winrt@@YAPEAUITransitionAnimationVisualNative@@PEBU?$producer_convert@UTopLevelWindow3DWrapper@implementation@Transitions@Udwm@winrt@@UITransitionAnimationVisualNative@@X@impl@0@@Z
 *     ??1?$com_ptr_t@UICompositionVisualSurface@Composition@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@UID3D10Multithread@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?reset@?$com_ptr_t@UICompositionSurface@Composition@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CSurfaceBrush::GetRealizationSize(CSurfaceBrush *this, struct D2D_SIZE_F *a2)
{
  __int64 v3; // rsi
  unsigned int v4; // ebx
  __int64 (__fastcall *v5)(__int64, __int64 *); // rbx
  int v6; // eax
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rax
  int (__fastcall ***v12)(_QWORD, GUID *, __int64); // r9
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // rcx
  __int64 v16; // rax
  int (__fastcall ***v17)(_QWORD, GUID *, __int64); // r9
  __int64 v18; // r9
  struct D2D_SIZE_F v20; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  __int64 v22; // [rsp+50h] [rbp+20h] BYREF
  __int64 v23; // [rsp+60h] [rbp+30h] BYREF
  __int64 v24; // [rsp+68h] [rbp+38h] BYREF

  v3 = *(_QWORD *)this;
  if ( *(_QWORD *)this )
  {
    v24 = 0LL;
    v23 = 0LL;
    v22 = 0LL;
    v5 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v3 + 96LL);
    wil::com_ptr_t<Windows::UI::Composition::ICompositionSurface,wil::err_returncode_policy>::reset(&v24);
    v6 = v5(v3, &v24);
    v4 = v6;
    if ( v6 < 0 )
    {
      v9 = 112LL;
LABEL_15:
      v18 = (unsigned int)v6;
LABEL_19:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v9,
        (__int64)"clientcore\\windows\\dwm\\udwm\\brushes.cpp",
        (const char *)v18);
      wil::com_ptr_t<Windows::UI::Composition::ICompositionVisualSurface,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Composition::ICompositionVisualSurface,wil::err_returncode_policy>(&v22);
      wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>(&v23);
      wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>(&v24);
      return v4;
    }
    v10 = v22;
    v22 = 0LL;
    if ( v10 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
    v11 = winrt::to_abi<ITransitionAnimationVisualNative,winrt::Udwm::Transitions::implementation::TopLevelWindow3DWrapper>(
            (__int64)&v22,
            v7,
            v8,
            v24);
    if ( (**v12)(v12, &GUID_f26da89e_683d_4c67_aea7_ba29b2217a70, v11) < 0 )
    {
      v15 = v23;
      v23 = 0LL;
      if ( v15 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
      }
      v16 = winrt::to_abi<ITransitionAnimationVisualNative,winrt::Udwm::Transitions::implementation::TopLevelWindow3DWrapper>(
              (__int64)&v23,
              v13,
              v14,
              v24);
      if ( (**v17)(v17, &GUID_a166c300_fad0_4d11_9e67_e433162ff49e, v16) < 0 )
      {
        v4 = -2147467262;
        v18 = 2147500034LL;
        v9 = 128LL;
        goto LABEL_19;
      }
      v20 = 0LL;
      v6 = (*(__int64 (__fastcall **)(__int64, struct D2D_SIZE_F *))(*(_QWORD *)v23 + 64LL))(v23, &v20);
      v4 = v6;
      if ( v6 < 0 )
      {
        v9 = 121LL;
        goto LABEL_15;
      }
      *a2 = v20;
    }
    else
    {
      v6 = (*(__int64 (__fastcall **)(__int64, struct D2D_SIZE_F *))(*(_QWORD *)v22 + 48LL))(v22, a2);
      v4 = v6;
      if ( v6 < 0 )
      {
        v9 = 116LL;
        goto LABEL_15;
      }
    }
    wil::com_ptr_t<Windows::UI::Composition::ICompositionVisualSurface,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Composition::ICompositionVisualSurface,wil::err_returncode_policy>(&v22);
    wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>(&v23);
    wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>(&v24);
    return 0LL;
  }
  v4 = -2147020579;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    107LL,
    (__int64)"clientcore\\windows\\dwm\\udwm\\brushes.cpp",
    (const char *)0x800710DDLL);
  return v4;
}
