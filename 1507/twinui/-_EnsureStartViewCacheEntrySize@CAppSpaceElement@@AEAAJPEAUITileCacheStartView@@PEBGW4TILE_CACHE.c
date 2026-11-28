/*
 * XREFs of ?_EnsureStartViewCacheEntrySize@CAppSpaceElement@@AEAAJPEAUITileCacheStartView@@PEBGW4TILE_CACHE_VALID_CONTENTS@@PEAUITileRenderingData@@@Z @ 0x1803521B4
 * Callers:
 *     ?_CopyEntryBetweenCaches@CAppSpaceElement@@AEAAJPEAUITileCacheStartView@@0_N@Z @ 0x180350600 (-_CopyEntryBetweenCaches@CAppSpaceElement@@AEAAJPEAUITileCacheStartView@@0_N@Z.c)
 *     ?_CopyToStartViewCache@CAppSpaceElement@@AEAAJPEAUITileRenderingData@@W4TILE_LAYOUT_SIZE@@_NAEBUTILE_COMMON_TRAITS@@W4TILE_BRANDING@@PEAVElement@DirectUI@@PEBG26@Z @ 0x1803512B8 (-_CopyToStartViewCache@CAppSpaceElement@@AEAAJPEAUITileRenderingData@@W4TILE_LAYOUT_SIZE@@_NAEBU.c)
 *     ?_EnsureStartViewCacheEntrySize@CAppSpaceElement@@AEAAJPEBGW4TILE_CACHE_VALID_CONTENTS@@PEAUITileRenderingData@@@Z @ 0x1803523CC (-_EnsureStartViewCacheEntrySize@CAppSpaceElement@@AEAAJPEBGW4TILE_CACHE_VALID_CONTENTS@@PEAUITil.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?GetThumbnailCacheIdFromShellItem@TileUtils@@YAJPEAUIShellItem@@PEA_K@Z @ 0x180323E24 (-GetThumbnailCacheIdFromShellItem@TileUtils@@YAJPEAUIShellItem@@PEA_K@Z.c)
 */

__int64 __fastcall CAppSpaceElement::_EnsureStartViewCacheEntrySize(
        __int64 a1,
        __int64 *a2,
        __int64 a3,
        unsigned int a4,
        __int64 a5)
{
  __int64 v5; // rax
  int ThumbnailCacheIdFromShellItem; // esi
  char v10; // r15
  __int64 v11; // rdi
  unsigned __int64 *v12; // r8
  int v14; // [rsp+20h] [rbp-20h] BYREF
  TileUtils *v15; // [rsp+28h] [rbp-18h] BYREF
  struct IShellItem v16; // [rsp+30h] [rbp-10h] BYREF
  __int64 v17; // [rsp+70h] [rbp+30h] BYREF
  int v18; // [rsp+78h] [rbp+38h] BYREF

  v17 = a1;
  v5 = *a2;
  v18 = 0;
  LODWORD(v17) = 0;
  if ( (*(int (__fastcall **)(__int64 *, __int64, __int64 *))(v5 + 80))(a2, a3, &v17) < 0 )
    goto LABEL_7;
  if ( (*(int (__fastcall **)(__int64 *, _QWORD, int *))(*a2 + 152))(a2, (unsigned int)v17, &v18) < 0 )
    goto LABEL_7;
  ThumbnailCacheIdFromShellItem = (*(__int64 (__fastcall **)(__int64 *, _QWORD, _QWORD, int *))(*a2 + 160))(
                                    a2,
                                    (unsigned int)v17,
                                    a4,
                                    &v14);
  if ( ThumbnailCacheIdFromShellItem < 0 )
    goto LABEL_7;
  if ( !v14 )
    ThumbnailCacheIdFromShellItem = -2147024809;
  if ( ThumbnailCacheIdFromShellItem < 0 )
  {
LABEL_7:
    v10 = 0;
    if ( (((unsigned __int16)a4 ^ (unsigned __int16)v18) & 0x7800) != 0 )
      v10 = 1;
    else
      a4 |= v18;
    ThumbnailCacheIdFromShellItem = (*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD, __int64 *))(*a2 + 144))(
                                      a2,
                                      a3,
                                      a4,
                                      &v17);
    if ( ThumbnailCacheIdFromShellItem < 0 )
      return (unsigned int)ThumbnailCacheIdFromShellItem;
    if ( v10 )
    {
      ThumbnailCacheIdFromShellItem = (*(__int64 (__fastcall **)(__int64 *, _QWORD, int *))(*a2 + 152))(
                                        a2,
                                        (unsigned int)v17,
                                        &v18);
      if ( ThumbnailCacheIdFromShellItem < 0 )
        return (unsigned int)ThumbnailCacheIdFromShellItem;
      (*(void (__fastcall **)(__int64 *, _QWORD, _QWORD, _QWORD))(*a2 + 320))(a2, (unsigned int)v17, 0LL, v18 & 0x3FC1A);
    }
  }
  v11 = a5;
  if ( a5 )
  {
    ThumbnailCacheIdFromShellItem = (*(__int64 (__fastcall **)(__int64 *, _QWORD, int *))(*a2 + 328))(
                                      a2,
                                      (unsigned int)v17,
                                      &v14);
    if ( ThumbnailCacheIdFromShellItem >= 0 && (v14 & 0x20) == 0 )
    {
      v16.lpVtbl = 0LL;
      v15 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
      ThumbnailCacheIdFromShellItem = (*(__int64 (__fastcall **)(__int64, GUID *, TileUtils **))(*(_QWORD *)v11 + 32LL))(
                                        v11,
                                        &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                        &v15);
      if ( ThumbnailCacheIdFromShellItem >= 0 )
      {
        ThumbnailCacheIdFromShellItem = TileUtils::GetThumbnailCacheIdFromShellItem(v15, (LARGE_INTEGER *)&v16, v12);
        if ( ThumbnailCacheIdFromShellItem >= 0 )
          ThumbnailCacheIdFromShellItem = (*(__int64 (__fastcall **)(__int64 *, _QWORD, struct IShellItemVtbl *))(*a2 + 216))(
                                            a2,
                                            (unsigned int)v17,
                                            v16.lpVtbl);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
    }
  }
  return (unsigned int)ThumbnailCacheIdFromShellItem;
}
