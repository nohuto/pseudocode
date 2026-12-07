/*
 * XREFs of ?UpdateDestinationRect@CThumbnailVisual@@QEAAJXZ
 * Callers:
 *     ?ValidateVisual@CThumbnailVisual@@UEAAJXZ
 * Callees:
 *     ??$ConvertDirtyEnumToFlag@$MW4ToplevelWindowDirtyFlags@CTopLevelWindow@@0O@$00@@YA?AVDirtyFlags@@XZ
 *     ??$IntersectRectT@UD2D_POINTANDSIZE_L@@@@YAHPEAUD2D_POINTANDSIZE_L@@PEBU0@1@Z
 *     ??$SetBrush@PEAUICompositionColorBrush@Composition@UI@Windows@@@CSpriteVisual@@QEAAJPEAUICompositionColorBrush@Composition@UI@Windows@@@Z
 *     ??1?$com_ptr_t@VCDisplaySecondaryOnlyToExtendAnimatedVisual@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?_HasBorder@CThumbnailVisual@@AEAA_NXZ
 *     ?_IsImmersiveIconic@CThumbnailVisual@@AEAA_NXZ
 *     ?_IsThumbnailCVIStatic@CThumbnailVisual@@AEAA_NXZ
 *     ?AppendPrimitive@CPrimitiveGroupVisual@@QEAAXPEAVCPrimitive@@@Z
 *     ?ApplyViewportTransformForClippedView@CSurfaceBrush@@QEAAJAEBUtagRECT@@PEAU2@@Z
 *     ?ClampToMaxTextureSizeImpl@CDesktopManager@@AEAA?AUD2D_SIZE_F@@KK@Z
 *     ?Create@CColorPrimitive@@SAJPEAPEAV1@@Z
 *     ?EnsureSecondaryWindowRepresentation@CThumbnailVisual@@QEAAJPEAPEAVCSecondaryWindowRepresentation@@@Z
 *     ?GetIconicHeight@CSecondaryWindowRepresentation@@QEAAHXZ
 *     ?GetIconicWidth@CSecondaryWindowRepresentation@@QEAAHXZ
 *     ?RemoveAllPrimitives@CPrimitiveGroupVisual@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetBounds@CPrimitive@@QEAAXAEBUD2D_POINTANDSIZE_L@@@Z
 *     ?SetColor@CColorPrimitive@@QEAAXAEBU_D3DCOLORVALUE@@@Z
 *     ?SetDirtyFlags@CThumbnailVisual@@MEAAXVDirtyFlags@@@Z
 *     ?SetRealizationSize@CVisualBrush@@QEAAJAEBUD2D_SIZE_F@@@Z
 *     ?SetRect@CRectangleVisual@@QEAAXAEBUtagRECT@@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CThumbnailVisual::UpdateDestinationRect(CThumbnailVisual *this)
{
  char IsImmersiveIconic; // r14
  bool IsThumbnailCVIStatic; // r9
  __int64 v4; // rdx
  char v5; // r13
  __m128i v6; // xmm8
  _DWORD *v7; // r8
  int v8; // ecx
  LONG v9; // ecx
  int v10; // ecx
  LONG v11; // ecx
  LONG v12; // esi
  LONG v13; // ebx
  int *v14; // rax
  __int64 v15; // rax
  CDesktopManager *v16; // rcx
  int IconicWidth; // eax
  __m128 v18; // xmm6
  CSecondaryWindowRepresentation *v19; // rcx
  __m128 v20; // xmm7
  unsigned int v21; // r9d
  unsigned int v22; // r8d
  struct D2D_SIZE_F v23; // rax
  int v24; // ebx
  __int64 v25; // rdx
  struct tagRECT v27; // xmm7
  struct tagRECT v28; // xmm6
  _DWORD *v29; // rcx
  int v30; // esi
  int v31; // r14d
  LONG v32; // r12d
  LONG v33; // r15d
  LONG v34; // ecx
  int v35; // eax
  struct tagPOINT *v36; // rbx
  int v37; // eax
  struct tagPOINT *v38; // rbx
  __int64 v39; // rax
  CSecondaryWindowRepresentation *v40; // rcx
  int v41; // eax
  int v42; // r9d
  int v43; // r10d
  int v44; // r11d
  int v45; // ecx
  int v46; // eax
  __int64 v47; // r8
  struct D2D_SIZE_F v48; // [rsp+28h] [rbp-69h] BYREF
  char v49; // [rsp+30h] [rbp-61h]
  unsigned int v50[4]; // [rsp+38h] [rbp-59h] BYREF
  _DWORD v51[4]; // [rsp+48h] [rbp-49h] BYREF
  struct tagRECT v52; // [rsp+58h] [rbp-39h] BYREF
  struct tagRECT v53; // [rsp+68h] [rbp-29h] BYREF
  tagRECT rc; // [rsp+78h] [rbp-19h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F0h] [rbp+5Fh]

  IsImmersiveIconic = CThumbnailVisual::_IsImmersiveIconic(this);
  v49 = IsImmersiveIconic;
  IsThumbnailCVIStatic = CThumbnailVisual::_IsThumbnailCVIStatic(this);
  v4 = *((_QWORD *)this + 44);
  v5 = *(_BYTE *)(v4 + 34);
  v6 = 0LL;
  rc = 0LL;
  if ( !v5 )
  {
    if ( v4 )
    {
      v7 = *(_DWORD **)(v4 + 16);
      if ( v7 )
      {
        rc.left = -*((_DWORD *)this + 14);
        rc.top = -*((_DWORD *)this + 15);
        v8 = 0;
        if ( v7[57] - v7[55] >= 0 )
        {
          v8 = v7[57] - v7[55];
        }
        v9 = v8 - v7[68] - v7[67];
        if ( v9 <= 0 )
        {
          v9 = 0;
        }
        rc.right = v9;
        v10 = 0;
        if ( v7[58] - v7[56] >= 0 )
        {
          v10 = v7[58] - v7[56];
        }
        v11 = v10 - v7[70] - v7[69];
        if ( v11 <= 0 )
        {
          v11 = 0;
        }
        rc.bottom = v11;
        v6 = _mm_loadu_si128((const __m128i *)&rc);
      }
    }
  }
  if ( !IsThumbnailCVIStatic )
  {
    if ( !*((_BYTE *)this + 416) )
    {
      return 0LL;
    }
    *(_QWORD *)&v53.left = 0LL;
    v12 = *((_DWORD *)this + 16);
    v53.right = v12;
    v13 = *((_DWORD *)this + 17);
    v53.bottom = v13;
    if ( !v12 || !v13 )
    {
      return 0LL;
    }
    if ( !v5 && v4 && *(_QWORD *)(v4 + 16) && (*(_DWORD *)(v4 + 36) & 0x100000) != 0 && *((_BYTE *)this + 418) )
    {
      v14 = ___ConvertDirtyEnumToFlag__MW4ToplevelWindowDirtyFlags_CTopLevelWindow__0O__00__YA_AVDirtyFlags__XZ(v51);
      CThumbnailVisual::SetDirtyFlags(this, *v14);
    }
    v15 = *((_QWORD *)this + 51);
    if ( !v15 || !*((_BYTE *)this + 418) )
    {
      v16 = 0LL;
      v48 = 0LL;
      if ( IsImmersiveIconic )
      {
        IconicWidth = CSecondaryWindowRepresentation::GetIconicWidth(*((CSecondaryWindowRepresentation **)this + 45));
        v18 = (__m128)COERCE_UNSIGNED_INT((float)IconicWidth);
        v48.width = (float)IconicWidth;
        v20 = (__m128)COERCE_UNSIGNED_INT((float)(int)CSecondaryWindowRepresentation::GetIconicHeight(v19));
      }
      else
      {
        if ( v15 )
        {
          v16 = (CDesktopManager *)(unsigned int)(*((_DWORD *)this + 75) - *((_DWORD *)this + 73));
          v21 = 0;
          if ( (int)v16 >= 0 )
          {
            v21 = *((_DWORD *)this + 75) - *((_DWORD *)this + 73);
          }
          v22 = 0;
          if ( *((_DWORD *)this + 74) - *((_DWORD *)this + 72) >= 0 )
          {
            v22 = *((_DWORD *)this + 74) - *((_DWORD *)this + 72);
          }
        }
        else
        {
          v21 = v13;
          v22 = v12;
        }
        v23 = CDesktopManager::ClampToMaxTextureSizeImpl(v16, (float *)v50, v22, v21);
        v18 = (__m128)**(unsigned int **)&v23;
        v20 = (__m128)*(unsigned int *)(*(_QWORD *)&v23 + 4LL);
        v48.width = **(FLOAT **)&v23;
      }
      LODWORD(v48.height) = v20.m128_i32[0];
      if ( !*((_BYTE *)this + 418)
        || (*((float *)this + 105) != v18.m128_f32[0] || *((float *)this + 106) != v20.m128_f32[0])
        && (*(_DWORD *)(*((_QWORD *)this + 44) + 36LL) & 0x100000) == 0 )
      {
        v24 = CVisualBrush::SetRealizationSize((CThumbnailVisual *)((char *)this + 368), &v48);
        if ( v24 < 0 )
        {
          v25 = 867LL;
LABEL_41:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v25,
            (__int64)"clientcore\\windows\\dwm\\udwm\\thumbnailvisual.cpp",
            (const char *)(unsigned int)v24);
          return (unsigned int)v24;
        }
        *(_QWORD *)((char *)this + 420) = _mm_unpacklo_ps(v18, v20).m128_u64[0];
        *((_BYTE *)this + 418) = 1;
      }
    }
    v27 = v53;
    v28 = v53;
    *(struct tagRECT *)v50 = v53;
    if ( IsImmersiveIconic )
    {
      v24 = CThumbnailVisual::EnsureSecondaryWindowRepresentation(this, 0LL);
      if ( v24 < 0 )
      {
        v25 = 879LL;
        goto LABEL_41;
      }
      v29 = (_DWORD *)*((_QWORD *)this + 44);
      v30 = 0;
      if ( v29[12] - v29[10] >= 0 )
      {
        v30 = v29[12] - v29[10];
      }
      v50[2] = v30;
      v31 = 0;
      if ( v29[13] - v29[11] >= 0 )
      {
        v31 = v29[13] - v29[11];
      }
      v50[3] = v31;
      v28 = *(struct tagRECT *)v50;
    }
    else
    {
      v31 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)v53, 12));
      v30 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)v53, 8));
    }
    v32 = v30;
    v33 = v31;
    if ( !v5 )
    {
      IntersectRectT<D2D_POINTANDSIZE_L>(v50, (int *)v50, &rc.left);
      v31 = v50[3];
      v30 = v50[2];
      v28 = *(struct tagRECT *)v50;
    }
    CPrimitiveGroupVisual::RemoveAllPrimitives(this);
    if ( CThumbnailVisual::_HasBorder(this) )
    {
      v52 = v28;
      v34 = *((_DWORD *)this + 107);
      v53.left = v34;
      v53.top = v34;
      v32 = *((_DWORD *)this + 16) - 2 * v34;
      v53.right = v32;
      v33 = *((_DWORD *)this + 17) - 2 * v34;
      v53.bottom = v33;
      if ( v32 > 0 && v33 > 0 )
      {
        if ( v5 )
        {
          v50[0] = v34;
          v50[1] = v34;
          v30 = v32;
          v50[2] = v32;
          v31 = v33;
          v50[3] = v33;
        }
        else
        {
          IntersectRectT<D2D_POINTANDSIZE_L>(v50, &v53.left, &rc.left);
          v31 = v50[3];
          v30 = v50[2];
        }
      }
      v48 = 0LL;
      v35 = CColorPrimitive::Create((struct CColorPrimitive **)&v48);
      v24 = v35;
      if ( v35 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          916LL,
          (__int64)"clientcore\\windows\\dwm\\udwm\\thumbnailvisual.cpp",
          (const char *)(unsigned int)v35);
LABEL_63:
        wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>((CBaseObject **)&v48);
        return (unsigned int)v24;
      }
      v36 = (struct tagPOINT *)v48;
      CColorPrimitive::SetColor(*(CColorPrimitive **)&v48, (const struct _D3DCOLORVALUE *)this + 31);
      CPrimitive::SetBounds(v36, (const struct D2D_POINTANDSIZE_L *)&v52);
      CPrimitiveGroupVisual::AppendPrimitive(this, (struct CPrimitive *)v36);
      wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>((CBaseObject **)&v48);
      v27 = v53;
    }
    if ( *((float *)this + 123) != 0.0 )
    {
      v48 = 0LL;
      v37 = CColorPrimitive::Create((struct CColorPrimitive **)&v48);
      v24 = v37;
      if ( v37 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          927LL,
          (__int64)"clientcore\\windows\\dwm\\udwm\\thumbnailvisual.cpp",
          (const char *)(unsigned int)v37);
        goto LABEL_63;
      }
      v38 = (struct tagPOINT *)v48;
      CColorPrimitive::SetColor(*(CColorPrimitive **)&v48, (const struct _D3DCOLORVALUE *)this + 30);
      CPrimitive::SetBounds(v38, (const struct D2D_POINTANDSIZE_L *)v50);
      CPrimitiveGroupVisual::AppendPrimitive(this, (struct CPrimitive *)v38);
      wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>((CBaseObject **)&v48);
    }
    if ( *((_QWORD *)this + 46) )
    {
      v39 = *((_QWORD *)this + 48);
      if ( v39 )
      {
        if ( *(CThumbnailVisual **)(v39 + 24) == this )
        {
          *(_QWORD *)&rc.left = 0LL;
          rc.right = v32;
          rc.bottom = v33;
          if ( v49 )
          {
            CSecondaryWindowRepresentation::GetIconicHeight(*((CSecondaryWindowRepresentation **)this + 45));
            v41 = CSecondaryWindowRepresentation::GetIconicWidth(v40);
            v45 = v41 / v44;
            v46 = 0;
            if ( v43 >= 0 )
            {
              v46 = v43;
            }
            OffsetRect(&rc, v46 / v44 - v45, v42);
          }
          v53.left = v50[0];
          v53.top = v50[1];
          v53.right = v30 + v50[0];
          v53.bottom = v50[1] + v31;
          v24 = CSurfaceBrush::ApplyViewportTransformForClippedView((CThumbnailVisual *)((char *)this + 368), &rc, &v53);
          if ( v24 < 0 )
          {
            v25 = 946LL;
            goto LABEL_41;
          }
          v24 = CSpriteVisual::SetBrush<Windows::UI::Composition::ICompositionColorBrush *>(
                  *((_QWORD *)this + 48),
                  *((__int64 ***)this + 46),
                  v47);
          if ( v24 < 0 )
          {
            v25 = 947LL;
            goto LABEL_41;
          }
          CRectangleVisual::SetRect(*((CRectangleVisual **)this + 48), &v53);
        }
      }
    }
    *((struct tagRECT *)this + 27) = v27;
  }
  *((__m128i *)this + 29) = v6;
  return 0LL;
}
