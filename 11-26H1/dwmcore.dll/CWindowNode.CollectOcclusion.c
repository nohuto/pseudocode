/*
 * XREFs of ?CollectOcclusion@CWindowNode@@UEAAJPEAVCOcclusionContext@@PEAVCOcclusionInfo@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CShapePtr@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ApplyTextureToLocalTransform@CWindowNode@@AEAAJPEAVIBitmapResource@@PEAVCMILMatrix@@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@2@Z
 *     ?CheckAndRecordOverlayCandidate@COcclusionContext@@QEAAJPEAVCVisual@@PEAVCCompositionSurfaceInfo@@AEBVCMILMatrix@@PEBVCShape@@U?$TMILFlagsEnum@W4FlagsEnum@MilSourceModification@@@@@Z
 *     ?CollectOcclusion@CVisual@@UEAAJPEAVCOcclusionContext@@PEAVCOcclusionInfo@@@Z
 *     ?CollectOcclusionHelper@CWindowNode@@AEAAXPEAVIBitmapResource@@V?$TMilRect_@HUtagRECT@@UMil3DRectL@@UD2D_POINTANDSIZE_L@@U_CMilRectL_@RectUniqueness@@@@PEAVCOcclusionContext@@PEBVCShape@@@Z
 *     ?EnsureEffectiveSpriteClip@CWindowNode@@AEAAJXZ
 *     ?first@?$pointer_buffer_impl@PEAVCBlurredBackdropCache@@$0A@@detail@@QEBAPEAPEAVCBlurredBackdropCache@@XZ
 *     ?FlushOcclusionRects@COcclusionContext@@QEAAXXZ
 *     ?GetCurrentFlipExSurface@CWindowNode@@QEBAPEAVCCompositionSurfaceBitmap@@XZ
 *     ?GetEffectiveBounds@CWindowNode@@AEBAJ_NAEBVCShapePtr@@PEAV?$TMilRect_@HUtagRECT@@UMil3DRectL@@UD2D_POINTANDSIZE_L@@U_CMilRectL_@RectUniqueness@@@@PEA_N@Z
 *     ?GetFlipExSurfaceClipShape@CWindowNode@@AEBAXPEAVCShapePtr@@@Z
 *     ?IsOverlayCandidateCollectionEnabled@COcclusionContext@@QEBA_NXZ
 *     ?reset@?$com_ptr_t@UIDXGISwapChain1@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CWindowNode::CollectOcclusion(
        __int64 **this,
        struct COcclusionContext *a2,
        struct COcclusionInfo *a3)
{
  int v6; // eax
  struct CCompositionSurfaceBitmap *CurrentFlip; // rax
  struct CCompositionSurfaceBitmap *v8; // r15
  __int64 *v9; // r12
  int (__fastcall *v10)(__int64 *, __int64 *); // rbx
  CShape *v11; // rax
  int v12; // eax
  __int64 v13; // rbx
  __int64 *v14; // rax
  __int64 v16; // [rsp+28h] [rbp-61h]
  int v17[2]; // [rsp+30h] [rbp-59h] BYREF
  char v18; // [rsp+38h] [rbp-51h]
  __m128i v19; // [rsp+40h] [rbp-49h] BYREF
  __m128i v20; // [rsp+50h] [rbp-39h] BYREF
  _OWORD v21[4]; // [rsp+60h] [rbp-29h] BYREF
  char v22; // [rsp+A0h] [rbp+17h]
  __int16 v23; // [rsp+A1h] [rbp+18h]
  char v24; // [rsp+A3h] [rbp+1Ah]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]
  bool v26; // [rsp+F0h] [rbp+67h] BYREF
  __int64 v27; // [rsp+F8h] [rbp+6Fh] BYREF

  v19 = 0LL;
  v26 = 0;
  v27 = 0LL;
  v6 = CVisual::CollectOcclusion((CVisual *)this, a2, a3);
  if ( v6 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      572LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\windownode.cpp",
      (const char *)(unsigned int)v6);
  }
  COcclusionContext::FlushOcclusionRects(a2);
  *((_DWORD *)a3 + 13) = *((_DWORD *)a2 + 313);
  CurrentFlip = CWindowNode::GetCurrentFlipExSurface((CWindowNode *)this);
  v8 = CurrentFlip;
  if ( CurrentFlip )
  {
    v9 = (__int64 *)((char *)CurrentFlip + 72);
    v10 = *(int (__fastcall **)(__int64 *, __int64 *))(*((_QWORD *)CurrentFlip + 9) + 64LL);
    wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset(&v27);
    if ( v10(v9, &v27) >= 0 )
    {
      *(_QWORD *)v17 = 0LL;
      v18 = 0;
      CWindowNode::GetFlipExSurfaceClipShape((CWindowNode *)this, (CShape **)v17);
      if ( (int)CWindowNode::GetEffectiveBounds((__int64)this, 1, (__int64 *)v17, (struct D2D_RECT_F *)&v19, &v26) >= 0 )
      {
        v11 = *(CShape **)v17;
        v20 = v19;
        if ( v26 )
        {
          v11 = 0LL;
        }
        CWindowNode::CollectOcclusionHelper((CWindowNode *)this, (__int64)v9, &v20, (__int64)a2, (__int64 *)v11);
        if ( COcclusionContext::IsOverlayCandidateCollectionEnabled(a2) )
        {
          v24 = 0;
          v21[0] = _mm_load_si128((const __m128i *)&_xmm);
          v21[1] = _mm_load_si128((const __m128i *)&_xmm);
          v23 = 41;
          v21[2] = _mm_load_si128((const __m128i *)&_xmm);
          v21[3] = _mm_load_si128((const __m128i *)&_xmm);
          v22 = -86;
          if ( (int)CWindowNode::ApplyTextureToLocalTransform((CWindowNode *)this, v9, (CMILMatrix *)v21, 0LL, 0LL) >= 0 )
          {
            LODWORD(v16) = *((_DWORD *)this + 191);
            v12 = COcclusionContext::CheckAndRecordOverlayCandidate(
                    (__int64)a2,
                    (const struct CVisual *)this,
                    *((struct CCompositionSurfaceInfo **)v8 + 12),
                    (struct CMILMatrix *)v21,
                    *(CShape **)v17,
                    v16);
            if ( v12 < 0 )
            {
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                613LL,
                (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\windownode.cpp",
                (const char *)(unsigned int)v12);
            }
          }
        }
      }
      CShapePtr::~CShapePtr((CShapePtr *)v17);
    }
  }
  COcclusionContext::FlushOcclusionRects(a2);
  *((_DWORD *)a3 + 12) = *((_DWORD *)a2 + 313);
  if ( ((_BYTE)this[112] & 4) != 0 )
  {
    v13 = *(_QWORD *)detail::pointer_buffer_impl<CBlurredBackdropCache *,0>::first(this + 103);
    if ( v13 )
    {
      if ( !*((_BYTE *)this + 745)
        && (*((_BYTE *)this + 764) & 2) == 0
        && (int)CWindowNode::EnsureEffectiveSpriteClip((CWindowNode *)this) >= 0
        && (int)CWindowNode::GetEffectiveBounds(
                  (__int64)this,
                  0,
                  (__int64 *)this + 110,
                  (struct D2D_RECT_F *)&v19,
                  &v26) >= 0 )
      {
        v14 = 0LL;
        if ( !v26 )
        {
          v14 = this[110];
        }
        v20 = v19;
        CWindowNode::CollectOcclusionHelper((CWindowNode *)this, v13 + 104, &v20, (__int64)a2, v14);
      }
    }
  }
  if ( v27 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL))(v27);
  }
  return 0LL;
}
