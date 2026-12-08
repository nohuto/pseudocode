/*
 * XREFs of ?ValidateVisual@CDesktopThumbnailCVIVisual@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$ConvertDirtyEnumToFlag@$MW4DTCVIDirtyFlags@CDesktopThumbnailCVIVisual@@09$00@@YA?AVDirtyFlags@@XZ
 *     ??$IntersectRectT@UD2D_POINTANDSIZE_L@@@@YAHPEAUD2D_POINTANDSIZE_L@@PEBU0@1@Z
 *     ?GetVisualBrushSourceRect@CDesktopThumbnailCVI@@QEAAAEBV?$TMilRect_@HUtagRECT@@UMil3DRectL@@UD2D_POINTANDSIZE_L@@U_CMilRectL_@RectUniqueness@@@@XZ
 *     ?InferViewportTransform@CSurfaceBrush@@IEAAJAEBUtagRECT@@PEAU2@PEAUD2D_MATRIX_3X2_F@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetRect@CRectangleVisual@@QEAAXAEBUtagRECT@@@Z
 *     ?SetViewportTransform@CSurfaceBrush@@QEAAJAEBUD2D_MATRIX_3X2_F@@@Z
 *     ?ValidateVisual@CRectangleVisual@@UEAAJXZ
 *     __security_check_cookie
 */

__int64 __fastcall CDesktopThumbnailCVIVisual::ValidateVisual(CDesktopThumbnailCVIVisual *this)
{
  char v2; // al
  _DWORD *v3; // rdx
  LONG v4; // r15d
  FLOAT m21; // r12d
  LONG m22_low; // r14d
  FLOAT m11; // edi
  FLOAT m12; // esi
  FLOAT v9; // ecx
  int v10; // eax
  FLOAT v11; // ecx
  int v12; // eax
  __int64 v13; // rcx
  float v14; // xmm6_4
  const struct tagRECT *VisualBrushSourceRect; // rax
  __int64 v16; // r8
  int v17; // r15d
  __int64 v18; // rdx
  int v20; // eax
  unsigned int v21; // ebx
  struct D2D_MATRIX_3X2_F v22; // [rsp+20h] [rbp-60h] BYREF
  struct D2D_MATRIX_3X2_F v23; // [rsp+38h] [rbp-48h] BYREF
  struct tagPOINT v24; // [rsp+50h] [rbp-30h] BYREF
  struct tagRECT v25; // [rsp+58h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  if ( (*((_DWORD *)this + 8) & *___ConvertDirtyEnumToFlag__MW4DTCVIDirtyFlags_CDesktopThumbnailCVIVisual__09_00__YA_AVDirtyFlags__XZ(&v24)) != 0 )
  {
    if ( *((_BYTE *)this + 256) || (v2 = 1, (*((_DWORD *)this + 65) & 0x100000) != 0) )
    {
      v2 = 0;
    }
    if ( *((_QWORD *)this + 26) )
    {
      if ( *((_QWORD *)this + 28) )
      {
        v3 = (_DWORD *)*((_QWORD *)this + 27);
        if ( v3 )
        {
          if ( (*((_DWORD *)this + 65) & 0x100000) == 0 || !*((_BYTE *)this + 257) )
          {
            v4 = *((_DWORD *)this + 16);
            m21 = *(float *)&v4;
            m22_low = *((_DWORD *)this + 17);
            m11 = 0.0;
            v25.right = v4;
            m12 = 0.0;
            v25.bottom = m22_low;
            *(_QWORD *)&v23.m[1][0] = __PAIR64__(m22_low, v4);
            *(_QWORD *)&v25.left = 0LL;
            *(_QWORD *)&v23.m11 = 0LL;
            if ( v2 )
            {
              v9 = 0.0;
              LODWORD(v22.m11) = -*((_DWORD *)this + 14);
              LODWORD(v22.m12) = -*((_DWORD *)this + 15);
              if ( v3[57] - v3[55] >= 0 )
              {
                LODWORD(v9) = v3[57] - v3[55];
              }
              v10 = v3[58] - v3[56];
              v22.m21 = v9;
              v11 = 0.0;
              if ( v10 >= 0 )
              {
                v11 = *(float *)&v10;
              }
              v22.m22 = v11;
              IntersectRectT<D2D_POINTANDSIZE_L>(&v23, &v22, &v25.left);
              m22_low = LODWORD(v23.m22);
              m21 = v23.m21;
              m12 = v23.m12;
              m11 = v23.m11;
            }
            v12 = 0;
            if ( *((_DWORD *)this + 62) - *((_DWORD *)this + 60) >= 0 )
            {
              v12 = *((_DWORD *)this + 62) - *((_DWORD *)this + 60);
            }
            v13 = *((_QWORD *)this + 26);
            v25 = (struct tagRECT)*((_OWORD *)this + 15);
            v14 = (float)v4 / (float)v12;
            VisualBrushSourceRect = (const struct tagRECT *)CDesktopThumbnailCVI::GetVisualBrushSourceRect(v13);
            v17 = CSurfaceBrush::InferViewportTransform(
                    (CDesktopThumbnailCVIVisual *)((char *)this + 224),
                    VisualBrushSourceRect,
                    &v25,
                    &v22);
            if ( v17 < 0 )
            {
              v18 = 437LL;
LABEL_20:
              wil::details::in1diag3::Return_Hr(
                retaddr,
                v18,
                (__int64)"clientcore\\windows\\dwm\\udwm\\desktopthumbnail.cpp",
                (const char *)(unsigned int)v17);
              return (unsigned int)v17;
            }
            v23.m11 = (float)(v22.m11 * v14) + (float)(v22.m12 * 0.0);
            v23.m12 = (float)(v22.m12 * v14) + (float)(v22.m11 * 0.0);
            v23.m21 = (float)(v22.m21 * v14) + (float)(v22.m22 * 0.0);
            v23.m22 = (float)(v22.m22 * v14) + (float)(v22.m21 * 0.0);
            v23.dx = (float)((float)(v22.dx * v14) + (float)(v22.dy * 0.0)) - (float)SLODWORD(m11);
            v23.dy = (float)((float)(v22.dy * v14) + (float)(v22.dx * 0.0)) - (float)SLODWORD(m12);
            v17 = CSurfaceBrush::SetViewportTransform((CDesktopThumbnailCVIVisual *)((char *)this + 224), &v23, v16);
            if ( v17 < 0 )
            {
              v18 = 447LL;
              goto LABEL_20;
            }
            *(_QWORD *)&v22.m11 = __PAIR64__(LODWORD(m12), LODWORD(m11));
            LODWORD(v22.m21) = LODWORD(m21) + LODWORD(m11);
            LODWORD(v22.m22) = m22_low + LODWORD(m12);
            CRectangleVisual::SetRect(this, (const struct tagRECT *)&v22);
            *((_BYTE *)this + 257) = 1;
          }
        }
      }
    }
    *((_DWORD *)this + 8) &= ~*___ConvertDirtyEnumToFlag__MW4DTCVIDirtyFlags_CDesktopThumbnailCVIVisual__09_00__YA_AVDirtyFlags__XZ(&v24);
  }
  v20 = CRectangleVisual::ValidateVisual(this);
  v21 = v20;
  if ( v20 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    457LL,
    (__int64)"clientcore\\windows\\dwm\\udwm\\desktopthumbnail.cpp",
    (const char *)(unsigned int)v20);
  return v21;
}
