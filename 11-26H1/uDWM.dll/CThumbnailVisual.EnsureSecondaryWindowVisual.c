/*
 * XREFs of ?EnsureSecondaryWindowVisual@CThumbnailVisual@@QEAAJXZ
 * Callers:
 *     ?ValidateVisual@CThumbnailVisual@@UEAAJXZ
 * Callees:
 *     ??$ConvertDirtyEnumToFlag@$MW4ThumbnailVisualDirtyFlags@CThumbnailVisual@@0P@$00@@YA?AVDirtyFlags@@XZ
 *     ??1?$com_ptr_t@VCDisplaySecondaryOnlyToExtendAnimatedVisual@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?_HasBorder@CThumbnailVisual@@AEAA_NXZ
 *     ?AddChild@CContainerVisual@@QEAAJPEAVCVisual@@_N@Z
 *     ?ClearInterpolationMode@CVisual@@QEAAXXZ
 *     ?CreateRectangleGeometry@ResourceHelper@@SAJHHHHPEAPEAVCRectangleGeometryProxy@@@Z
 *     ?EnsureOwnedWindowVisual@CSecondaryWindowRepresentation@@QEAAJXZ
 *     ?EnsureSecondaryWindowRepresentation@CThumbnailVisual@@QEAAJPEAPEAVCSecondaryWindowRepresentation@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?RemoveAllChildren@CContainerVisual@@QEAAXXZ
 *     ?RemoveAllPrimitives@CPrimitiveGroupVisual@@QEAAXXZ
 *     ?SetClip@CVisualProxy@@QEAAJPEAVCBaseGeometryProxy@@@Z
 *     ?SetInterpolationMode@CVisual@@QEAAXW4Enum@MilBitmapInterpolationMode@@@Z
 *     ?SetOffset@CVisual@@QEAAXPEBUtagPOINT@@@Z
 *     ?SetScale@CVisual@@QEAAXMM@Z
 *     ?Validate@CSecondaryWindowRepresentation@@QEAAJXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CThumbnailVisual::EnsureSecondaryWindowVisual(CSecondaryWindowRepresentation **this)
{
  unsigned __int32 v2; // edi
  signed __int32 v3; // eax
  signed __int32 v4; // eax
  signed __int32 v5; // eax
  signed __int32 v6; // eax
  float v7; // xmm0_4
  int v8; // ecx
  int v9; // eax
  float v10; // xmm4_4
  float v11; // xmm7_4
  float v12; // xmm5_4
  float v13; // xmm6_4
  __int32 v14; // xmm2_4
  LONG v15; // esi
  LONG v16; // ebp
  struct CBaseGeometryProxy *v17; // rdx
  int v18; // ecx
  int v19; // edx
  signed __int32 RectangleGeometry; // eax
  signed __int32 v21; // eax
  struct tagPOINT v23[2]; // [rsp+30h] [rbp-68h] BYREF

  v2 = 0;
  CPrimitiveGroupVisual::RemoveAllPrimitives((CPrimitiveGroupVisual *)this);
  CContainerVisual::RemoveAllChildren((CContainerVisual *)this);
  if ( *((_BYTE *)this + 416) )
  {
    v3 = CThumbnailVisual::EnsureSecondaryWindowRepresentation((CThumbnailVisual *)this, 0LL);
    v2 = v3;
    if ( v3 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v3, 0x276u, 0LL);
      return v2;
    }
    v4 = CSecondaryWindowRepresentation::EnsureOwnedWindowVisual(this[45]);
    v2 = v4;
    if ( v4 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v4, 0x277u, 0LL);
      return v2;
    }
    v5 = CContainerVisual::AddChild((CContainerVisual *)this, *((CBaseObject ****)this[45] + 6));
    v2 = v5;
    if ( v5 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v5, 0x278u, 0LL);
      return v2;
    }
    v6 = CSecondaryWindowRepresentation::Validate(this[45]);
    v2 = v6;
    if ( v6 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v6, 0x279u, 0LL);
      return v2;
    }
    if ( CThumbnailVisual::_HasBorder((CThumbnailVisual *)this) )
    {
      this[60] = 0LL;
      *((_DWORD *)this + 122) = 0;
      v7 = FLOAT_1_0;
    }
    else
    {
      v7 = 0.0;
    }
    *((float *)this + 123) = v7;
    *((_DWORD *)this + 8) &= ~*___ConvertDirtyEnumToFlag__MW4ThumbnailVisualDirtyFlags_CThumbnailVisual__0P__00__YA_AVDirtyFlags__XZ(v23);
    v8 = *((_DWORD *)this + 114);
    if ( v8 )
    {
      v9 = *((_DWORD *)this + 115);
      if ( v9 )
      {
        v10 = (float)*((int *)this + 110);
        v11 = v10 / (float)v8;
        v12 = (float)*((int *)this + 111);
        v13 = v12 / (float)v9;
        if ( (*((_DWORD *)this[44] + 9) & 0x100000) != 0 && *((_BYTE *)this + 418) )
        {
          COERCE_FLOAT(v14 = _mm_load_si128((const __m128i *)&_xmm).m128i_i32[0]);
          if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(*((float *)this + 105) - 0.0) & v14) > 0.0000011920929 )
          {
            v11 = v10 / *((float *)this + 105);
          }
          else
          {
            v11 = 0.0;
          }
          if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(*((float *)this + 106) - 0.0) & v14) > 0.0000011920929 )
          {
            v13 = v12 / *((float *)this + 106);
          }
          else
          {
            v13 = 0.0;
          }
        }
        CVisual::SetScale(*((CVisual **)this[45] + 6), v11, v13);
        v15 = *((_DWORD *)this + 108);
        v23[0].x = v15;
        v16 = *((_DWORD *)this + 109);
        v23[0].y = v16;
        CVisual::SetOffset(*((struct tagPOINT **)this[45] + 6), v23);
        if ( !*((_BYTE *)this[44] + 34) )
        {
          if ( v11 == 1.0 && v13 == 1.0 )
          {
            CVisual::ClearInterpolationMode((CVisual *)this);
          }
          else
          {
            CVisual::SetInterpolationMode((__int64)this, 6);
          }
        }
        if ( !*((_BYTE *)this[44] + 34) )
        {
          v17 = 0LL;
          v23[0] = 0LL;
          if ( v13 != 0.0 && v11 != 0.0 )
          {
            *(_OWORD *)&v23[0].x = *((_OWORD *)this + 29);
            v18 = _mm_cvtsi128_si32(*(__m128i *)&v23[0].x) - v15;
            v19 = v23[0].y - v16;
            v23[0] = 0LL;
            RectangleGeometry = ResourceHelper::CreateRectangleGeometry(
                                  v18,
                                  v19,
                                  (int)((double)v23[1].x / v11 + 0.5),
                                  (unsigned int)(int)((double)v23[1].y / v13 + 0.5),
                                  (struct CRectangleGeometryProxy **)v23);
            v2 = RectangleGeometry;
            if ( RectangleGeometry < 0 )
            {
              MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, RectangleGeometry, 0x2AEu, 0LL);
LABEL_29:
              wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>((CBaseObject **)v23);
              return v2;
            }
            v17 = (struct CBaseGeometryProxy *)v23[0];
          }
          v21 = CVisualProxy::SetClip(*(CVisualProxy **)(*((_QWORD *)this[45] + 6) + 16LL), v17);
          v2 = v21;
          if ( v21 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v21, 0x2B1u, 0LL);
          }
          goto LABEL_29;
        }
      }
    }
  }
  return v2;
}
