/*
 * XREFs of ?Initialize@CTileCacheLogo@@UEAAJIW4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@PEBGW4TILE_CACHE_OPEN_FLAGS@@PEAUITileCache@@@Z @ 0x1800FFAA0
 * Callers:
 *     CTileCacheLogo_CreateInstance @ 0x18013437C (CTileCacheLogo_CreateInstance.c)
 * Callees:
 *     ?GetScaleFactorForPart@CLauncherSettings@@QEAA?AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z @ 0x18005BE48 (-GetScaleFactorForPart@CLauncherSettings@@QEAA-AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@CTileCacheLogoReader@@UEAAKXZ @ 0x180100510 (-Release@CTileCacheLogoReader@@UEAAKXZ.c)
 *     ?Release@CTileCacheLogoWriter@@UEAAKXZ @ 0x180100780 (-Release@CTileCacheLogoWriter@@UEAAKXZ.c)
 *     ?Initialize@CTileCache@@UEAAJIW4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@PEBGW4TILE_CACHE_OPEN_FLAGS@@PEAUITileCache@@@Z @ 0x180102830 (-Initialize@CTileCache@@UEAAJIW4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@PEBGW4TILE_CACHE_OPE.c)
 *     ?s_GetScaledTileMetrics@@YAXW4TILE_DUI_TEMPLATE@@W4TILE_LAYOUT_SIZE@@W4DEVICE_SCALE_FACTOR@@W4TILE_ZOOM_LEVEL@@_N4PEAUTILE_METRICS@@@Z @ 0x1801123BC (-s_GetScaledTileMetrics@@YAXW4TILE_DUI_TEMPLATE@@W4TILE_LAYOUT_SIZE@@W4DEVICE_SCALE_FACTOR@@W4TI.c)
 *     ??$Make@VCTileCacheLogoReader@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTileCacheLogoReader@@@12@XZ @ 0x180134BB4 (--$Make@VCTileCacheLogoReader@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCTileCacheLogoReader@@@12@.c)
 *     ??$Make@VCTileCacheLogoWriter@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTileCacheLogoWriter@@@12@XZ @ 0x180134C2C (--$Make@VCTileCacheLogoWriter@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCTileCacheLogoWriter@@@12@.c)
 *     ?s_CreateSharedBitmap@@YAJIIPEAPEAUISharedBitmap@@PEAPEAX@Z @ 0x1801366D8 (-s_CreateSharedBitmap@@YAJIIPEAPEAUISharedBitmap@@PEAPEAX@Z.c)
 */

int __fastcall CTileCacheLogo::Initialize(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        unsigned int a4,
        __int64 a5,
        int a6,
        __int64 a7)
{
  unsigned int ScaleFactorForPart; // ebx
  int v12; // ecx
  int v13; // eax
  int v14; // ecx
  int result; // eax
  _BYTE *v16; // rax
  __int64 v17; // rdx
  CTileCacheLogoWriter *v18; // rcx
  CTileCacheLogoReader *v19; // rcx
  __int64 v20; // rax
  _BYTE *v21; // rax
  __int64 v22; // rdx
  CTileCacheLogoReader *v23; // rcx
  CTileCacheLogoReader *v24; // rcx
  __int64 v25; // rax
  char v26; // [rsp+28h] [rbp-E0h]
  int v27; // [rsp+28h] [rbp-E0h]
  char v28; // [rsp+30h] [rbp-D8h]
  int v29; // [rsp+30h] [rbp-D8h]
  _BYTE v30[16]; // [rsp+48h] [rbp-C0h] BYREF
  _BYTE v31[24]; // [rsp+58h] [rbp-B0h] BYREF
  int v32; // [rsp+70h] [rbp-98h]
  int v33; // [rsp+74h] [rbp-94h]
  int v34; // [rsp+78h] [rbp-90h]
  int v35; // [rsp+7Ch] [rbp-8Ch]
  _BYTE v36[24]; // [rsp+D8h] [rbp-30h] BYREF
  int v37; // [rsp+F0h] [rbp-18h]
  int v38; // [rsp+F4h] [rbp-14h]
  int v39; // [rsp+F8h] [rbp-10h]
  int v40; // [rsp+FCh] [rbp-Ch]
  CTileCacheLogoReader *v41; // [rsp+178h] [rbp+70h] BYREF

  ScaleFactorForPart = CLauncherSettings::GetScaleFactorForPart(a1, 0);
  v28 = 0;
  v26 = 0;
  s_GetScaledTileMetrics(4LL, 0LL, ScaleFactorForPart, 0LL, v26, v28, v36);
  LOBYTE(v29) = 0;
  LOBYTE(v27) = 0;
  s_GetScaledTileMetrics(5LL, 0LL, ScaleFactorForPart, 0LL, v27, v29, v31);
  v12 = v34 - v32;
  if ( v39 - v37 > v34 - v32 )
    v12 = v39 - v37;
  v13 = v40 - v38;
  *(_DWORD *)(a1 + 200) = v12;
  v14 = v35 - v33;
  if ( v13 > v35 - v33 )
    v14 = v13;
  *(_DWORD *)(a1 + 204) = v14;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)(a1 + 224));
  result = s_CreateSharedBitmap(
             *(_DWORD *)(a1 + 200),
             *(_DWORD *)(a1 + 204),
             (struct ISharedBitmap **)(a1 + 224),
             (void **)(a1 + 232));
  if ( result >= 0 )
  {
    v16 = (_BYTE *)Microsoft::WRL::Details::Make<CTileCacheLogoWriter>(&v41);
    v17 = 0LL;
    if ( v30 != v16 )
    {
      v17 = *(_QWORD *)v16;
      *(_QWORD *)v16 = 0LL;
    }
    v18 = *(CTileCacheLogoWriter **)(a1 + 208);
    *(_QWORD *)(a1 + 208) = v17;
    if ( v18 )
      CTileCacheLogoWriter::Release(v18);
    v19 = v41;
    if ( v41 )
    {
      v41 = 0LL;
      CTileCacheLogoWriter::Release(v19);
    }
    v20 = *(_QWORD *)(a1 + 208);
    if ( !v20 )
      return -2147024882;
    *(_QWORD *)(v20 + 8) = a1;
    v21 = (_BYTE *)Microsoft::WRL::Details::Make<CTileCacheLogoReader>(&v41);
    v22 = 0LL;
    if ( v30 != v21 )
    {
      v22 = *(_QWORD *)v21;
      *(_QWORD *)v21 = 0LL;
    }
    v23 = *(CTileCacheLogoReader **)(a1 + 216);
    *(_QWORD *)(a1 + 216) = v22;
    if ( v23 )
      CTileCacheLogoReader::Release(v23);
    v24 = v41;
    if ( v41 )
    {
      v41 = 0LL;
      CTileCacheLogoReader::Release(v24);
    }
    v25 = *(_QWORD *)(a1 + 216);
    if ( v25 )
    {
      *(_QWORD *)(v25 + 8) = a1;
      return CTileCache::Initialize(a1, a2, a3, a4, a5, a6, a7);
    }
    else
    {
      return -2147024882;
    }
  }
  return result;
}
