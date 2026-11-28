/*
 * XREFs of ?_CopyBitmapToCache@CLogoElement@@AEAAJW4LOGO_CACHE_TO_USE@@UtagSIZE@@PEAUHBITMAP__@@@Z @ 0x18035F05C
 * Callers:
 *     ?_CopyLogoToCache@CLogoElement@@AEAAJAEBUTILE_COMMON_TRAITS@@AEBUTILE_METRICS@@PEAUITileRenderingData@@PEAUISharedBitmap@@@Z @ 0x18035F170 (-_CopyLogoToCache@CLogoElement@@AEAAJAEBUTILE_COMMON_TRAITS@@AEBUTILE_METRICS@@PEAUITileRenderin.c)
 * Callees:
 *     ?Close@?$HandleT@UHBITMAPTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEAAXXZ @ 0x180063B90 (-Close@-$HandleT@UHBITMAPTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QE.c)
 *     ?InternalRelease@?$ComPtr@UITileCache@@@WRL@Microsoft@@IEAAKXZ @ 0x180100730 (-InternalRelease@-$ComPtr@UITileCache@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CopyBitmapUnscaled@BitmapHelpers@@YAJPEAUHBITMAP__@@II0II@Z @ 0x1803243F8 (-CopyBitmapUnscaled@BitmapHelpers@@YAJPEAUHBITMAP__@@II0II@Z.c)
 *     ?_GetBitmapHandleFromCache@CLogoElement@@AEAAJW4LOGO_CACHE_TO_USE@@PEAPEAUITileCache@@PEAI2PEAPEAUHBITMAP__@@PEAPEAUISharedBitmap@@PEAH@Z @ 0x18035F6A4 (-_GetBitmapHandleFromCache@CLogoElement@@AEAAJW4LOGO_CACHE_TO_USE@@PEAPEAUITileCache@@PEAI2PEAPE.c)
 */

__int64 __fastcall CLogoElement::_CopyBitmapToCache(__int64 a1, int a2, __int64 a3, BitmapHelpers *a4)
{
  int v4; // ebx
  unsigned int v6; // eax
  unsigned int v8; // r8d
  const struct tagRECT *v9; // r9
  int BitmapHandleFromCache; // eax
  unsigned int v11; // edi
  HBITMAP v13; // [rsp+20h] [rbp-40h]
  unsigned int v14; // [rsp+40h] [rbp-20h] BYREF
  _BYTE v15[4]; // [rsp+44h] [rbp-1Ch] BYREF
  CTileCacheLogoWriter *v16; // [rsp+48h] [rbp-18h] BYREF
  void **v17; // [rsp+50h] [rbp-10h] BYREF
  unsigned int v18[2]; // [rsp+58h] [rbp-8h] BYREF
  int v19; // [rsp+88h] [rbp+28h] BYREF
  __int64 v20; // [rsp+90h] [rbp+30h]

  v20 = a3;
  v4 = 0;
  v16 = 0LL;
  v19 = 0;
  v6 = a3;
  v14 = 0;
  v17 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::`vftable';
  v8 = 0;
  *(_QWORD *)v18 = 0LL;
  v9 = 0LL;
  if ( a2 == 2 )
  {
    Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::Close((__int64)&v17);
    Microsoft::WRL::ComPtr<ITileCache>::InternalRelease(&v16);
    BitmapHandleFromCache = CLogoElement::_GetBitmapHandleFromCache(a1, 2LL, &v16, &v19, &v14, v18, 0LL, v15);
  }
  else
  {
    if ( a2 != 1 )
    {
LABEL_7:
      LODWORD(v13) = v4;
      v11 = BitmapHelpers::CopyBitmapUnscaled(a4, (HBITMAP)v6, SHIDWORD(v20), v9, v13, v8);
      goto LABEL_8;
    }
    Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::Close((__int64)&v17);
    Microsoft::WRL::ComPtr<ITileCache>::InternalRelease(&v16);
    BitmapHandleFromCache = CLogoElement::_GetBitmapHandleFromCache(a1, 1LL, &v16, &v19, &v14, v18, 0LL, 0LL);
  }
  v11 = BitmapHandleFromCache;
  if ( BitmapHandleFromCache >= 0 )
  {
    v6 = v20;
    v4 = v19;
    v8 = v14;
    v9 = *(const struct tagRECT **)v18;
    goto LABEL_7;
  }
LABEL_8:
  v17 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::`vftable';
  Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::Close((__int64)&v17);
  Microsoft::WRL::ComPtr<ITileCache>::InternalRelease(&v16);
  return v11;
}
