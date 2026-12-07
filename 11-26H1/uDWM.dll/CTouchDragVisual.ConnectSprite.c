/*
 * XREFs of ?ConnectSprite@CTouchDragVisual@@AEAAJPEAUTrailPoint@1@@Z
 * Callers:
 *     ?NotifyTouchDrag@CTouchDragVisual@@QEAAJPEBUtagPOINT@@@Z
 * Callees:
 *     ??$SetBrush@PEAUICompositionColorBrush@Composition@UI@Windows@@@CSpriteVisual@@QEAAJPEAUICompositionColorBrush@Composition@UI@Windows@@@Z
 *     ??$to_abi@UITransitionAnimationVisualNative@@UTopLevelWindow3DWrapper@implementation@Transitions@Udwm@winrt@@@winrt@@YAPEAUITransitionAnimationVisualNative@@PEBU?$producer_convert@UTopLevelWindow3DWrapper@implementation@Transitions@Udwm@winrt@@UITransitionAnimationVisualNative@@X@impl@0@@Z
 *     ??1?$com_ptr_t@UID3D10Multithread@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@VCDisplaySecondaryOnlyToExtendAnimatedVisual@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??4?$com_ptr_t@UICompositionSurfaceBrush@Composition@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ??4?$com_ptr_t@VCSolidRectangleVisual@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ?AddChild@CContainerVisual@@QEAAJPEAVCVisual@@_N@Z
 *     ?Create@CSolidRectangleVisual@@SAJPEAPEAV1@@Z
 *     ?pop_back@?$deque@UTrailPoint@CTouchDragVisual@@V?$allocator@UTrailPoint@CTouchDragVisual@@@std@@@std@@QEAAXXZ
 *     ?reset@?$com_ptr_t@VCImage@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetRect@CRectangleVisual@@QEAAXAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CTouchDragVisual::ConnectSprite(CTouchDragVisual *this, struct CTouchDragVisual::TrailPoint *a2)
{
  _QWORD *v4; // rbx
  __int64 v5; // rcx
  struct CSolidRectangleVisual *v6; // rbx
  __m128 v7; // xmm6
  int v8; // r14d
  __int64 v9; // rdx
  int v10; // eax
  __int64 v11; // r8
  unsigned int v12; // ebx
  __int64 v13; // rdx
  __int64 (__fastcall ***v14)(_QWORD, GUID *, __int64); // r14
  __int64 (__fastcall *v15)(_QWORD, GUID *, __int64); // r15
  __int64 v16; // rcx
  __int64 v17; // rax
  float v18; // xmm1_4
  __int128 v20; // [rsp+20h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  __int64 v22; // [rsp+70h] [rbp+30h] BYREF
  struct CSolidRectangleVisual *v23; // [rsp+80h] [rbp+40h] BYREF

  v23 = 0LL;
  v22 = 0LL;
  v4 = (_QWORD *)((char *)this + 352);
  v5 = *((_QWORD *)this + 48);
  if ( v5 )
  {
    wil::com_ptr_t<CSolidRectangleVisual,wil::err_returncode_policy>::operator=(
      &v23,
      *(CBaseObject ***)(*((_QWORD *)this + 45)
                       + 8 * ((*((_QWORD *)this + 46) - 1LL) & (*((_QWORD *)this + 47) - 1LL + v5))));
    wil::com_ptr_t<Windows::UI::Composition::ICompositionSurfaceBrush,wil::err_returncode_policy>::operator=(
      &v22,
      (__int64 *)(*(_QWORD *)(*((_QWORD *)this + 45)
                            + 8
                            * ((*((_QWORD *)this + 46) - 1LL) & (*((_QWORD *)this + 47) - 1LL + *((_QWORD *)this + 48))))
                + 8LL));
    std::deque<CTouchDragVisual::TrailPoint>::pop_back(v4);
    v6 = v23;
  }
  else
  {
    wil::com_ptr_t<CImage,wil::err_exception_policy>::reset(&v23);
    v10 = CSolidRectangleVisual::Create(&v23);
    v12 = v10;
    if ( v10 < 0 )
    {
      v13 = 340LL;
LABEL_16:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v13,
        (__int64)"clientcore\\windows\\dwm\\udwm\\touchdragvisual.cpp",
        (const char *)(unsigned int)v10);
      goto LABEL_18;
    }
    v6 = v23;
    v8 = CSpriteVisual::SetBrush<Windows::UI::Composition::ICompositionColorBrush *>(
           (__int64)v23,
           *((__int64 ***)this + 51),
           v11);
    if ( v8 < 0 )
    {
      v9 = 341LL;
      goto LABEL_9;
    }
    v14 = *(__int64 (__fastcall ****)(_QWORD, GUID *, __int64))(*((_QWORD *)v6 + 2) + 40LL);
    v15 = **v14;
    v16 = v22;
    v22 = 0LL;
    if ( v16 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
    }
    v17 = winrt::to_abi<ITransitionAnimationVisualNative,winrt::Udwm::Transitions::implementation::TopLevelWindow3DWrapper>((__int64)&v22);
    v8 = v15(v14, &GUID_117e202d_a859_4c89_873b_c2aa566788e3, v17);
    if ( v8 < 0 )
    {
      v9 = 343LL;
      goto LABEL_9;
    }
  }
  v7 = (__m128)*((unsigned int *)a2 + 6);
  v7.m128_f32[0] = v7.m128_f32[0] * 0.5;
  *(_QWORD *)&v20 = _mm_unpacklo_ps(v7, v7).m128_u64[0];
  DWORD2(v20) = 0;
  v8 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v22 + 104LL))(v22, &v20);
  if ( v8 >= 0 )
  {
    v18 = *((float *)a2 + 5);
    *(float *)&v20 = *((float *)a2 + 4) - v7.m128_f32[0];
    *((float *)&v20 + 1) = v18 - v7.m128_f32[0];
    *((float *)&v20 + 2) = *(float *)&v20 + *((float *)a2 + 6);
    *((float *)&v20 + 3) = (float)(v18 - v7.m128_f32[0]) + *((float *)a2 + 6);
    CRectangleVisual::SetRect((__int64)v6, &v20);
    v10 = CContainerVisual::AddChild(this, (CBaseObject ***)v6);
    v12 = v10;
    if ( v10 >= 0 )
    {
      wil::com_ptr_t<CSolidRectangleVisual,wil::err_returncode_policy>::operator=((CBaseObject **)a2, &v23);
      wil::com_ptr_t<Windows::UI::Composition::ICompositionSurfaceBrush,wil::err_returncode_policy>::operator=(
        (__int64 *)a2 + 1,
        &v22);
      v12 = 0;
      goto LABEL_18;
    }
    v13 = 357LL;
    goto LABEL_16;
  }
  v9 = 347LL;
LABEL_9:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v9,
    (__int64)"clientcore\\windows\\dwm\\udwm\\touchdragvisual.cpp",
    (const char *)(unsigned int)v8);
  v12 = v8;
LABEL_18:
  wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>(&v22);
  wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(&v23);
  return v12;
}
