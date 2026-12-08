/*
 * XREFs of ?EnsureBorderSprite@CLegacyNonClientBackground@@AEAAJXZ
 * Callers:
 *     ?SetBorderColor@CLegacyNonClientBackground@@QEAAJAEBU_D3DCOLORVALUE@@@Z
 *     ?SetBorderRects@CLegacyNonClientBackground@@QEAAJAEBUtagRECT@@0@Z
 * Callees:
 *     ??$GetInnerBrush@UICompositionColorBrush@Composition@UI@Windows@@@CNineGridVisual@@QEAAJPEAPEAUICompositionColorBrush@Composition@UI@Windows@@@Z
 *     ??$UpdateInnerBrush@PEAUICompositionColorBrush@Composition@UI@Windows@@@CNineGridVisual@@QEAAJPEAUICompositionColorBrush@Composition@UI@Windows@@@Z
 *     ??1?$com_ptr_t@UID3D10Multithread@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@VCDisplaySecondaryOnlyToExtendAnimatedVisual@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?ClearBorder@CLegacyNonClientBackground@@QEAAXXZ
 *     ?Create@CNineGridVisual@@SAJPEAPEAV1@@Z
 *     ?InsertChildAfter@CContainerVisual@@QEAAJPEAVCVisual@@0@Z
 *     ?IsEmpty@?$TMilRect@HUtagRECT@@UMil3DRectL@@U_CMILSurfaceRect_@RectUniqueness@@@@QEBA_NXZ
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?reset@?$com_ptr_t@VCImage@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetRect@CRectangleVisual@@QEAAXAEBUtagRECT@@@Z
 *     ?UpdateInsets@CNineGridVisual@@QEAAJMMMM@Z
 *     ?UpdateIsCenterHollow@CNineGridVisual@@QEAAJ_N@Z
 *     ?WUColorFromD2DColor@@YA?AUColor@UI@Windows@@AEBU_D3DCOLORVALUE@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CLegacyNonClientBackground::EnsureBorderSprite(CNineGridVisual **this)
{
  float *v2; // r15
  const struct tagRECT *v3; // r14
  int IsCenterHollow; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  CNineGridVisual *v7; // rsi
  __int64 v8; // rbx
  __int64 (__fastcall *v9)(__int64, __int64 ***); // r12
  __int64 **v10; // rcx
  __int64 v11; // r8
  CBaseObject *v12; // rcx
  int updated; // eax
  __int64 v14; // rdx
  __int64 v15; // r9
  unsigned int v16; // eax
  __int64 v17; // r8
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+28h]
  __int64 **v20; // [rsp+60h] [rbp+30h] BYREF
  struct CNineGridVisual *v21; // [rsp+68h] [rbp+38h] BYREF

  v2 = (float *)(this + 28);
  if ( *((float *)this + 59) == 0.0
    || (v3 = (const struct tagRECT *)(this + 32),
        TMilRect<int,tagRECT,Mil3DRectL,RectUniqueness::_CMILSurfaceRect_>::IsEmpty((struct tagRECT *)this + 16)) )
  {
    CLegacyNonClientBackground::ClearBorder((CLegacyNonClientBackground *)this);
  }
  else
  {
    v20 = 0LL;
    if ( !this[25] )
    {
      v21 = 0LL;
      wil::com_ptr_t<CImage,wil::err_exception_policy>::reset(&v21);
      IsCenterHollow = CNineGridVisual::Create(&v21);
      v5 = IsCenterHollow;
      if ( IsCenterHollow < 0 )
      {
        v6 = 113LL;
LABEL_16:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v6,
          (__int64)"clientcore\\windows\\dwm\\udwm\\legacynonclientbackground.cpp",
          (const char *)(unsigned int)IsCenterHollow);
        wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(&v21);
LABEL_31:
        wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>((__int64 *)&v20);
        return v5;
      }
      v7 = v21;
      IsCenterHollow = CNineGridVisual::UpdateIsCenterHollow(v21, 1);
      v5 = IsCenterHollow;
      if ( IsCenterHollow < 0 )
      {
        v6 = 114LL;
        goto LABEL_16;
      }
      v8 = *(_QWORD *)(*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6) + 40LL);
      v9 = *(__int64 (__fastcall **)(__int64, __int64 ***))(*(_QWORD *)v8 + 56LL);
      v10 = v20;
      v20 = 0LL;
      if ( v10 )
      {
        ((void (__fastcall *)(__int64 **))(*v10)[2])(v10);
      }
      IsCenterHollow = v9(v8, &v20);
      v5 = IsCenterHollow;
      if ( IsCenterHollow < 0 )
      {
        v6 = 117LL;
        goto LABEL_16;
      }
      IsCenterHollow = CNineGridVisual::UpdateInnerBrush<Windows::UI::Composition::ICompositionColorBrush *>(
                         v7,
                         v20,
                         v11);
      v5 = IsCenterHollow;
      if ( IsCenterHollow < 0 )
      {
        v6 = 118LL;
        goto LABEL_16;
      }
      IsCenterHollow = CContainerVisual::InsertChildAfter((CContainerVisual *)this, (CBaseObject ***)v7, 0LL);
      v5 = IsCenterHollow;
      if ( IsCenterHollow < 0 )
      {
        v6 = 121LL;
        goto LABEL_16;
      }
      v21 = 0LL;
      v12 = this[25];
      this[25] = v7;
      if ( v12 )
      {
        CBaseObject::Release(v12);
      }
      wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(&v21);
    }
    updated = CNineGridVisual::UpdateInsets(
                this[25],
                (float)(*((_DWORD *)this + 60) - v3->left),
                (float)(*((_DWORD *)this + 61) - *((_DWORD *)this + 65)),
                (float)(*((_DWORD *)this + 66) - *((_DWORD *)this + 62)));
    v5 = updated;
    if ( updated < 0 )
    {
      v14 = 129LL;
LABEL_29:
      v15 = (unsigned int)updated;
      goto LABEL_30;
    }
    CRectangleVisual::SetRect(this[25], v3);
    if ( !v20 )
    {
      v20 = 0LL;
      updated = CNineGridVisual::GetInnerBrush<Windows::UI::Composition::ICompositionColorBrush>(this[25], &v20);
      v5 = updated;
      if ( updated < 0 )
      {
        v14 = 135LL;
        goto LABEL_29;
      }
      if ( !v20 )
      {
        v5 = -2147418113;
        v15 = 2147549183LL;
        v14 = 136LL;
LABEL_30:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v14,
          (__int64)"clientcore\\windows\\dwm\\udwm\\legacynonclientbackground.cpp",
          (const char *)v15);
        goto LABEL_31;
      }
    }
    v16 = WUColorFromD2DColor(v2);
    updated = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v17 + 56LL))(v17, v16);
    v5 = updated;
    if ( updated < 0 )
    {
      v14 = 139LL;
      goto LABEL_29;
    }
    wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>((__int64 *)&v20);
  }
  return 0LL;
}
