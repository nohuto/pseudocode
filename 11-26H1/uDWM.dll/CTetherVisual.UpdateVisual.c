/*
 * XREFs of ?UpdateVisual@CTetherVisual@@IEAAJXZ
 * Callers:
 *     ?Stop@CTetherVisual@@UEAAXXZ
 *     ?UpdatePosition@CTetherVisual@@QEAAJPEBUtagPOINT@@0@Z
 *     ?UpdateTransition@CTetherVisual@@MEAAJXZ
 * Callees:
 *     ??$GetBrush@UICompositionSurfaceBrush@Composition@UI@Windows@@@CSpriteVisual@@QEBAJPEAPEAUICompositionSurfaceBrush@Composition@UI@Windows@@@Z
 *     ??$to_abi@UITransitionAnimationVisualNative@@UTopLevelWindow3DWrapper@implementation@Transitions@Udwm@winrt@@@winrt@@YAPEAUITransitionAnimationVisualNative@@PEBU?$producer_convert@UTopLevelWindow3DWrapper@implementation@Transitions@Udwm@winrt@@UITransitionAnimationVisualNative@@X@impl@0@@Z
 *     ??1?$com_ptr_t@UID3D10Multithread@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?GetCompSurface@CBitmapSource@@QEAAJPEAPEAUICompositionSurface@Composition@UI@Windows@@@Z
 *     ?reset@?$com_ptr_t@UICompositionSurface@Composition@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?reset@?$com_ptr_t@UIDXGIAdapter@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetRect@CRectangleVisual@@QEAAXAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _o_asinf_0
 *     _o_sqrtf_0
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CTetherVisual::UpdateVisual(CTetherVisual *this)
{
  float v3; // xmm6_4
  float v4; // xmm7_4
  float v5; // xmm10_4
  float v6; // xmm9_4
  __int64 v7; // rax
  float v8; // xmm0_4
  __m128 v9; // xmm8
  __m128 v10; // xmm0
  __m128 v11; // xmm13
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // rax
  __int64 (__fastcall *v16)(__int64, GUID *, __int64); // r9
  __int64 v17; // r10
  int v18; // eax
  unsigned int v19; // ebx
  __int64 v20; // rdx
  CBitmapSource *v21; // rbx
  int CompSurface; // eax
  __int64 v23; // rdx
  __int128 v24; // [rsp+28h] [rbp-49h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]
  __int64 v26; // [rsp+D8h] [rbp+67h] BYREF
  struct Windows::UI::Composition::ICompositionSurface *v27; // [rsp+E0h] [rbp+6Fh] BYREF
  __int64 v28; // [rsp+E8h] [rbp+77h] BYREF

  if ( *((_QWORD *)this + 35) )
  {
    v24 = TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::sc_rcEmpty;
    CRectangleVisual::SetRect((__int64)this, &v24);
    return 0LL;
  }
  v3 = (float)*((int *)this + 62);
  v4 = (float)*((int *)this + 63);
  v5 = (float)*((int *)this + 64);
  v6 = (float)*((int *)this + 65);
  v7 = *((_QWORD *)this + 34);
  if ( v7 )
  {
    v8 = *(double *)(v7 + 48);
    v3 = (float)((float)(v3 - v5) * v8) + v5;
    v4 = (float)((float)(v4 - v6) * v8) + v6;
  }
  v9 = (__m128)COERCE_UNSIGNED_INT((float)*((int *)this + 65));
  v9.m128_f32[0] = v6 - v4;
  v10 = v9;
  v10.m128_f32[0] = o_sqrtf_0((float)(v9.m128_f32[0] * v9.m128_f32[0]) + (float)((float)(v5 - v3) * (float)(v5 - v3)));
  v11 = v10;
  v11.m128_f32[0] = v10.m128_f32[0] * 0.5;
  *(float *)&v24 = (float)((float)(v3 * 0.5) + (float)(v5 * 0.5)) - 6.0;
  *((float *)&v24 + 1) = (float)((float)(v4 * 0.5) + (float)(v6 * 0.5)) - (float)(v10.m128_f32[0] * 0.5);
  *((float *)&v24 + 2) = *(float *)&v24 + 12.0;
  *((float *)&v24 + 3) = *((float *)&v24 + 1) + v10.m128_f32[0];
  CRectangleVisual::SetRect((__int64)this, &v24);
  if ( COERCE_FLOAT(v10.m128_i32[0] & _xmm) >= 0.0000011920929 )
  {
    o_asinf_0(v9.m128_f32[0] / v10.m128_f32[0]);
  }
  v28 = 0LL;
  v14 = ***(_QWORD ***)(*((_QWORD *)this + 2) + 40LL);
  v28 = 0LL;
  v15 = winrt::to_abi<ITransitionAnimationVisualNative,winrt::Udwm::Transitions::implementation::TopLevelWindow3DWrapper>(
          (__int64)&v28,
          v12,
          v13,
          v14);
  v18 = v16(v17, &GUID_117e202d_a859_4c89_873b_c2aa566788e3, v15);
  v19 = v18;
  if ( v18 >= 0 )
  {
    *(_QWORD *)&v24 = _mm_unpacklo_ps((__m128)LODWORD(FLOAT_6_0), v11).m128_u64[0];
    DWORD2(v24) = 0;
    v18 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v28 + 104LL))(v28, &v24);
    v19 = v18;
    if ( v18 < 0 )
    {
      v20 = 174LL;
      goto LABEL_11;
    }
    v18 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v28 + 224LL))(v28);
    v19 = v18;
    if ( v18 < 0 )
    {
      v20 = 175LL;
      goto LABEL_11;
    }
    if ( !*((_BYTE *)this + 297) )
    {
      v27 = 0LL;
      v26 = 0LL;
      v21 = (CBitmapSource *)*((_QWORD *)this + 33);
      wil::com_ptr_t<Windows::UI::Composition::ICompositionSurface,wil::err_returncode_policy>::reset((__int64 *)&v27);
      CompSurface = CBitmapSource::GetCompSurface(v21, &v27);
      v19 = CompSurface;
      if ( CompSurface < 0 )
      {
        v23 = 184LL;
LABEL_17:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v23,
          (__int64)"clientcore\\windows\\dwm\\udwm\\tethervisual.cpp",
          (const char *)(unsigned int)CompSurface);
        wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>(&v26);
        wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>((__int64 *)&v27);
        goto LABEL_24;
      }
      wil::com_ptr_t<IDXGIAdapter,wil::err_returncode_policy>::reset(&v26);
      CompSurface = CSpriteVisual::GetBrush<Windows::UI::Composition::ICompositionSurfaceBrush>((__int64)this, &v26);
      v19 = CompSurface;
      if ( CompSurface < 0 )
      {
        v23 = 185LL;
        goto LABEL_17;
      }
      CompSurface = (*(__int64 (__fastcall **)(__int64, struct Windows::UI::Composition::ICompositionSurface *))(*(_QWORD *)v26 + 104LL))(
                      v26,
                      v27);
      v19 = CompSurface;
      if ( CompSurface < 0 )
      {
        v23 = 186LL;
        goto LABEL_17;
      }
      *((_BYTE *)this + 297) = 1;
      wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>(&v26);
      wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>((__int64 *)&v27);
    }
    v19 = 0;
    goto LABEL_24;
  }
  v20 = 173LL;
LABEL_11:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v20,
    (__int64)"clientcore\\windows\\dwm\\udwm\\tethervisual.cpp",
    (const char *)(unsigned int)v18);
LABEL_24:
  wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>(&v28);
  return v19;
}
