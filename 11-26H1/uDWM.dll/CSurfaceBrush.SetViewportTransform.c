/*
 * XREFs of ?SetViewportTransform@CSurfaceBrush@@QEAAJAEBUD2D_MATRIX_3X2_F@@@Z
 * Callers:
 *     ?ApplyViewportTransformForClippedView@CSurfaceBrush@@QEAAJAEBUtagRECT@@PEAU2@@Z
 *     ?ApplyViewportTransformForView@CSurfaceBrush@@QEAAJAEBUtagRECT@@@Z
 *     ?UpdateGeometry2D@CAnimatedTransitionVisual@@IEAAJXZ
 *     ?UpdateGeometry2DWithClip@CAnimatedTransitionVisual@@IEAAJXZ
 *     ?ValidateVisual@CDesktopThumbnailCVIVisual@@UEAAJXZ
 * Callees:
 *     ??$query_to@UICompositionSurfaceBrush2@Composition@UI@Windows@@@?$com_ptr_t@UICompositionSurfaceBrush@Composition@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEBAJPEAPEAUICompositionSurfaceBrush2@Composition@UI@Windows@@@Z
 *     ??1?$com_ptr_t@UID3D10Multithread@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CSurfaceBrush::SetViewportTransform(
        CSurfaceBrush *this,
        const struct D2D_MATRIX_3X2_F *a2,
        __int64 a3)
{
  unsigned int v4; // ebx
  int v5; // eax
  __int64 v6; // rdx
  int v8[4]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v9; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v11; // [rsp+50h] [rbp+8h] BYREF

  if ( *(_QWORD *)this )
  {
    v11 = 0LL;
    v5 = wil::com_ptr_t<Windows::UI::Composition::ICompositionSurfaceBrush,wil::err_returncode_policy>::query_to<Windows::UI::Composition::ICompositionSurfaceBrush2>(
           this,
           (__int64)&v11,
           a3);
    v4 = v5;
    if ( v5 >= 0 )
    {
      *(_OWORD *)v8 = *(_OWORD *)&a2->m11;
      v9 = *(_QWORD *)&a2->m[2][0];
      v5 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v11 + 152LL))(v11, v8);
      v4 = v5;
      if ( v5 >= 0 )
      {
        v4 = 0;
        goto LABEL_9;
      }
      v6 = 58LL;
    }
    else
    {
      v6 = 56LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v6,
      (__int64)"clientcore\\windows\\dwm\\udwm\\brushes.cpp",
      (const char *)(unsigned int)v5);
LABEL_9:
    wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>(&v11);
    return v4;
  }
  v4 = -2147020579;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    53LL,
    (__int64)"clientcore\\windows\\dwm\\udwm\\brushes.cpp",
    (const char *)0x800710DDLL);
  return v4;
}
