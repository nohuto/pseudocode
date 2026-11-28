/*
 * XREFs of ?Paint@CLogoElement@@UEAAXPEAUHDC__@@PEBUtagRECT@@1PEAU3@2@Z @ 0x18035E920
 * Callers:
 *     <none>
 * Callees:
 *     ?FillWithSolidColor@BitmapHelpers@@YAXPEAUHDC__@@AEBUtagRECT@@K@Z @ 0x18000CAF4 (-FillWithSolidColor@BitmapHelpers@@YAXPEAUHDC__@@AEBUtagRECT@@K@Z.c)
 *     ?Close@?$HandleT@UHBITMAPTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEAAXXZ @ 0x180063B90 (-Close@-$HandleT@UHBITMAPTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QE.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UITileCache@@@WRL@Microsoft@@IEAAKXZ @ 0x180100730 (-InternalRelease@-$ComPtr@UITileCache@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?BitmapScale@TileBitmapHelpers@@YAJPEAUHBITMAP__@@UtagSIZE@@W4WICBitmapInterpolationMode@@PEAPEAU2@@Z @ 0x18010B320 (-BitmapScale@TileBitmapHelpers@@YAJPEAUHBITMAP__@@UtagSIZE@@W4WICBitmapInterpolationMode@@PEAPEA.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?BlendColors@BitmapHelpers@@YAKKKM@Z @ 0x1801603E0 (-BlendColors@BitmapHelpers@@YAKKKM@Z.c)
 *     ?PaintBitmap@BitmapHelpers@@YAXPEAUHDC__@@PEAUHBITMAP__@@AEBUtagRECT@@AEBUtagSIZE@@E@Z @ 0x180324D04 (-PaintBitmap@BitmapHelpers@@YAXPEAUHDC__@@PEAUHBITMAP__@@AEBUtagRECT@@AEBUtagSIZE@@E@Z.c)
 *     ?GetScaledSizeForCachedZoomLogo@@YA?AUtagSIZE@@U1@0II@Z @ 0x180343BF8 (-GetScaledSizeForCachedZoomLogo@@YA-AUtagSIZE@@U1@0II@Z.c)
 *     ?_GetBitmapHandleFromCache@CLogoElement@@AEAAJW4LOGO_CACHE_TO_USE@@PEAPEAUITileCache@@PEAI2PEAPEAUHBITMAP__@@PEAPEAUISharedBitmap@@PEAH@Z @ 0x18035F6A4 (-_GetBitmapHandleFromCache@CLogoElement@@AEAAJW4LOGO_CACHE_TO_USE@@PEAPEAUITileCache@@PEAI2PEAPE.c)
 *     ?_GetLogoCacheToUse@CLogoElement@@AEAA?AW4LOGO_CACHE_TO_USE@@XZ @ 0x18035FB3C (-_GetLogoCacheToUse@CLogoElement@@AEAA-AW4LOGO_CACHE_TO_USE@@XZ.c)
 *     ?_IsCacheFunctional@CLogoElement@@AEAA_NXZ @ 0x18035FB88 (-_IsCacheFunctional@CLogoElement@@AEAA_NXZ.c)
 *     ?_IsSummaryStartViewLogo@CLogoElement@@AEBA_NXZ @ 0x18035FBF4 (-_IsSummaryStartViewLogo@CLogoElement@@AEBA_NXZ.c)
 */

void __fastcall CLogoElement::Paint(
        CLogoElement *this,
        HDC a2,
        const struct tagRECT *a3,
        const struct tagRECT *a4,
        struct tagRECT *a5,
        struct tagRECT *a6)
{
  float v6; // xmm3_4
  struct tagRECT *v7; // rbx
  LONG v12; // ecx
  int v13; // r8d
  int v14; // edx
  __int64 *v15; // rdi
  __int64 v16; // rax
  unsigned int LogoCacheToUse; // eax
  __int64 v18; // rcx
  struct tagSIZE ScaledSizeForCachedZoomLogo; // rax
  LONG left; // ecx
  LONG top; // edx
  int Height; // ebx
  int Width; // eax
  LONG v24; // edx
  unsigned int v25; // eax
  LONG v26; // edx
  unsigned int v27; // eax
  LONG v28; // ecx
  LONG v29; // ebx
  BitmapHelpers *v30; // rcx
  unsigned int v31; // eax
  HBITMAP *v32; // [rsp+28h] [rbp-49h]
  HBITMAP *v33; // [rsp+28h] [rbp-49h]
  struct tagRECT v34; // [rsp+48h] [rbp-29h] BYREF
  HBITMAP v35; // [rsp+58h] [rbp-19h] BYREF
  HDC h; // [rsp+60h] [rbp-11h] BYREF
  struct tagRECT v37; // [rsp+68h] [rbp-9h] BYREF
  __int64 v38; // [rsp+78h] [rbp+7h] BYREF
  int v39; // [rsp+80h] [rbp+Fh] BYREF
  HBITMAP__ v40[2]; // [rsp+88h] [rbp+17h] BYREF
  int v41; // [rsp+90h] [rbp+1Fh]
  LONG v42; // [rsp+94h] [rbp+23h]
  HBITMAP__ v43; // [rsp+98h] [rbp+27h] BYREF
  LONG v44; // [rsp+9Ch] [rbp+2Bh]
  LONG v45; // [rsp+A0h] [rbp+2Fh]
  LONG v46; // [rsp+A4h] [rbp+33h]

