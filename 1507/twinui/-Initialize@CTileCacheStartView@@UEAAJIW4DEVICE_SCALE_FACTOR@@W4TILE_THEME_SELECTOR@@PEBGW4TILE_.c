/*
 * XREFs of ?Initialize@CTileCacheStartView@@UEAAJIW4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@PEBGW4TILE_CACHE_OPEN_FLAGS@@PEAUITileCache@@@Z @ 0x18031B620
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Initialize@CTileCache@@UEAAJIW4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@PEBGW4TILE_CACHE_OPEN_FLAGS@@PEAUITileCache@@@Z @ 0x180102830 (-Initialize@CTileCache@@UEAAJIW4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@PEBGW4TILE_CACHE_OPE.c)
 *     ?s_GetScaledTileMetrics@@YAXW4TILE_DUI_TEMPLATE@@W4TILE_LAYOUT_SIZE@@W4DEVICE_SCALE_FACTOR@@W4TILE_ZOOM_LEVEL@@_N4PEAUTILE_METRICS@@@Z @ 0x1801123BC (-s_GetScaledTileMetrics@@YAXW4TILE_DUI_TEMPLATE@@W4TILE_LAYOUT_SIZE@@W4DEVICE_SCALE_FACTOR@@W4TI.c)
 *     ?s_CreateSharedBitmap@@YAJIIPEAPEAUISharedBitmap@@PEAPEAX@Z @ 0x1801366D8 (-s_CreateSharedBitmap@@YAJIIPEAPEAUISharedBitmap@@PEAPEAX@Z.c)
 *     ??$Make@VCTileCacheStartViewReader@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTileCacheStartViewReader@@@12@XZ @ 0x18031825C (--$Make@VCTileCacheStartViewReader@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCTileCacheStartViewRe.c)
 *     ??$Make@VCTileCacheStartViewWriter@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTileCacheStartViewWriter@@@12@XZ @ 0x1803182D0 (--$Make@VCTileCacheStartViewWriter@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCTileCacheStartViewWr.c)
 *     ?Release@CTileCacheStartViewReader@@UEAAKXZ @ 0x18031CE90 (-Release@CTileCacheStartViewReader@@UEAAKXZ.c)
 *     ?Release@CTileCacheStartViewWriter@@UEAAKXZ @ 0x18031CF60 (-Release@CTileCacheStartViewWriter@@UEAAKXZ.c)
 */

int __fastcall CTileCacheStartView::Initialize(
        __int64 a1,
        int a2,
        unsigned int a3,
        int a4,
        LPCWSTR a5,
        int a6,
        struct ITileCache *a7)
{
  int result; // eax
  CTileCacheStartViewWriter **started; // rax
  CTileCacheStartViewWriter *v13; // rdx
  CTileCacheStartViewWriter *v14; // rcx
  CTileCacheStartViewWriter *v15; // rcx
  __int64 v16; // rax
  CTileCacheStartViewReader **v17; // rax
  CTileCacheStartViewReader *v18; // rdx
  CTileCacheStartViewReader *v19; // rcx
  CTileCacheStartViewReader *v20; // rcx
  __int64 v21; // rax
  _BYTE v22[16]; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v23[72]; // [rsp+50h] [rbp-B0h] BYREF
  int v24; // [rsp+98h] [rbp-68h]
  int v25; // [rsp+9Ch] [rbp-64h]
  int v26; // [rsp+A0h] [rbp-60h]
  int v27; // [rsp+A4h] [rbp-5Ch]
  int v28; // [rsp+A8h] [rbp-58h]
  int v29; // [rsp+ACh] [rbp-54h]
  _BYTE v30[24]; // [rsp+D0h] [rbp-30h] BYREF
  int v31; // [rsp+E8h] [rbp-18h]
  int v32; // [rsp+ECh] [rbp-14h]
  int v33; // [rsp+F0h] [rbp-10h]
  int v34; // [rsp+F4h] [rbp-Ch]
  int v35; // [rsp+118h] [rbp+18h]
  int v36; // [rsp+11Ch] [rbp+1Ch]
  int v37; // [rsp+120h] [rbp+20h]
  int v38; // [rsp+124h] [rbp+24h]
  _BYTE v39[72]; // [rsp+150h] [rbp+50h] BYREF
  int v40; // [rsp+198h] [rbp+98h]
  int v41; // [rsp+19Ch] [rbp+9Ch]
  int v42; // [rsp+1A0h] [rbp+A0h]
  int v43; // [rsp+1A4h] [rbp+A4h]
  _BYTE v44[24]; // [rsp+1D0h] [rbp+D0h] BYREF
  int v45; // [rsp+1E8h] [rbp+E8h]
  int v46; // [rsp+1ECh] [rbp+ECh]
  int v47; // [rsp+1F0h] [rbp+F0h]
  int v48; // [rsp+1F4h] [rbp+F4h]
  _BYTE v49[24]; // [rsp+250h] [rbp+150h] BYREF
  int v50; // [rsp+268h] [rbp+168h]
  int v51; // [rsp+26Ch] [rbp+16Ch]
  int v52; // [rsp+270h] [rbp+170h]
  int v53; // [rsp+274h] [rbp+174h]
  CTileCacheStartViewReader *v54; // [rsp+300h] [rbp+200h] BYREF

