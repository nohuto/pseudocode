/*
 * XREFs of ?UpdateImage@CButtonGlyph@@AEAAJXZ
 * Callers:
 *     ?ValidateVisual@CButtonGlyph@@UEAAJXZ
 * Callees:
 *     ??$GetBrush@UICompositionSurfaceBrush@Composition@UI@Windows@@@CSpriteVisual@@QEBAJPEAPEAUICompositionSurfaceBrush@Composition@UI@Windows@@@Z
 *     ??$SetBrush@PEAUICompositionColorBrush@Composition@UI@Windows@@@CSpriteVisual@@QEAAJPEAUICompositionColorBrush@Composition@UI@Windows@@@Z
 *     ??1?$com_ptr_t@UID3D10Multithread@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?GetCompSurface@CBitmapSource@@QEAAJPEAPEAUICompositionSurface@Composition@UI@Windows@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateAlignment@CButtonGlyph@@AEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CButtonGlyph::UpdateImage(CBitmapSource **this)
{
  int v2; // eax
  unsigned int v3; // ebx
  __int64 *v4; // rcx
  __int64 v5; // rax
  int v6; // eax
  __int64 v7; // r8
  int v8; // eax
  int v9; // eax
  int CompSurface; // eax
  struct Windows::UI::Composition::ICompositionSurface *v11; // rbx
  int v12; // eax
  int v13; // esi
  __int64 v15; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+18h]
  __int64 **v17; // [rsp+48h] [rbp+28h] BYREF
  struct Windows::UI::Composition::ICompositionSurface *v18; // [rsp+50h] [rbp+30h] BYREF

  v18 = 0LL;
  v17 = 0LL;
  v2 = CSpriteVisual::GetBrush<Windows::UI::Composition::ICompositionSurfaceBrush>((__int64)this, (__int64 *)&v17);
  v3 = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      527LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\button.cpp",
      (const char *)(unsigned int)v2);
    if ( v17 )
    {
      ((void (__fastcall *)(__int64 **))(*v17)[2])(v17);
    }
    return v3;
  }
  if ( v17 )
  {
    goto LABEL_8;
  }
  v4 = *(__int64 **)(*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6) + 40LL);
  v5 = *v4;
  v17 = 0LL;
  v6 = (*(__int64 (__fastcall **)(__int64 *, __int64 ***))(v5 + 184))(v4, &v17);
  v3 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      531LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\button.cpp",
      (const char *)(unsigned int)v6);
    if ( v17 )
    {
      ((void (__fastcall *)(__int64 **))(*v17)[2])(v17);
    }
    return v3;
  }
  v8 = CSpriteVisual::SetBrush<Windows::UI::Composition::ICompositionColorBrush *>((__int64)this, v17, v7);
  v3 = v8;
  if ( v8 < 0 )
  {
    v15 = 532LL;
LABEL_32:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v15,
      (__int64)"clientcore\\windows\\dwm\\udwm\\button.cpp",
      (const char *)(unsigned int)v8);
LABEL_34:
    wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>((__int64 *)&v18);
    wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>((__int64 *)&v17);
    return v3;
  }
  v8 = ((__int64 (__fastcall *)(__int64 **, _QWORD))(*v17)[11])(v17, 0LL);
  v3 = v8;
  if ( v8 < 0 )
  {
    v15 = 535LL;
    goto LABEL_32;
  }
  v8 = ((__int64 (__fastcall *)(__int64 **))(*v17)[9])(v17);
  v3 = v8;
  if ( v8 < 0 )
  {
    v15 = 536LL;
    goto LABEL_32;
  }
  v9 = ((__int64 (__fastcall *)(__int64 **))(*v17)[15])(v17);
  v3 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      537LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\button.cpp",
      (const char *)(unsigned int)v9);
    if ( v17 )
    {
      ((void (__fastcall *)(__int64 **))(*v17)[2])(v17);
    }
    return v3;
  }
LABEL_8:
  v18 = 0LL;
  CompSurface = CBitmapSource::GetCompSurface(this[29], &v18);
  v3 = CompSurface;
  if ( CompSurface < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      540LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\button.cpp",
      (const char *)(unsigned int)CompSurface);
    if ( v18 )
    {
      (*(void (__fastcall **)(struct Windows::UI::Composition::ICompositionSurface *))(*(_QWORD *)v18 + 16LL))(v18);
    }
    if ( v17 )
    {
      ((void (__fastcall *)(__int64 **))(*v17)[2])(v17);
    }
    return v3;
  }
  v11 = v18;
  v12 = ((__int64 (__fastcall *)(__int64 **, struct Windows::UI::Composition::ICompositionSurface *))(*v17)[13])(
          v17,
          v18);
  v13 = v12;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      541LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\button.cpp",
      (const char *)(unsigned int)v12);
    v3 = v13;
    goto LABEL_34;
  }
  CButtonGlyph::UpdateAlignment((CButtonGlyph *)this);
  if ( v11 )
  {
    (*(void (__fastcall **)(struct Windows::UI::Composition::ICompositionSurface *))(*(_QWORD *)v11 + 16LL))(v11);
  }
  if ( v17 )
  {
    ((void (__fastcall *)(__int64 **))(*v17)[2])(v17);
  }
  return 0LL;
}
