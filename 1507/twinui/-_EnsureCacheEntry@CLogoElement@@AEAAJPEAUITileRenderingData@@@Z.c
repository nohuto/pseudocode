/*
 * XREFs of ?_EnsureCacheEntry@CLogoElement@@AEAAJPEAUITileRenderingData@@@Z @ 0x18035F2E4
 * Callers:
 *     ?_CopyLogoToCache@CLogoElement@@AEAAJAEBUTILE_COMMON_TRAITS@@AEBUTILE_METRICS@@PEAUITileRenderingData@@PEAUISharedBitmap@@@Z @ 0x18035F170 (-_CopyLogoToCache@CLogoElement@@AEAAJAEBUTILE_COMMON_TRAITS@@AEBUTILE_METRICS@@PEAUITileRenderin.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?GetThumbnailCacheIdFromShellItem@TileUtils@@YAJPEAUIShellItem@@PEA_K@Z @ 0x180323E24 (-GetThumbnailCacheIdFromShellItem@TileUtils@@YAJPEAUIShellItem@@PEA_K@Z.c)
 *     ?TileCacheMinimalEntryFlagsFromTileSize@TileUtils@@YA?AW4TILE_CACHE_VALID_CONTENTS@@W4TILE_DUI_TEMPLATE@@W4TILE_LAYOUT_SIZE@@@Z @ 0x180324098 (-TileCacheMinimalEntryFlagsFromTileSize@TileUtils@@YA-AW4TILE_CACHE_VALID_CONTENTS@@W4TILE_DUI_T.c)
 */

__int64 __fastcall CLogoElement::_EnsureCacheEntry(CLogoElement *this, struct ITileRenderingData *a2)
{
  int ThumbnailCacheIdFromShellItem; // ebx
  __int64 v5; // rdi
  __int64 v6; // rbx
  __int64 v7; // r14
  __int64 v8; // r8
  __int64 v9; // rdi
  int v10; // eax
  int v11; // esi
  unsigned __int64 *v12; // r8
  __int64 v13; // rdi
  unsigned __int64 *v14; // r8
  TileUtils *v16; // [rsp+20h] [rbp-10h] BYREF
  struct IShellItem v17; // [rsp+28h] [rbp-8h] BYREF
  unsigned int v18; // [rsp+70h] [rbp+40h] BYREF
  unsigned int v19; // [rsp+80h] [rbp+50h] BYREF
  __int64 v20; // [rsp+88h] [rbp+58h] BYREF

  ThumbnailCacheIdFromShellItem = 0;
  if ( (unsigned int)(*((_DWORD *)this + 53) - 1) <= 1 && !*((_DWORD *)this + 54) )
  {
    v5 = *((_QWORD *)this + 24);
    v20 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
    ThumbnailCacheIdFromShellItem = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v5 + 48LL))(v5, &v20);
    if ( ThumbnailCacheIdFromShellItem < 0 )
      goto LABEL_20;
    ThumbnailCacheIdFromShellItem = (*(__int64 (__fastcall **)(__int64, _QWORD, unsigned int *))(*(_QWORD *)v20 + 80LL))(
                                      v20,
                                      *((_QWORD *)this + 25),
                                      &v18);
    if ( ThumbnailCacheIdFromShellItem >= 0 )
    {
      if ( *((_DWORD *)this + 53) != 1 )
        goto LABEL_13;
      v11 = 256;
      if ( *((_DWORD *)this + 55) == 3 )
        v11 = 512;
      ThumbnailCacheIdFromShellItem = (*(__int64 (__fastcall **)(__int64, _QWORD, unsigned int *))(*(_QWORD *)v20 + 152LL))(
                                        v20,
                                        v18,
                                        &v19);
      if ( ThumbnailCacheIdFromShellItem < 0 )
      {
LABEL_20:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
        if ( ThumbnailCacheIdFromShellItem < 0 )
          return (unsigned int)ThumbnailCacheIdFromShellItem;
        goto LABEL_21;
      }
      if ( (v11 & v19) == v11 )
      {
LABEL_13:
        if ( ThumbnailCacheIdFromShellItem >= 0 )
        {
          ThumbnailCacheIdFromShellItem = (*(__int64 (__fastcall **)(__int64, _QWORD, unsigned int *))(*(_QWORD *)v20 + 328LL))(
                                            v20,
                                            v18,
                                            &v19);
          if ( ThumbnailCacheIdFromShellItem >= 0 && (v19 & 0x20) == 0 )
          {
            v17.lpVtbl = 0LL;
            v16 = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
            ThumbnailCacheIdFromShellItem = (*(__int64 (__fastcall **)(struct ITileRenderingData *, GUID *, TileUtils **))(*(_QWORD *)a2 + 32LL))(
                                              a2,
                                              &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                              &v16);
            if ( ThumbnailCacheIdFromShellItem >= 0 )
            {
              ThumbnailCacheIdFromShellItem = TileUtils::GetThumbnailCacheIdFromShellItem(
                                                v16,
                                                (LARGE_INTEGER *)&v17,
                                                v12);
              if ( ThumbnailCacheIdFromShellItem >= 0 )
                ThumbnailCacheIdFromShellItem = (*(__int64 (__fastcall **)(__int64, _QWORD, struct IShellItemVtbl *))(*(_QWORD *)v20 + 216LL))(
                                                  v20,
                                                  v18,
                                                  v17.lpVtbl);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
          }
        }
        goto LABEL_20;
      }
      v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, unsigned int *))(*(_QWORD *)v20 + 144LL))(
              v20,
              *((_QWORD *)this + 25),
              v11 | v19,
              &v18);
    }
    else
    {
      v6 = v20;
      v7 = *((_QWORD *)this + 25);
      v9 = (unsigned int)TileUtils::TileCacheMinimalEntryFlagsFromTileSize(
                           *((_DWORD *)this + 53),
                           *((_DWORD *)this + 55));
      v10 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, unsigned int *))(v8 + 144))(v6, v7, v9, &v18);
    }
    ThumbnailCacheIdFromShellItem = v10;
    goto LABEL_13;
  }
