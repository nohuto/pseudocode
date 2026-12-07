/*
 * XREFs of ?SetRealizationSize@CVisualBrush@@QEAAJAEBUD2D_SIZE_F@@@Z
 * Callers:
 *     ?Reset@CVisualBrush@@QEAAJPEAVCVisual@@AEBUtagRECT@@PEBUD2D_SIZE_F@@@Z
 *     ?SetRealizationSize@CVisualBrush@@QEAAJAEBUtagSIZE@@@Z
 *     ?SetViewbox@CVisualBrush@@QEAAJAEBUtagRECT@@@Z
 *     ?UpdateDestinationRect@CThumbnailVisual@@QEAAJXZ
 * Callees:
 *     ??$query_to@UICompositionVisualSurfacePartner@Internal@Composition@UI@Windows@@@?$com_ptr_t@UICompositionVisualSurface@Composition@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEBAJPEAPEAUICompositionVisualSurfacePartner@Internal@Composition@UI@Windows@@@Z
 *     ??1?$com_ptr_t@UICompositionVisualSurface@Composition@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?EnsureBrush@CVisualBrush@@AEAAJXZ
 *     ?IsValidRealizationSize@@YA_NAEBUD2D_SIZE_F@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CVisualBrush::SetRealizationSize(CVisualBrush *this, const struct D2D_SIZE_F *a2)
{
  __int64 v4; // r8
  unsigned int v5; // ebx
  __int64 v6; // rdx
  int v7; // eax
  __int64 v8; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v11; // [rsp+40h] [rbp+18h] BYREF

  if ( IsValidRealizationSize(a2) )
  {
    if ( !*((_QWORD *)this + 1) )
    {
      v5 = -2147020579;
      v6 = 261LL;
      goto LABEL_3;
    }
    v11 = 0LL;
    v7 = wil::com_ptr_t<Windows::UI::Composition::ICompositionVisualSurface,wil::err_returncode_policy>::query_to<Windows::UI::Composition::Internal::ICompositionVisualSurfacePartner>(
           (_QWORD *)this + 1,
           (__int64)&v11,
           v4);
    v5 = v7;
    if ( v7 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(__int64, unsigned __int64))(*(_QWORD *)v11 + 56LL))(
             v11,
             _mm_unpacklo_ps((__m128)LODWORD(a2->width), (__m128)LODWORD(a2->height)).m128_u64[0]);
      v5 = v7;
      if ( v7 >= 0 )
      {
        v7 = CVisualBrush::EnsureBrush(this);
        v5 = v7;
        if ( v7 >= 0 )
        {
          v5 = 0;
          goto LABEL_14;
        }
        v8 = 270LL;
      }
      else
      {
        v8 = 267LL;
      }
    }
    else
    {
      v8 = 264LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v8,
      (__int64)"clientcore\\windows\\dwm\\udwm\\brushes.cpp",
      (const char *)(unsigned int)v7);
LABEL_14:
    wil::com_ptr_t<Windows::UI::Composition::ICompositionVisualSurface,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Composition::ICompositionVisualSurface,wil::err_returncode_policy>(&v11);
    return v5;
  }
  v5 = -2147024809;
  v6 = 260LL;
LABEL_3:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v6,
    (__int64)"clientcore\\windows\\dwm\\udwm\\brushes.cpp",
    (const char *)v5);
  return v5;
}
