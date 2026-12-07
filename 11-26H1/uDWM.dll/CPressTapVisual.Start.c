/*
 * XREFs of ?Start@CPressTapVisual@@QEAAJPEBUtagPOINT@@PEBUtagRECT@@0@Z
 * Callers:
 *     ?OnGesture@CContactManager@@QEAAJPEBUMILCMD_DWM_REDIRECTION_RENDERGESTURE@@@Z
 * Callees:
 *     ??0?$CTimeline@M@@QEAA@NMMW4InterpolationMode@@@Z
 *     ??2?$CTimeline@M@@SAPEAX_K@Z
 *     ?GetBoundedContactWidth@CContactManager@@QEAAHHUtagPOINT@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?RegisterGlobalTimer@CTouchVisual@@IEAAJXZ
 *     ?Release@CTimelineBase@@QEAAKXZ
 *     ?SetBitmapSource@CImage@@QEAAXPEAVCBitmapSource@@@Z
 *     ?SetInsetFromParentLeft@CVisual@@QEAAXH@Z
 *     ?SetInsetFromParentTop@CVisual@@QEAAXH@Z
 *     ?SetOpacity@CVisual@@QEAAXN@Z
 *     ?SetSize@CVisual@@QEAAXPEBUtagSIZE@@@Z
 *     ?Stop@CPressTapVisual@@UEAAXXZ
 *     __security_check_cookie
 *     _o_sqrtf_0
 *     McGenEventWrite_EtwEventWriteTransfer
 */

__int64 __fastcall CPressTapVisual::Start(
        CPressTapVisual *this,
        const struct tagPOINT *a2,
        const struct tagRECT *a3,
        const struct tagPOINT *a4)
{
  POINT v8; // r8
  int v9; // edx
  int BoundedContactWidth; // eax
  POINT v11; // r8
  int v12; // edx
  CContactManager *v13; // rcx
  int v14; // eax
  float v15; // xmm2_4
  __m128i v16; // xmm0
  CVisual *v17; // rcx
  LONG v18; // edi
  LONG v19; // ebp
  float v20; // xmm2_4
  CVisual *v21; // rcx
  int v22; // ebx
  int v23; // esi
  int v24; // esi
  int v25; // ebx
  int v26; // ebp
  int v27; // edi
  float v28; // xmm0_4
  float v29; // xmm1_4
  float v30; // xmm1_4
  CTimelineBase *v31; // rcx
  CBaseObject *v32; // rax
  _QWORD *v33; // rax
  __int64 v34; // rdx
  __int64 v35; // r8
  __int64 v36; // r9
  DWORD v37; // ebx
  unsigned int v38; // eax
  struct tagSIZE v40; // [rsp+30h] [rbp-48h] BYREF
  _EVENT_DATA_DESCRIPTOR v41; // [rsp+38h] [rbp-40h] BYREF

  if ( (Microsoft_Windows_Dwm_UdwmEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(
      &Microsoft_Windows_Dwm_Udwm_Provider_Context,
      &UdwmPressTapVisual_Start,
      (__int64)a3,
      1u,
      &v41);
  }
  v8 = *a2;
  *((struct tagPOINT *)this + 29) = *a2;
  *((struct tagPOINT *)this + 30) = *a4;
  v9 = a3->right - a3->left;
  *((_DWORD *)this + 64) = v9;
  *((_DWORD *)this + 65) = a3->bottom - a3->top;
  BoundedContactWidth = CContactManager::GetBoundedContactWidth(this, v9, v8);
  v11 = (POINT)*((_QWORD *)this + 29);
  v12 = *((_DWORD *)this + 65);
  *((_DWORD *)this + 64) = BoundedContactWidth;
  v14 = CContactManager::GetBoundedContactWidth(v13, v12, v11);
  v15 = *((float *)this + 75);
  v16 = _mm_cvtsi32_si128(*((_DWORD *)this + 64));
  v17 = (CVisual *)*((_QWORD *)this + 34);
  v40 = 0LL;
  *((_DWORD *)this + 65) = v14;
  v41.Ptr = 0LL;
  v18 = (int)(float)(_mm_cvtepi32_ps(v16).m128_f32[0] * v15);
  v19 = (int)(float)((float)v14 * v15);
  if ( v18 < 1 )
  {
    v18 = 1;
  }
  v40.cx = v18;
  if ( v19 < 1 )
  {
    v19 = 1;
  }
  v40.cy = v19;
  CVisual::SetSize(v17, &v40);
  v20 = *((float *)this + 77);
  v21 = (CVisual *)*((_QWORD *)this + 35);
  v22 = (int)(float)((float)*((int *)this + 66) * v20);
  v23 = (int)(float)((float)*((int *)this + 67) * v20);
  if ( v22 < 1 )
  {
    v22 = 1;
  }
  LODWORD(v41.Ptr) = v22;
  if ( v23 < 1 )
  {
    v23 = 1;
  }
  HIDWORD(v41.Ptr) = v23;
  CVisual::SetSize(v21, (const struct tagSIZE *)&v41);
  CImage::SetBitmapSource(*((CImage **)this + 34), *((struct CBitmapSource **)this + 28));
  CImage::SetBitmapSource(*((CImage **)this + 35), *((struct CBitmapSource **)this + 28));
  CVisual::SetInsetFromParentLeft(*((CVisual **)this + 34), *((_DWORD *)this + 58) - v18 / 2);
  CVisual::SetInsetFromParentTop(*((CVisual **)this + 34), *((_DWORD *)this + 59) - v19 / 2);
  CVisual::SetInsetFromParentLeft(*((CVisual **)this + 35), *((_DWORD *)this + 60) - v22 / 2);
  CVisual::SetInsetFromParentTop(*((CVisual **)this + 35), *((_DWORD *)this + 61) - v23 / 2);
  v24 = *((_DWORD *)this + 60);
  v25 = *((_DWORD *)this + 58) - v24;
  v26 = *((_DWORD *)this + 61);
  v27 = *((_DWORD *)this + 59) - v26;
  v28 = o_sqrtf_0((float)(v25 * v25 + v27 * v27));
  *((_QWORD *)this + 31) = *((_QWORD *)this + 29);
  v29 = (float)*((int *)this + 81);
  if ( v28 > v29 )
  {
    v30 = v29 / v28;
    *((_DWORD *)this + 62) = v24 + (int)(float)((float)v25 * v30);
    *((_DWORD *)this + 63) = v26 + (int)(float)((float)v27 * v30);
  }
  v31 = (CTimelineBase *)*((_QWORD *)this + 41);
  if ( v31 )
  {
    CTimelineBase::Release(v31);
    *((_QWORD *)this + 41) = 0LL;
  }
  v32 = (CBaseObject *)CTimeline<float>::operator new();
  v41.Ptr = (ULONGLONG)v32;
  if ( !v32 )
  {
    *((_QWORD *)this + 41) = 0LL;
    goto LABEL_21;
  }
  v33 = CTimeline<float>::CTimeline<float>(v32, *((float *)this + 72), 0.0, 1.0, 0);
  *((_QWORD *)this + 41) = v33;
  if ( !v33 )
  {
LABEL_21:
    v37 = -2147024882;
    v38 = 147;
    goto LABEL_22;
  }
  v37 = CTouchVisual::RegisterGlobalTimer(this, v34, v35, v36);
  if ( (v37 & 0x80000000) != 0 )
  {
    v38 = 148;
LABEL_22:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v37, v38, 0LL);
    CPressTapVisual::Stop((CTimelineBase **)this);
    return v37;
  }
  CVisual::SetOpacity(this, 1.0);
  return v37;
}