  v7 = a6;
  if ( a6 || (!CLogoElement::_IsCacheFunctional(this) || !*((_BYTE *)this + 208)) && !*((_BYTE *)this + 210) )
  {
    DirectUI::Element::Paint(this, a2, a3, a4, a5, v7);
    return;
  }
  h = 0LL;
  if ( !*((_BYTE *)this + 210) )
  {
    v38 = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v38);
    Microsoft::WRL::ComPtr<ITileCache>::InternalRelease((CTileCacheLogoWriter **)&h);
    LogoCacheToUse = CLogoElement::_GetLogoCacheToUse(this);
    if ( (int)CLogoElement::_GetBitmapHandleFromCache(v18, LogoCacheToUse, &h, &a6, &v35, 0LL, &v38, &v39) < 0
      || !v39
      || (*(int (__fastcall **)(__int64, HBITMAP__ *))(*(_QWORD *)v38 + 24LL))(v38, v40) < 0 )
    {
LABEL_25:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v38);
      Microsoft::WRL::ComPtr<ITileCache>::InternalRelease((CTileCacheLogoWriter **)&h);
      return;
    }
    if ( CLogoElement::_IsSummaryStartViewLogo(this) && !*((_BYTE *)this + 209) )
    {
      v37.left = *((_DWORD *)this + 60) - *((_DWORD *)this + 58);
      v37.top = *((_DWORD *)this + 61) - *((_DWORD *)this + 59);
      v34.left = *((_DWORD *)this + 64) - *((_DWORD *)this + 62);
      v34.top = *((_DWORD *)this + 65) - *((_DWORD *)this + 63);
      ScaledSizeForCachedZoomLogo = GetScaledSizeForCachedZoomLogo(
                                      *(struct tagSIZE *)&v34.left,
                                      *(struct tagSIZE *)&v37.left,
                                      (unsigned __int32)a6,
                                      (unsigned __int32)v35);
      left = a3->left;
      top = a3->top;
      *(_QWORD *)&v34.right = 0LL;
      v43.unused = left;
      *(struct tagSIZE *)&v37.left = ScaledSizeForCachedZoomLogo;
      v45 = ScaledSizeForCachedZoomLogo.cx + left;
      v46 = ScaledSizeForCachedZoomLogo.cy + top;
      v44 = top;
      *(_QWORD *)&v34.left = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::`vftable';
      Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::Close((__int64)&v34);
      if ( (int)TileBitmapHelpers::BitmapScale(
                  *(HBITMAP *)&v40[0].unused,
                  *(HBITMAP *)&v37.left,
                  (struct tagSIZE)1LL,
                  (HBITMAP *)&v34.right) >= 0 )
      {
        LOBYTE(v33) = -1;
        BitmapHelpers::PaintBitmap(a2, *(HDC *)&v34.right, &v43.unused, &v37, (const struct tagSIZE *)v33);
      }
      *(_QWORD *)&v34.left = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::`vftable';
      Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::Close((__int64)&v34);
      goto LABEL_25;
    }
    Height = DirectUI::Element::GetHeight(this);
    Width = DirectUI::Element::GetWidth(this);
    v24 = a3->top;
    v37.left = a3->left;
    v37.right = Width + v37.left;
    v37.top = v24;
    v37.bottom = v24 + Height;
    v25 = DirectUI::Element::GetWidth(this);
    v26 = (int)a6;
    if ( v25 >= (unsigned int)a6 )
    {
      v28 = (int)v35;
    }
    else
    {
      v27 = DirectUI::Element::GetHeight(this);
      v28 = (int)v35;
      if ( v27 < (unsigned int)v35 )
      {
        v29 = DirectUI::Element::GetHeight(this);
        v34.left = DirectUI::Element::GetWidth(this);
        v34.top = v29;
LABEL_22:
        v30 = (BitmapHelpers *)*((unsigned int *)this + 56);
        if ( (_DWORD)v30 )
        {
          v31 = BitmapHelpers::BlendColors(
                  v30,
                  *((_DWORD *)this + 57),
                  (float)HIBYTE(*((_DWORD *)this + 57)) / 255.0,
                  v6);
          BitmapHelpers::FillWithSolidColor(a2, &v37.left, (const struct tagRECT *)v31);
        }
        LOBYTE(v33) = -1 - *((_BYTE *)this + 231);
        BitmapHelpers::PaintBitmap(a2, *(HDC *)&v40[0].unused, &v37.left, &v34, (const struct tagSIZE *)v33);
        goto LABEL_25;
      }
      v26 = (int)a6;
    }
    v34.left = v26;
    v34.top = v28;
    goto LABEL_22;
  }
  v12 = a3->top;
  v13 = *((_DWORD *)this + 60) - *((_DWORD *)this + 58);
  v14 = *((_DWORD *)this + 61) - *((_DWORD *)this + 59);
  v15 = (__int64 *)*((_QWORD *)this + 36);
  v40[0] = a3->left;
  v41 = v13 + v40[0].unused;
  v40[1].unused = v12;
  v42 = v14 + v12;
  v16 = *v15;
  a6 = (struct tagRECT *)__PAIR64__(v14, v13);
  if ( (*(int (__fastcall **)(__int64 *, HDC *))(v16 + 24))(v15, &h) >= 0 )
  {
    LOBYTE(v32) = -1;
    BitmapHelpers::PaintBitmap(a2, h, &v40[0].unused, (const struct tagRECT *)&a6, (const struct tagSIZE *)v32);
  }
}