  s_GetScaledTileMetrics((CLauncherSettings *)1, 0, a3, 0, 0, 0, (__int64)v44);
  s_GetScaledTileMetrics((CLauncherSettings *)1, 3, a3, 0, 0, 0, (__int64)v49);
  s_GetScaledTileMetrics((CLauncherSettings *)2, 3, a3, 0, 0, 0, (__int64)v23);
  *(_DWORD *)(a1 + 200) = v26 - v24;
  *(_DWORD *)(a1 + 204) = v27 - v25;
  s_GetScaledTileMetrics((CLauncherSettings *)2, 0, a3, 0, 0, 0, (__int64)v30);
  *(_DWORD *)(a1 + 208) = v37 - v35;
  *(_DWORD *)(a1 + 212) = v38 - v36;
  s_GetScaledTileMetrics((CLauncherSettings *)2, 1, a3, 0, 0, 0, (__int64)v23);
  *(_DWORD *)(a1 + 216) = v26 - v24;
  *(_DWORD *)(a1 + 220) = v27 - v25;
  s_GetScaledTileMetrics((CLauncherSettings *)2, 2, a3, 0, 0, 0, (__int64)v39);
  *(_DWORD *)(a1 + 224) = v42 - v40;
  *(_DWORD *)(a1 + 228) = v43 - v41;
  *(_DWORD *)(a1 + 232) = v28;
  *(_DWORD *)(a1 + 236) = v29;
  *(_DWORD *)(a1 + 240) = v33 - v31;
  *(_DWORD *)(a1 + 244) = v34 - v32;
  *(_DWORD *)(a1 + 248) = v47 - v45;
  *(_DWORD *)(a1 + 252) = v48 - v46;
  *(_DWORD *)(a1 + 256) = v52 - v50;
  *(_DWORD *)(a1 + 260) = v53 - v51;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)(a1 + 280));
  result = s_CreateSharedBitmap(
             *(_DWORD *)(a1 + 240),
             *(_DWORD *)(a1 + 244),
             (struct ISharedBitmap **)(a1 + 280),
             (void **)(a1 + 288));
  if ( result >= 0 )
  {
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)(a1 + 296));
    result = s_CreateSharedBitmap(
               *(_DWORD *)(a1 + 248),
               *(_DWORD *)(a1 + 252),
               (struct ISharedBitmap **)(a1 + 296),
               (void **)(a1 + 304));
    if ( result >= 0 )
    {
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)(a1 + 312));
      result = s_CreateSharedBitmap(
                 *(_DWORD *)(a1 + 256),
                 *(_DWORD *)(a1 + 260),
                 (struct ISharedBitmap **)(a1 + 312),
                 (void **)(a1 + 320));
      if ( result >= 0 )
      {
        started = Microsoft::WRL::Details::Make<CTileCacheStartViewWriter>(&v54);
        v13 = 0LL;
        if ( v22 != (_BYTE *)started )
        {
          v13 = *started;
          *started = 0LL;
        }
        v14 = *(CTileCacheStartViewWriter **)(a1 + 264);
        *(_QWORD *)(a1 + 264) = v13;
        if ( v14 )
          CTileCacheStartViewWriter::Release(v14);
        v15 = v54;
        if ( v54 )
        {
          v54 = 0LL;
          CTileCacheStartViewWriter::Release(v15);
        }
        v16 = *(_QWORD *)(a1 + 264);
        if ( !v16 )
          return -2147024882;
        *(_QWORD *)(v16 + 8) = a1;
        v17 = Microsoft::WRL::Details::Make<CTileCacheStartViewReader>(&v54);
        v18 = 0LL;
        if ( v22 != (_BYTE *)v17 )
        {
          v18 = *v17;
          *v17 = 0LL;
        }
        v19 = *(CTileCacheStartViewReader **)(a1 + 272);
        *(_QWORD *)(a1 + 272) = v18;
        if ( v19 )
          CTileCacheStartViewReader::Release(v19);
        v20 = v54;
        if ( v54 )
        {
          v54 = 0LL;
          CTileCacheStartViewReader::Release(v20);
        }
        v21 = *(_QWORD *)(a1 + 272);
        if ( v21 )
        {
          *(_QWORD *)(v21 + 8) = a1;
          return CTileCache::Initialize(a1, a2, a3, a4, a5, a6, a7);
        }
        else
        {
          return -2147024882;
        }
      }
    }
  }
  return result;
}
