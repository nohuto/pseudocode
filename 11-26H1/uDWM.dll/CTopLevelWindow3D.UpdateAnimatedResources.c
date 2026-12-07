/*
 * XREFs of ?UpdateAnimatedResources@CTopLevelWindow3D@@AEAAJXZ
 * Callers:
 *     ?ValidateVisual@CTopLevelWindow3D@@UEAAJXZ
 * Callees:
 *     ??1?$com_ptr_t@VCDisplaySecondaryOnlyToExtendAnimatedVisual@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?CreateRectangleGeometry@ResourceHelper@@SAJAEBUD2D_POINTANDSIZE_L@@MPEAPEAVCRectangleGeometryProxy@@@Z
 *     ?CreateRectangleGeometry@ResourceHelper@@SAJHHHHPEAPEAVCRectangleGeometryProxy@@@Z
 *     ?GetCurrentTransformValue@CTopLevelWindow3D@@AEAAMW4WindowTransformAttribute@1@M@Z
 *     ?GetDpiAdjustedFloatCornerRadius@CTopLevelWindow@@QEAAMXZ
 *     ?GetRelativeWindowRect@CSecondaryWindowRepresentation@@QEBA?AUtagRECT@@XZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SetClip@CVisualProxy@@QEAAJPEAVCBaseGeometryProxy@@@Z
 *     ?SetOpacity@CVisual@@QEAAXN@Z
 *     ?Update@CMatrixTransformProxy@@QEAAJAEBUD2D_MATRIX_3X2_F@@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CTopLevelWindow3D::UpdateAnimatedResources(CVisual **this)
{
  float v2; // xmm10_4
  __int64 v3; // rcx
  float v4; // xmm11_4
  __int64 v5; // rcx
  FLOAT v6; // xmm12_4
  __int64 v7; // rcx
  FLOAT v8; // xmm13_4
  __int64 v9; // rcx
  float v10; // xmm0_4
  __int64 v11; // rcx
  CVisual *v12; // rcx
  int v13; // r9d
  int v14; // ecx
  float v15; // xmm8_4
  float v16; // xmm9_4
  LONG v17; // eax
  float v18; // xmm14_4
  LONG v19; // eax
  float v20; // xmm15_4
  signed __int32 v21; // eax
  unsigned __int32 v22; // ebx
  float v23; // xmm0_4
  int v24; // ebx
  __int64 v25; // rcx
  float v26; // xmm0_4
  int v27; // esi
  __int64 v28; // rcx
  float v29; // xmm0_4
  int v30; // r14d
  __int64 v31; // rcx
  float v32; // xmm0_4
  unsigned int v33; // r15d
  __int64 v34; // rdx
  __int64 v35; // r8
  float DpiAdjustedFloatCornerRadius; // xmm0_4
  float v37; // xmm1_4
  int v38; // eax
  float v39; // xmm0_4
  signed __int32 RectangleGeometry; // eax
  signed __int32 v41; // eax
  signed __int32 v42; // eax
  struct tagRECT v44; // [rsp+38h] [rbp-99h] BYREF
  __int128 v45; // [rsp+48h] [rbp-89h] BYREF
  D2D_MATRIX_3X2_F v46; // [rsp+58h] [rbp-79h] BYREF

  LODWORD(v2) = CTopLevelWindow3D::GetCurrentTransformValue((__int64)this, 0, 0.0).m128_u32[0];
  LODWORD(v4) = CTopLevelWindow3D::GetCurrentTransformValue(v3, 1, 0.0).m128_u32[0];
  LODWORD(v6) = CTopLevelWindow3D::GetCurrentTransformValue(v5, 2, COERCE_DOUBLE((unsigned __int64)LODWORD(FLOAT_1_0))).m128_u32[0];
  LODWORD(v8) = CTopLevelWindow3D::GetCurrentTransformValue(v7, 3, COERCE_DOUBLE((unsigned __int64)LODWORD(FLOAT_1_0))).m128_u32[0];
  v10 = CTopLevelWindow3D::GetCurrentTransformValue(v9, 4, COERCE_DOUBLE((unsigned __int64)LODWORD(FLOAT_1_0))).m128_f32[0];
  CVisual::SetOpacity(this[32], v10 * *(double *)(*(_QWORD *)(*(_QWORD *)(v11 + 232) + 440LL) + 112LL));
  CSecondaryWindowRepresentation::GetRelativeWindowRect(this[30], &v44);
  if ( *((_BYTE *)this + 424) )
  {
    v12 = this[29];
    v13 = *((_DWORD *)v12 + 13);
    v14 = *((_DWORD *)v12 + 12);
  }
  else
  {
    v13 = *((_DWORD *)this + 55);
    v14 = *((_DWORD *)this + 54);
  }
  v15 = (float)(v44.left + v14);
  v16 = (float)(v44.top + v13);
  v17 = 0;
  if ( v44.right - v44.left >= 0 )
  {
    v17 = v44.right - v44.left;
  }
  v18 = (float)v17;
  v19 = 0;
  if ( v44.bottom - v44.top >= 0 )
  {
    v19 = v44.bottom - v44.top;
  }
  v20 = (float)v19;
  v46.m11 = v6;
  *(_QWORD *)&v46.m[0][1] = 0LL;
  v46.m22 = v8;
  v46.dx = v15 + v2;
  v46.dy = v16 + v4;
  v21 = CMatrixTransformProxy::Update(this[31], &v46);
  v22 = v21;
  if ( v21 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v21, 0x3E4u, 0LL);
    return v22;
  }
  if ( *((_BYTE *)this + 424) )
  {
    v45 = 0LL;
    v23 = CTopLevelWindow3D::GetCurrentTransformValue(
            (__int64)this,
            5,
            COERCE_DOUBLE((unsigned __int64)LODWORD(FLOAT_1_0))).m128_f32[0];
    v24 = (int)(float)((float)((float)(1.0 - v23) * *((float *)this + 107)) + (float)(v15 * v23));
    LODWORD(v45) = v24;
    v26 = CTopLevelWindow3D::GetCurrentTransformValue(v25, 5, COERCE_DOUBLE((unsigned __int64)LODWORD(FLOAT_1_0))).m128_f32[0];
    v27 = (int)(float)((float)((float)(1.0 - v26) * *((float *)this + 108)) + (float)(v16 * v26));
    DWORD1(v45) = v27;
    v29 = CTopLevelWindow3D::GetCurrentTransformValue(v28, 5, COERCE_DOUBLE((unsigned __int64)LODWORD(FLOAT_1_0))).m128_f32[0];
    v30 = (int)(float)((float)((float)(1.0 - v29) * *((float *)this + 109)) + (float)(v18 * v29));
    DWORD2(v45) = v30;
    v32 = CTopLevelWindow3D::GetCurrentTransformValue(v31, 5, COERCE_DOUBLE((unsigned __int64)LODWORD(FLOAT_1_0))).m128_f32[0];
    v33 = (int)(float)((float)((float)(1.0 - v32) * *((float *)this + 110)) + (float)(v20 * v32));
    HIDWORD(v45) = v33;
    *(_QWORD *)&v44.left = 0LL;
    DpiAdjustedFloatCornerRadius = CTopLevelWindow::GetDpiAdjustedFloatCornerRadius(
                                     *((CTopLevelWindow **)this[29] + 55),
                                     v34,
                                     v35);
    v37 = DpiAdjustedFloatCornerRadius;
    v38 = *((_DWORD *)this + 70);
    if ( (v38 == 2 || v38 == 12) && DpiAdjustedFloatCornerRadius > 0.0 )
    {
      v39 = CTopLevelWindow3D::GetCurrentTransformValue(
              (__int64)this,
              5,
              COERCE_DOUBLE((unsigned __int64)LODWORD(FLOAT_1_0))).m128_f32[0];
      *(_QWORD *)&v44.left = 0LL;
      RectangleGeometry = ResourceHelper::CreateRectangleGeometry(
                            (const struct D2D_POINTANDSIZE_L *)&v45,
                            (float)(int)(float)((float)((float)(1.0 - v39) * v37) + (float)(v39 * 0.0)),
                            (struct CRectangleGeometryProxy **)&v44);
      v22 = RectangleGeometry;
      if ( RectangleGeometry < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, RectangleGeometry, 0x410u, 0LL);
LABEL_15:
        wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>((CBaseObject **)&v44);
        return v22;
      }
    }
    else
    {
      *(_QWORD *)&v44.left = 0LL;
      v41 = ResourceHelper::CreateRectangleGeometry(v24, v27, v30, v33, (struct CRectangleGeometryProxy **)&v44);
      v22 = v41;
      if ( v41 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v41, 0x414u, 0LL);
        goto LABEL_15;
      }
    }
    v42 = CVisualProxy::SetClip(this[2], *(struct CBaseGeometryProxy **)&v44.left);
    v22 = v42;
    if ( v42 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v42, 0x417u, 0LL);
    }
    goto LABEL_15;
  }
  return v22;
}
