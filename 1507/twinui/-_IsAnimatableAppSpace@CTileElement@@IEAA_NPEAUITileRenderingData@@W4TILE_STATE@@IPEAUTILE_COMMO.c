/*
 * XREFs of ?_IsAnimatableAppSpace@CTileElement@@IEAA_NPEAUITileRenderingData@@W4TILE_STATE@@IPEAUTILE_COMMON_TRAITS@@@Z @ 0x18034CA04
 * Callers:
 *     ?UpdateTile@CGridTileElement@@UEAAJPEAUITileRenderingDataBase@@W4TILE_ZOOM_LEVEL@@HPEAUITileTemplateFactory@@@Z @ 0x180347DD0 (-UpdateTile@CGridTileElement@@UEAAJPEAUITileRenderingDataBase@@W4TILE_ZOOM_LEVEL@@HPEAUITileTemp.c)
 *     ?UpdateTile@CTileElement@@UEAAJPEAUITileRenderingDataBase@@W4TILE_ZOOM_LEVEL@@HPEAUITileTemplateFactory@@@Z @ 0x18034C460 (-UpdateTile@CTileElement@@UEAAJPEAUITileRenderingDataBase@@W4TILE_ZOOM_LEVEL@@HPEAUITileTemplate.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??1TILE_COMMON_TRAITS@@QEAA@XZ @ 0x180345A18 (--1TILE_COMMON_TRAITS@@QEAA@XZ.c)
 *     ?ExtractTraitsFromTileData@TILE_COMMON_TRAITS@@SAJPEAUITileRenderingData@@PEAU1@@Z @ 0x1803556C8 (-ExtractTraitsFromTileData@TILE_COMMON_TRAITS@@SAJPEAUITileRenderingData@@PEAU1@@Z.c)
 */

char __fastcall CTileElement::_IsAnimatableAppSpace(
        _BYTE *a1,
        struct ITileRenderingData *a2,
        char a3,
        int a4,
        __int128 *a5)
{
  char v5; // di
  __int128 *v10; // rsi
  __int128 v12; // [rsp+20h] [rbp-30h] BYREF
  int v13; // [rsp+30h] [rbp-20h]
  int v14; // [rsp+38h] [rbp-18h]
  int v15; // [rsp+3Ch] [rbp-14h]
  __int64 v16; // [rsp+40h] [rbp-10h]
  __int64 v17; // [rsp+48h] [rbp-8h]
  unsigned int v18; // [rsp+80h] [rbp+30h] BYREF

  v5 = 0;
  if ( a1[493] )
  {
    v10 = a5;
    v13 = 0;
    v14 = 100;
    v15 = 0xFFFFFF;
    v16 = 0xFFFFFFLL;
    v17 = 0LL;
    v12 = 0LL;
    if ( a5
      || (v10 = &v12, (int)TILE_COMMON_TRAITS::ExtractTraitsFromTileData(a2, (struct TILE_COMMON_TRAITS *)&v12) >= 0) )
    {
      if ( (a3 & 0x68) != 0
        && (*(int (__fastcall **)(struct ITileRenderingData *, unsigned int *))(*(_QWORD *)a2 + 176LL))(a2, &v18) >= 0
        && *((_DWORD *)v10 + 4) == 2
        && a4 != v18
        && !(*(unsigned __int8 (__fastcall **)(_BYTE *, _QWORD))(*(_QWORD *)a1 + 424LL))(a1, v18) )
      {
        v5 = 1;
      }
    }
    TILE_COMMON_TRAITS::~TILE_COMMON_TRAITS((LPVOID *)&v12);
  }
  return v5;
}
