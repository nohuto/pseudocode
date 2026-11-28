/*
 * XREFs of ?ExtractTraitsFromTileDataCore@TILE_COMMON_TRAITS@@SAJPEAUITileRenderingData@@PEAU1@@Z @ 0x180355720
 * Callers:
 *     ?ExtractTraitsFromTileData@TILE_COMMON_TRAITS@@SAJPEAUITileRenderingData@@PEAU1@@Z @ 0x1803556C8 (-ExtractTraitsFromTileData@TILE_COMMON_TRAITS@@SAJPEAUITileRenderingData@@PEAU1@@Z.c)
 *     ?UpdateTile@CZoomTileElement@@UEAAJPEAUITileRenderingDataBase@@W4TILE_ZOOM_LEVEL@@HPEAUITileTemplateFactory@@@Z @ 0x180362D80 (-UpdateTile@CZoomTileElement@@UEAAJPEAUITileRenderingDataBase@@W4TILE_ZOOM_LEVEL@@HPEAUITileTemp.c)
 * Callees:
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z @ 0x18006286C (-GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall TILE_COMMON_TRAITS::ExtractTraitsFromTileDataCore(struct ITileRenderingData *a1, LPVOID *a2)
{
  int v4; // ebp
  unsigned int v5; // eax
  int v7; // [rsp+50h] [rbp+8h] BYREF
  char v8; // [rsp+58h] [rbp+10h] BYREF

  v4 = (*(__int64 (__fastcall **)(struct ITileRenderingData *, char *))(*(_QWORD *)a1 + 64LL))(a1, (char *)a2 + 16);
  if ( v4 >= 0 )
  {
    CoTaskMemFree(*a2);
    v4 = (*(__int64 (__fastcall **)(struct ITileRenderingData *, LPVOID *))(*(_QWORD *)a1 + 24LL))(a1, a2);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(struct ITileRenderingData *, char *, char *))(*(_QWORD *)a1 + 104LL))(
             a1,
             (char *)a2 + 24,
             (char *)a2 + 40);
      if ( v4 >= 0 )
      {
        v4 = (*(__int64 (__fastcall **)(struct ITileRenderingData *, char *))(*(_QWORD *)a1 + 48LL))(
               a1,
               (char *)a2 + 20);
        if ( v4 >= 0 )
        {
          v4 = (*(__int64 (__fastcall **)(struct ITileRenderingData *, char *))(*(_QWORD *)a1 + 192LL))(
                 a1,
                 (char *)a2 + 44);
          if ( v4 >= 0 )
          {
            if ( *((_DWORD *)a2 + 10) && (unsigned int)(*((_DWORD *)a2 + 4) - 4) > 1 )
            {
              (*(void (__fastcall **)(struct ITileRenderingData *, int *, char *))(*(_QWORD *)a1 + 112LL))(a1, &v7, &v8);
              *((_DWORD *)a2 + 8) = v7 | 0xFF000000;
              *((_DWORD *)a2 + 7) = CImmersiveColor::GetColor(0xAu) | 0xFF000000;
              *((_DWORD *)a2 + 9) = CImmersiveColor::GetColor(0xDCu) | 0xFF000000;
            }
            else
            {
              (*(void (__fastcall **)(struct ITileRenderingData *, int *, char *))(*(_QWORD *)a1 + 112LL))(
                a1,
                &v7,
                (char *)a2 + 36);
              v5 = v7 | 0xFF000000;
              *((_DWORD *)a2 + 7) = v7 | 0xFF000000;
              *((_DWORD *)a2 + 8) = v5;
            }
          }
        }
      }
    }
  }
  return (unsigned int)v4;
}
