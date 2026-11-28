/*
 * XREFs of ?_DetermineAvailableTickleCachedData@CLiveTileDataProvider@@AEAAJPEBGPEAUITileItem@@W4PUBLISH_FLAGS@@PEAW43@@Z @ 0x180329E50
 * Callers:
 *     ?_DetermineAvailableStartViewCachedData@CLiveTileDataProvider@@AEAAXPEBGPEAUITileItem@@W4PUBLISH_FLAGS@@PEAW43@@Z @ 0x180329CF8 (-_DetermineAvailableStartViewCachedData@CLiveTileDataProvider@@AEAAXPEBGPEAUITileItem@@W4PUBLISH.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?TileCacheValueFromTileSize@TileUtils@@YA?AW4TILE_CACHE_VALID_CONTENTS@@W4TILE_LAYOUT_SIZE@@@Z @ 0x1803240F4 (-TileCacheValueFromTileSize@TileUtils@@YA-AW4TILE_CACHE_VALID_CONTENTS@@W4TILE_LAYOUT_SIZE@@@Z.c)
 *     IsFileTimeExpired @ 0x1803274D8 (IsFileTimeExpired.c)
 */

__int64 __fastcall CLiveTileDataProvider::_DetermineAvailableTickleCachedData(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int16 a4,
        _DWORD *a5)
{
  __int64 v10; // rdi
  int v11; // esi
  int v12; // eax
  int v13; // eax
  unsigned int v14; // [rsp+20h] [rbp-30h] BYREF
  __int64 v15; // [rsp+28h] [rbp-28h] BYREF
  int v16; // [rsp+30h] [rbp-20h] BYREF
  int v17; // [rsp+34h] [rbp-1Ch] BYREF
  unsigned int v18; // [rsp+38h] [rbp-18h] BYREF
  int v19; // [rsp+3Ch] [rbp-14h] BYREF
  int v20; // [rsp+40h] [rbp-10h] BYREF
  unsigned int v21; // [rsp+44h] [rbp-Ch] BYREF
  FILETIME FileTime1; // [rsp+48h] [rbp-8h] BYREF
  unsigned int v23; // [rsp+90h] [rbp+40h] BYREF

  if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)a3 + 112LL))(a3) )
    return 0LL;
  v15 = 0LL;
  v10 = *(_QWORD *)(a1 + 88);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
  v11 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v10 + 88LL))(v10, &v15);
  if ( v11 >= 0 )
  {
    v11 = (*(__int64 (__fastcall **)(__int64, __int64, unsigned int *))(*(_QWORD *)v15 + 80LL))(v15, a2, &v23);
    if ( v11 >= 0 )
    {
      v14 = 0;
      v11 = (*(__int64 (__fastcall **)(__int64, _QWORD, unsigned int *))(*(_QWORD *)v15 + 288LL))(v15, v23, &v14);
      if ( v11 >= 0 )
      {
        if ( v14 )
        {
          if ( (a4 & 0x200) != 0 )
          {
            v12 = 0;
            v16 = 0;
          }
          else
          {
            v12 = 1;
            v16 = 1;
            if ( (a4 & 0x100) != 0 )
            {
              v11 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, int *))(*(_QWORD *)v15 + 360LL))(
                      v15,
                      v23,
                      v14,
                      &v16);
              v12 = v16;
            }
          }
          if ( v11 >= 0 )
          {
            if ( v12 )
            {
              v11 = (*(__int64 (__fastcall **)(__int64, _QWORD, int *))(*(_QWORD *)v15 + 96LL))(v15, v23, &v19);
              if ( v11 >= 0 )
              {
                if ( v19 )
                {
                  v11 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, int *))(*(_QWORD *)v15 + 320LL))(
                          v15,
                          v23,
                          v14,
                          &v17);
                  if ( v11 >= 0 )
                  {
                    v11 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a3 + 160LL))(a3, &v20);
                    if ( v11 >= 0 )
                    {
                      v13 = TileUtils::TileCacheValueFromTileSize(v20);
                      if ( (v17 & v13) == v13 )
                      {
                        (*(void (__fastcall **)(__int64, _QWORD, _QWORD, FILETIME *))(*(_QWORD *)v15 + 256LL))(
                          v15,
                          v23,
                          v14,
                          &FileTime1);
                        if ( !IsFileTimeExpired(&FileTime1) )
                        {
                          (*(void (__fastcall **)(__int64, FILETIME *))(*(_QWORD *)a3 + 584LL))(a3, &FileTime1);
                          (*(void (__fastcall **)(__int64, _QWORD, _QWORD, unsigned int *))(*(_QWORD *)v15 + 240LL))(
                            v15,
                            v23,
                            v14,
                            &v21);
                          (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a3 + 320LL))(a3, v21);
                          (*(void (__fastcall **)(__int64, _QWORD, _QWORD, unsigned int *))(*(_QWORD *)v15 + 336LL))(
                            v15,
                            v23,
                            v14,
                            &v18);
                          (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a3 + 640LL))(a3, v18);
                          (*(void (__fastcall **)(__int64))(*(_QWORD *)a3 + 544LL))(a3);
                          *a5 |= 0x10u;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
  return (unsigned int)v11;
}
