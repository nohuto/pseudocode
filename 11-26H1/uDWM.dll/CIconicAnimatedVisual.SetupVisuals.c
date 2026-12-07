/*
 * XREFs of ?SetupVisuals@CIconicAnimatedVisual@@AEAAJXZ
 * Callers:
 *     ?ValidateVisual@CIconicAnimatedVisual@@UEAAJXZ
 * Callees:
 *     ??$SetBrush@PEAUICompositionColorBrush@Composition@UI@Windows@@@CSpriteVisual@@QEAAJPEAUICompositionColorBrush@Composition@UI@Windows@@@Z
 *     ??$UpdateInnerBrush@PEAUICompositionColorBrush@Composition@UI@Windows@@@CNineGridVisual@@QEAAJPEAUICompositionColorBrush@Composition@UI@Windows@@@Z
 *     ??1?$com_ptr_t@UID3D10Multithread@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@VCDisplaySecondaryOnlyToExtendAnimatedVisual@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?AddChild@CContainerVisual@@QEAAJPEAVCVisual@@_N@Z
 *     ?ApplyViewportTransformForView@CSurfaceBrush@@QEAAJAEBUtagRECT@@@Z
 *     ?Create@CSolidRectangleVisual@@SAJPEAPEAV1@@Z
 *     ?GetPillarBoxColor@CImmersiveState@@SAXPEAU_D3DCOLORVALUE@@@Z
 *     ?reset@?$com_ptr_t@VCImage@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetRect@CRectangleVisual@@QEAAXAEBUtagRECT@@@Z
 *     ?UpdateInsets@CNineGridVisual@@QEAAJMMMM@Z
 *     ?UpdateIsCenterHollow@CNineGridVisual@@QEAAJ_N@Z
 *     ?WUColorFromD2DColor@@YA?AUColor@UI@Windows@@AEBU_D3DCOLORVALUE@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CIconicAnimatedVisual::SetupVisuals(CIconicAnimatedVisual *this)
{
  const struct tagRECT *v2; // rsi
  __int64 v3; // rbx
  __int64 (__fastcall *v4)(__int64, _QWORD, CRectangleVisual **); // r14
  CRectangleVisual *v5; // rcx
  unsigned int v6; // eax
  int updated; // eax
  __int64 v8; // r8
  unsigned int v9; // ebx
  __int64 v10; // rdx
  const struct tagRECT *v11; // r14
  int v12; // eax
  __int64 v13; // rdx
  __int64 v14; // r8
  CRectangleVisual *v15; // rbx
  int v16; // eax
  int v17; // esi
  struct _D3DCOLORVALUE v19; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  CRectangleVisual *v21; // [rsp+60h] [rbp+20h] BYREF

  v2 = (const struct tagRECT *)((char *)this + 264);
  if ( IsRectEmpty((const RECT *)((char *)this + 264)) )
  {
    v11 = (const struct tagRECT *)((char *)this + 248);
    goto LABEL_15;
  }
  v21 = 0LL;
  *(struct _D3DCOLORVALUE *)&v19.r = 0LL;
  CImmersiveState::GetPillarBoxColor(&v19);
  v3 = *(_QWORD *)(*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6) + 40LL);
  v4 = *(__int64 (__fastcall **)(__int64, _QWORD, CRectangleVisual **))(*(_QWORD *)v3 + 64LL);
  v5 = v21;
  v21 = 0LL;
  if ( v5 )
  {
    (*(void (__fastcall **)(CRectangleVisual *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  v6 = WUColorFromD2DColor(&v19.r);
  updated = v4(v3, v6, &v21);
  v9 = updated;
  if ( updated >= 0 )
  {
    updated = CNineGridVisual::UpdateInnerBrush<Windows::UI::Composition::ICompositionColorBrush *>(
                this,
                (__int64 **)v21,
                v8);
    v9 = updated;
    if ( updated < 0 )
    {
      v10 = 143LL;
      goto LABEL_12;
    }
    v11 = (const struct tagRECT *)((char *)this + 248);
    updated = CNineGridVisual::UpdateInsets(
                this,
                (float)(*((_DWORD *)this + 62) - v2->left),
                0.0,
                (float)(*((_DWORD *)this + 68) - *((_DWORD *)this + 64)));
    v9 = updated;
    if ( updated < 0 )
    {
      v10 = 147LL;
      goto LABEL_12;
    }
    updated = CNineGridVisual::UpdateIsCenterHollow(this, 1);
    v9 = updated;
    if ( updated < 0 )
    {
      v10 = 148LL;
      goto LABEL_12;
    }
    CRectangleVisual::SetRect(this, v2);
    wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>((__int64 *)&v21);
LABEL_15:
    v21 = 0LL;
    wil::com_ptr_t<CImage,wil::err_exception_policy>::reset(&v21);
    v12 = CSolidRectangleVisual::Create(&v21);
    v9 = v12;
    if ( v12 >= 0 )
    {
      v12 = CSurfaceBrush::ApplyViewportTransformForView((CIconicAnimatedVisual *)((char *)this + 232), v11);
      v9 = v12;
      if ( v12 >= 0 )
      {
        v15 = v21;
        v16 = CSpriteVisual::SetBrush<Windows::UI::Composition::ICompositionColorBrush *>(
                (__int64)v21,
                *((__int64 ***)this + 29),
                v14);
        v17 = v16;
        if ( v16 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            156LL,
            (__int64)"clientcore\\windows\\dwm\\udwm\\iconicanimatedvisual.cpp",
            (const char *)(unsigned int)v16);
          v9 = v17;
          goto LABEL_25;
        }
        CRectangleVisual::SetRect(v15, v11);
        v12 = CContainerVisual::AddChild(this, (CBaseObject ***)v15);
        v9 = v12;
        if ( v12 >= 0 )
        {
          v9 = 0;
          goto LABEL_25;
        }
        v13 = 159LL;
      }
      else
      {
        v13 = 155LL;
      }
    }
    else
    {
      v13 = 154LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v13,
      (__int64)"clientcore\\windows\\dwm\\udwm\\iconicanimatedvisual.cpp",
      (const char *)(unsigned int)v12);
LABEL_25:
    wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(&v21);
    return v9;
  }
  v10 = 141LL;
LABEL_12:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v10,
    (__int64)"clientcore\\windows\\dwm\\udwm\\iconicanimatedvisual.cpp",
    (const char *)(unsigned int)updated);
  wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>((__int64 *)&v21);
  return v9;
}
