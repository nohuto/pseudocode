/*
 * XREFs of ?UpdateBitmap@CImage@@AEAAJXZ
 * Callers:
 *     ?ValidateVisual@CImage@@UEAAJXZ
 * Callees:
 *     ??$GetBrush@UICompositionSurfaceBrush@Composition@UI@Windows@@@CSpriteVisual@@QEBAJPEAPEAUICompositionSurfaceBrush@Composition@UI@Windows@@@Z
 *     ??$GetInnerBrush@UICompositionSurfaceBrush@Composition@UI@Windows@@@CNineGridVisual@@QEAAJPEAPEAUICompositionSurfaceBrush@Composition@UI@Windows@@@Z
 *     ??$SetBrush@$$T@CSpriteVisual@@QEAAJ$$T@Z
 *     ??$SetBrush@PEAUICompositionColorBrush@Composition@UI@Windows@@@CSpriteVisual@@QEAAJPEAUICompositionColorBrush@Composition@UI@Windows@@@Z
 *     ??$UpdateInnerBrush@PEAUICompositionSurfaceBrush@Composition@UI@Windows@@@CNineGridVisual@@QEAAJPEAUICompositionSurfaceBrush@Composition@UI@Windows@@@Z
 *     ??1?$com_ptr_t@UID3D10Multithread@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?GetCompSurface@CBitmapSource@@QEAAJPEAPEAUICompositionSurface@Composition@UI@Windows@@@Z
 *     ?GetInsets@NineGridLayout@@QEBAXPEAM000@Z
 *     ?Make@NineGridLayout@@SA?AU1@PEAVCBitmapSource@@@Z
 *     ?reset@?$com_ptr_t@UIDXGIAdapter@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateInsets@CNineGridVisual@@QEAAJMMMM@Z
 *     ?UpdateRectangle@CImage@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CImage::UpdateBitmap(CImage *this)
{
  _DWORD *v2; // rdx
  _OWORD *v3; // rax
  __int32 v4; // xmm2_4
  bool v5; // si
  int v6; // eax
  __int64 v7; // r8
  unsigned int v8; // ebx
  __int64 **v9; // rdx
  __int64 *v10; // rcx
  __int64 v11; // rax
  int v12; // eax
  int updated; // eax
  struct Windows::UI::Composition::ICompositionSurface *v14; // rbx
  int v15; // eax
  int v16; // esi
  __int64 v18; // rdx
  int v19; // eax
  __int64 **v20; // [rsp+38h] [rbp-29h] BYREF
  _OWORD v21[2]; // [rsp+40h] [rbp-21h] BYREF
  _DWORD v22[8]; // [rsp+60h] [rbp-1h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]
  float v24; // [rsp+C8h] [rbp+67h] BYREF
  float v25; // [rsp+D0h] [rbp+6Fh] BYREF
  float v26; // [rsp+D8h] [rbp+77h] BYREF
  struct Windows::UI::Composition::ICompositionSurface *v27; // [rsp+E0h] [rbp+7Fh] BYREF

  v2 = (_DWORD *)*((_QWORD *)this + 29);
  if ( v2 )
  {
    v26 = 0.0;
    v25 = 0.0;
    v24 = 0.0;
    LODWORD(v27) = 0;
    v3 = (_OWORD *)NineGridLayout::Make(v22, v2);
    v21[0] = *v3;
    v21[1] = v3[1];
    NineGridLayout::GetInsets((NineGridLayout *)v21, &v26, &v25, &v24, (float *)&v27);
    COERCE_FLOAT(v4 = _mm_load_si128((const __m128i *)&_xmm).m128i_i32[0]);
    v5 = COERCE_FLOAT(LODWORD(v26) & v4) >= 0.0000011920929
      || COERCE_FLOAT(LODWORD(v25) & v4) >= 0.0000011920929
      || COERCE_FLOAT(LODWORD(v24) & v4) >= 0.0000011920929
      || COERCE_FLOAT((unsigned int)v27 & v4) >= 0.0000011920929;
    v20 = 0LL;
    v27 = 0LL;
    if ( v5 )
    {
      v20 = 0LL;
      v6 = CNineGridVisual::GetInnerBrush<Windows::UI::Composition::ICompositionSurfaceBrush>(this, &v20);
      v8 = v6;
      if ( v6 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          98LL,
          (__int64)"clientcore\\windows\\dwm\\udwm\\image.cpp",
          (const char *)(unsigned int)v6);
        if ( v20 )
        {
          ((void (__fastcall *)(__int64 **))(*v20)[2])(v20);
        }
        return v8;
      }
    }
    else
    {
      wil::com_ptr_t<IDXGIAdapter,wil::err_returncode_policy>::reset((__int64 *)&v20);
      CSpriteVisual::GetBrush<Windows::UI::Composition::ICompositionSurfaceBrush>((__int64)this, (__int64 *)&v20);
    }
    v9 = v20;
    if ( !v20 )
    {
      v10 = *(__int64 **)(*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6) + 40LL);
      v11 = *v10;
      v20 = 0LL;
      v12 = (*(__int64 (__fastcall **)(__int64 *, __int64 ***))(v11 + 184))(v10, &v20);
      v8 = v12;
      if ( v12 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          108LL,
          (__int64)"clientcore\\windows\\dwm\\udwm\\image.cpp",
          (const char *)(unsigned int)v12);
        if ( v20 )
        {
          ((void (__fastcall *)(__int64 **))(*v20)[2])(v20);
        }
        return v8;
      }
      updated = ((__int64 (__fastcall *)(__int64 **, __int64))(*v20)[11])(v20, 1LL);
      v8 = updated;
      if ( updated < 0 )
      {
        v18 = 109LL;
        goto LABEL_38;
      }
      v9 = v20;
    }
    if ( v5 )
    {
      updated = CNineGridVisual::UpdateInnerBrush<Windows::UI::Composition::ICompositionSurfaceBrush *>(this, v9, v7);
      v8 = updated;
      if ( updated < 0 )
      {
        v18 = 114LL;
        goto LABEL_38;
      }
      updated = CNineGridVisual::UpdateInsets(this, v26, v25, v24);
      v8 = updated;
      if ( updated < 0 )
      {
        v18 = 115LL;
        goto LABEL_38;
      }
    }
    else
    {
      updated = CSpriteVisual::SetBrush<Windows::UI::Composition::ICompositionColorBrush *>((__int64)this, v9, v7);
      v8 = updated;
      if ( updated < 0 )
      {
        v18 = 119LL;
        goto LABEL_38;
      }
    }
    v27 = 0LL;
    updated = CBitmapSource::GetCompSurface(*((CBitmapSource **)this + 29), &v27);
    v8 = updated;
    if ( updated >= 0 )
    {
      v14 = v27;
      v15 = ((__int64 (__fastcall *)(__int64 **, struct Windows::UI::Composition::ICompositionSurface *))(*v20)[13])(
              v20,
              v27);
      v16 = v15;
      if ( v15 >= 0 )
      {
        CImage::UpdateRectangle(this);
        if ( v14 )
        {
          (*(void (__fastcall **)(struct Windows::UI::Composition::ICompositionSurface *))(*(_QWORD *)v14 + 16LL))(v14);
        }
        if ( v20 )
        {
          ((void (__fastcall *)(__int64 **))(*v20)[2])(v20);
        }
        return 0LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        123LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\image.cpp",
        (const char *)(unsigned int)v15);
      v8 = v16;
      goto LABEL_41;
    }
    v18 = 122LL;
LABEL_38:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v18,
      (__int64)"clientcore\\windows\\dwm\\udwm\\image.cpp",
      (const char *)(unsigned int)updated);
LABEL_41:
    wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>((__int64 *)&v27);
    wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>((__int64 *)&v20);
    return v8;
  }
  v19 = CSpriteVisual::SetBrush<std::nullptr_t>((__int64)this);
  v8 = v19;
  if ( v19 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    80LL,
    (__int64)"clientcore\\windows\\dwm\\udwm\\image.cpp",
    (const char *)(unsigned int)v19);
  return v8;
}
