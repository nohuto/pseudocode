/*
 * XREFs of ?Initialize@CTileCacheTickle@@UEAAJIW4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@PEBGW4TILE_CACHE_OPEN_FLAGS@@PEAUITileCache@@@Z @ 0x18031B9C0
 * Callers:
 *     CTileCacheTickle_CreateInstance @ 0x180321788 (CTileCacheTickle_CreateInstance.c)
 * Callees:
 *     ?Initialize@CTileCache@@UEAAJIW4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@PEBGW4TILE_CACHE_OPEN_FLAGS@@PEAUITileCache@@@Z @ 0x180102830 (-Initialize@CTileCache@@UEAAJIW4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@PEBGW4TILE_CACHE_OPE.c)
 *     ?s_GetScaledTileMetrics@@YAXW4TILE_DUI_TEMPLATE@@W4TILE_LAYOUT_SIZE@@W4DEVICE_SCALE_FACTOR@@W4TILE_ZOOM_LEVEL@@_N4PEAUTILE_METRICS@@@Z @ 0x1801123BC (-s_GetScaledTileMetrics@@YAXW4TILE_DUI_TEMPLATE@@W4TILE_LAYOUT_SIZE@@W4DEVICE_SCALE_FACTOR@@W4TI.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$Make@VCTileCacheTickleReader@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTileCacheTickleReader@@@12@XZ @ 0x180318344 (--$Make@VCTileCacheTickleReader@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCTileCacheTickleReader@@.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCTileCacheTickleRWBase@@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@QEAA@XZ @ 0x18031857C (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCTileCacheTickleRWBase@@VNil@Details@.c)
 *     ?Release@CTileCacheTickleReader@@UEAAKXZ @ 0x18031D040 (-Release@CTileCacheTickleReader@@UEAAKXZ.c)
 *     ?Release@CTileCacheTickleWriter@@UEAAKXZ @ 0x18031D0F0 (-Release@CTileCacheTickleWriter@@UEAAKXZ.c)
 */

__int64 __fastcall CTileCacheTickle::Initialize(
        __int64 a1,
        int a2,
        unsigned int a3,
        int a4,
        LPCWSTR a5,
        int a6,
        struct ITileCache *a7)
{
  _QWORD *v11; // rdi
  _QWORD *v12; // rax
  _QWORD *v13; // rbx
  CTileCacheTickleWriter *v14; // rcx
  __int64 v15; // rax
  CTileCacheTickleReader **v16; // rax
  CTileCacheTickleReader *v17; // rdx
  CTileCacheTickleReader *v18; // rcx
  CTileCacheTickleReader *v19; // rcx
  __int64 v20; // rax
  _BYTE v22[72]; // [rsp+40h] [rbp-71h] BYREF
  int v23; // [rsp+88h] [rbp-29h]
  int v24; // [rsp+8Ch] [rbp-25h]
  int v25; // [rsp+90h] [rbp-21h]
  int v26; // [rsp+94h] [rbp-1Dh]
  int v27; // [rsp+98h] [rbp-19h]
  int v28; // [rsp+9Ch] [rbp-15h]
  char v29; // [rsp+C0h] [rbp+Fh] BYREF
  CTileCacheTickleReader *v30; // [rsp+100h] [rbp+4Fh] BYREF

  s_GetScaledTileMetrics((CLauncherSettings *)2, 0, a3, 0, 0, 0, (__int64)v22);
  *(_DWORD *)(a1 + 216) = v25 - v23;
  *(_DWORD *)(a1 + 220) = v26 - v24;
  s_GetScaledTileMetrics((CLauncherSettings *)2, 1, a3, 0, 0, 0, (__int64)v22);
  *(_DWORD *)(a1 + 224) = v25 - v23;
  *(_DWORD *)(a1 + 228) = v26 - v24;
  *(_DWORD *)(a1 + 240) = v27;
  *(_DWORD *)(a1 + 244) = v28;
  s_GetScaledTileMetrics((CLauncherSettings *)2, 2, a3, 0, 0, 0, (__int64)v22);
  v11 = 0LL;
  *(_DWORD *)(a1 + 232) = v25 - v23;
  *(_DWORD *)(a1 + 236) = v26 - v24;
  v12 = operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
  v13 = v12;
  if ( v12 )
  {
    memset(v12, 0, 0x30uLL);
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CTileCacheTickleRWBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CTileCacheTickleRWBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>((CTileCacheTickleRWBase *)v12);
    v11 = v13;
    *v13 = &CTileCacheTickleWriter::`vftable';
  }
  v14 = *(CTileCacheTickleWriter **)(a1 + 200);
  *(_QWORD *)(a1 + 200) = v11;
  if ( v14 )
    CTileCacheTickleWriter::Release(v14);
  v15 = *(_QWORD *)(a1 + 200);
  if ( !v15 )
    return 2147942414LL;
  *(_QWORD *)(v15 + 24) = a1;
  v16 = Microsoft::WRL::Details::Make<CTileCacheTickleReader>(&v30);
  v17 = 0LL;
  if ( &v29 != (char *)v16 )
  {
    v17 = *v16;
    *v16 = 0LL;
  }
  v18 = *(CTileCacheTickleReader **)(a1 + 208);
  *(_QWORD *)(a1 + 208) = v17;
  if ( v18 )
    CTileCacheTickleReader::Release(v18);
  v19 = v30;
  if ( v30 )
  {
    v30 = 0LL;
    CTileCacheTickleReader::Release(v19);
  }
  v20 = *(_QWORD *)(a1 + 208);
  if ( !v20 )
    return 2147942414LL;
  *(_QWORD *)(v20 + 24) = a1;
  return CTileCache::Initialize(a1, a2, a3, a4, a5, a6, a7);
}
