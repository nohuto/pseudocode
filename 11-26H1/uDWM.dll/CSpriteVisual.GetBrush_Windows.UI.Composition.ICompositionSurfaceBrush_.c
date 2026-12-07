/*
 * XREFs of ??$GetBrush@UICompositionSurfaceBrush@Composition@UI@Windows@@@CSpriteVisual@@QEBAJPEAPEAUICompositionSurfaceBrush@Composition@UI@Windows@@@Z
 * Callers:
 *     ?_ValidateDCompVisual@CAnimatedTransitionVisual@@IEAAJXZ
 *     ?OnGraphicsDeviceLost@CTetherVisual@@MEAAXXZ
 *     ?UpdateBitmap@CImage@@AEAAJXZ
 *     ?UpdateImage@CButtonGlyph@@AEAAJXZ
 *     ?UpdateText@CDWriteText@@AEAAJXZ
 *     ?UpdateVisual@CTetherVisual@@IEAAJXZ
 * Callees:
 *     ??$to_abi@UITransitionAnimationVisualNative@@UTopLevelWindow3DWrapper@implementation@Transitions@Udwm@winrt@@@winrt@@YAPEAUITransitionAnimationVisualNative@@PEBU?$producer_convert@UTopLevelWindow3DWrapper@implementation@Transitions@Udwm@winrt@@UITransitionAnimationVisualNative@@X@impl@0@@Z
 *     ??1?$com_ptr_t@UID3D10Multithread@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CSpriteVisual::GetBrush<Windows::UI::Composition::ICompositionSurfaceBrush>(__int64 a1, __int64 *a2)
{
  __int64 *v3; // rcx
  __int64 v4; // rax
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // r9
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 (__fastcall ***v10)(_QWORD, GUID *, __int64); // r9
  int v11; // eax
  __int64 v12; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+8h]
  __int64 v15; // [rsp+30h] [rbp+10h] BYREF
  __int64 v16; // [rsp+40h] [rbp+20h] BYREF

  v15 = 0LL;
  v16 = 0LL;
  v3 = *(__int64 **)(*(_QWORD *)(a1 + 16) + 40LL);
  v4 = *v3;
  v15 = 0LL;
  v5 = (*(__int64 (__fastcall **)(__int64 *, __int64 *))(v4 + 48))(v3, &v15);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      55LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\SpriteVisual.h",
      (const char *)(unsigned int)v5);
    if ( v16 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
    }
    if ( v15 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
    }
    return v6;
  }
  v7 = v15;
  if ( v15 )
  {
    v8 = v16;
    v16 = 0LL;
    if ( v8 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
    v9 = winrt::to_abi<ITransitionAnimationVisualNative,winrt::Udwm::Transitions::implementation::TopLevelWindow3DWrapper>((__int64)&v16);
    v11 = (**v10)(v10, &GUID_ad016d79_1e4c_4c0d_9c29_83338c87c162, v9);
    v6 = v11;
    if ( v11 >= 0 )
    {
      v7 = v15;
      goto LABEL_7;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      58LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\SpriteVisual.h",
      (const char *)(unsigned int)v11);
    wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>(&v16);
    wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>(&v15);
    return v6;
  }
LABEL_7:
  v12 = v16;
  v16 = 0LL;
  *a2 = v12;
  if ( v7 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return 0LL;
}