LABEL_21:
  if ( (unsigned int)(*((_DWORD *)this + 53) - 4) <= 1 || *((_DWORD *)this + 54) )
  {
    v20 = 0LL;
    v13 = *((_QWORD *)this + 24);
    Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v20);
    ThumbnailCacheIdFromShellItem = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v13 + 96LL))(v13, &v20);
    if ( ThumbnailCacheIdFromShellItem >= 0 )
    {
      if ( (*(int (__fastcall **)(__int64, _QWORD, unsigned int *))(*(_QWORD *)v20 + 80LL))(
             v20,
             *((_QWORD *)this + 25),
             &v18) >= 0
        || (ThumbnailCacheIdFromShellItem = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, unsigned int *))(*(_QWORD *)v20 + 144LL))(
                                              v20,
                                              *((_QWORD *)this + 25),
                                              96LL,
                                              &v18),
            ThumbnailCacheIdFromShellItem >= 0) )
      {
        ThumbnailCacheIdFromShellItem = (*(__int64 (__fastcall **)(__int64, _QWORD, unsigned int *))(*(_QWORD *)v20 + 216LL))(
                                          v20,
                                          v18,
                                          &v19);
        if ( ThumbnailCacheIdFromShellItem >= 0 && (v19 & 0x20) == 0 )
        {
          v17.lpVtbl = 0LL;
          v16 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
          ThumbnailCacheIdFromShellItem = (*(__int64 (__fastcall **)(struct ITileRenderingData *, GUID *, TileUtils **))(*(_QWORD *)a2 + 32LL))(
                                            a2,
                                            &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                            &v16);
          if ( ThumbnailCacheIdFromShellItem >= 0 )
          {
            ThumbnailCacheIdFromShellItem = TileUtils::GetThumbnailCacheIdFromShellItem(v16, (LARGE_INTEGER *)&v17, v14);
            if ( ThumbnailCacheIdFromShellItem >= 0 )
              ThumbnailCacheIdFromShellItem = (*(__int64 (__fastcall **)(__int64, _QWORD, struct IShellItemVtbl *))(*(_QWORD *)v20 + 200LL))(
                                                v20,
                                                v18,
                                                v17.lpVtbl);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
        }
      }
    }
    Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v20);
  }
  return (unsigned int)ThumbnailCacheIdFromShellItem;
}
