/*
 * XREFs of ?GetBrush@CNoiseSurfaceCache@CAccentAcrylicBlurBehind@@SAJPEAPEAUICompositionBrush@Composition@UI@Windows@@@Z
 * Callers:
 *     ?EnsureAcrylicBrushForAccent@CAccentAcrylicBlurBehind@@AEAAJKPEBNPEAPEAUICompositionEffectBrush@Composition@UI@Windows@@@Z
 * Callees:
 *     ??0CGraphicsResourceOwner@@IEAA@XZ
 *     ??1?$com_ptr_t@UID3D10Multithread@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ??4?$com_ptr_t@UICompositionBrush@Composition@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAUICompositionBrush@Composition@UI@Windows@@@Z
 *     ??R?$default_delete@VCNoiseSurfaceCache@CAccentAcrylicBlurBehind@@@std@@QEBAXPEAVCNoiseSurfaceCache@CAccentAcrylicBlurBehind@@@Z
 *     ?EnsureNoiseSurfaceBrush@CNoiseSurfaceCache@CAccentAcrylicBlurBehind@@AEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAccentAcrylicBlurBehind::CNoiseSurfaceCache::GetBrush(
        struct Windows::UI::Composition::ICompositionBrush **a1)
{
  CAccentAcrylicBlurBehind::CNoiseSurfaceCache *v2; // rbx
  CAccentAcrylicBlurBehind::CNoiseSurfaceCache *v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  const char *v7; // r9
  CAccentAcrylicBlurBehind::CNoiseSurfaceCache *v8; // rdx
  int v9; // eax
  unsigned int v10; // ebx
  struct Windows::UI::Composition::ICompositionBrush *v11; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct Windows::UI::Composition::ICompositionBrush *v14; // [rsp+38h] [rbp+10h] BYREF
  CAccentAcrylicBlurBehind::CNoiseSurfaceCache *v15; // [rsp+40h] [rbp+18h]

  v14 = 0LL;
  v2 = CAccentAcrylicBlurBehind::CNoiseSurfaceCache::s_cache;
  if ( !CAccentAcrylicBlurBehind::CNoiseSurfaceCache::s_cache )
  {
    v3 = (CAccentAcrylicBlurBehind::CNoiseSurfaceCache *)operator new(0x20uLL);
    v2 = v3;
    v15 = v3;
    if ( v3 )
    {
      *(_OWORD *)v3 = 0LL;
      *((_OWORD *)v3 + 1) = 0LL;
      CGraphicsResourceOwner::CGraphicsResourceOwner(v3, v4, v6, v7);
      *(_QWORD *)v2 = &CAccentAcrylicBlurBehind::CNoiseSurfaceCache::`vftable';
      *((_QWORD *)v2 + 3) = 0LL;
    }
    else
    {
      v2 = 0LL;
    }
    v8 = CAccentAcrylicBlurBehind::CNoiseSurfaceCache::s_cache;
    CAccentAcrylicBlurBehind::CNoiseSurfaceCache::s_cache = v2;
    if ( v8 )
    {
      std::default_delete<CAccentAcrylicBlurBehind::CNoiseSurfaceCache>::operator()(v5, v8);
      v2 = CAccentAcrylicBlurBehind::CNoiseSurfaceCache::s_cache;
    }
  }
  v9 = CAccentAcrylicBlurBehind::CNoiseSurfaceCache::EnsureNoiseSurfaceBrush(v2);
  v10 = v9;
  if ( v9 >= 0 )
  {
    wil::com_ptr_t<Windows::UI::Composition::ICompositionBrush,wil::err_returncode_policy>::operator=(
      (__int64 *)&v14,
      *((_QWORD *)CAccentAcrylicBlurBehind::CNoiseSurfaceCache::s_cache + 3));
    v11 = v14;
    v14 = 0LL;
    *a1 = v11;
    v10 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1213LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\accent.cpp",
      (const char *)(unsigned int)v9);
  }
  wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>((__int64 *)&v14);
  return v10;
}
