/*
 * XREFs of ?_DetermineAvailableDefaultCachedData@CLiveTileDataProvider@@AEAAJPEBGPEAUITileItem@@W4PUBLISH_FLAGS@@PEAW43@@Z @ 0x18032924C
 * Callers:
 *     ?_DetermineAvailableStartViewCachedData@CLiveTileDataProvider@@AEAAXPEBGPEAUITileItem@@W4PUBLISH_FLAGS@@PEAW43@@Z @ 0x180329CF8 (-_DetermineAvailableStartViewCachedData@CLiveTileDataProvider@@AEAAXPEBGPEAUITileItem@@W4PUBLISH.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?TileCacheValueFromTileSize@TileUtils@@YA?AW4TILE_CACHE_VALID_CONTENTS@@W4TILE_LAYOUT_SIZE@@@Z @ 0x1803240F4 (-TileCacheValueFromTileSize@TileUtils@@YA-AW4TILE_CACHE_VALID_CONTENTS@@W4TILE_LAYOUT_SIZE@@@Z.c)
 */

__int64 __fastcall CLiveTileDataProvider::_DetermineAvailableDefaultCachedData(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int16 a4,
        _DWORD *a5)
{
  __int64 v5; // rdi
  int v9; // esi
  BOOL v10; // eax
  int v11; // eax
  BOOL v13; // [rsp+20h] [rbp-20h] BYREF
  int v14; // [rsp+24h] [rbp-1Ch] BYREF
  int v15; // [rsp+28h] [rbp-18h] BYREF
  int v16; // [rsp+2Ch] [rbp-14h] BYREF
  unsigned int v17; // [rsp+30h] [rbp-10h] BYREF
  __int64 v18; // [rsp+38h] [rbp-8h] BYREF
  unsigned int v19; // [rsp+70h] [rbp+30h] BYREF

  v5 = *(_QWORD *)(a1 + 88);
  v18 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  v9 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v5 + 72LL))(v5, &v18);
  if ( v9 >= 0 )
  {
    v9 = (*(__int64 (__fastcall **)(__int64, __int64, unsigned int *))(*(_QWORD *)v18 + 80LL))(v18, a2, &v19);
    if ( v9 >= 0 )
    {
      v10 = (a4 & 0x200) == 0;
      v13 = v10;
      if ( (a4 & 0x100) != 0 && (a4 & 0x200) == 0 )
      {
        v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, BOOL *))(*(_QWORD *)v18 + 368LL))(v18, v19, &v13);
        v10 = v13;
      }
      if ( v9 >= 0 )
      {
        if ( v10 )
        {
          v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, int *))(*(_QWORD *)v18 + 328LL))(v18, v19, &v15);
          if ( v9 >= 0 )
          {
            v9 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a3 + 160LL))(a3, &v14);
            if ( v9 >= 0 )
            {
              v11 = TileUtils::TileCacheValueFromTileSize(v14);
              if ( (v15 & v11) == v11 )
              {
                v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, int *))(*(_QWORD *)v18 + 96LL))(v18, v19, &v16);
                if ( v9 >= 0 )
                {
                  if ( v16 )
                  {
                    (*(void (__fastcall **)(__int64, _QWORD, unsigned int *))(*(_QWORD *)v18 + 344LL))(v18, v19, &v17);
                    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a3 + 640LL))(a3, v17);
                    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a3 + 320LL))(a3, 0LL);
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)a3 + 480LL))(a3);
                    (*(void (__fastcall **)(__int64, const FILETIME *))(*(_QWORD *)a3 + 584LL))(a3, &stru_180691268);
                    *a5 |= 8u;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  return (unsigned int)v9;
}
