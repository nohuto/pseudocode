/*
 * XREFs of ?_ShouldAnimateBadge@CGridTileElement@@AEAA_NAEBUtagRECT@@@Z @ 0x180348AAC
 * Callers:
 *     ?StartAnimation@CGridTileElement@@UEAAJAEBUtagRECT@@_N@Z @ 0x180347C10 (-StartAnimation@CGridTileElement@@UEAAJAEBUtagRECT@@_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ??1TILE_COMMON_TRAITS@@QEAA@XZ @ 0x180345A18 (--1TILE_COMMON_TRAITS@@QEAA@XZ.c)
 *     ?_GetTileMetrics@CTileElement@@IEAAJPEAUITileRenderingData@@AEBUTILE_COMMON_TRAITS@@PEAUTILE_METRICS@@@Z @ 0x18034C8D8 (-_GetTileMetrics@CTileElement@@IEAAJPEAUITileRenderingData@@AEBUTILE_COMMON_TRAITS@@PEAUTILE_MET.c)
 *     ?ExtractTraitsFromTileData@TILE_COMMON_TRAITS@@SAJPEAUITileRenderingData@@PEAU1@@Z @ 0x1803556C8 (-ExtractTraitsFromTileData@TILE_COMMON_TRAITS@@SAJPEAUITileRenderingData@@PEAU1@@Z.c)
 *     ?DUI_MapElementRect@@YAXPEAVElement@DirectUI@@0W4DUI_COORDINATES_SYSTEM@@PEBUtagRECT@@PEAU4@@Z @ 0x180547120 (-DUI_MapElementRect@@YAXPEAVElement@DirectUI@@0W4DUI_COORDINATES_SYSTEM@@PEBUtagRECT@@PEAU4@@Z.c)
 */

bool __fastcall CGridTileElement::_ShouldAnimateBadge(CGridTileElement *this, const struct tagRECT *a2)
{
  bool v3; // bl
  struct ITileRenderingData *v4; // rcx
  CTileElement *v6; // rcx
  __int64 v7; // r8
  __int64 v8; // rcx
  __int128 v10; // [rsp+38h] [rbp-79h] BYREF
  int v11; // [rsp+48h] [rbp-69h]
  int v12; // [rsp+50h] [rbp-61h]
  int v13; // [rsp+54h] [rbp-5Dh]
  __int64 v14; // [rsp+58h] [rbp-59h]
  __int64 v15; // [rsp+60h] [rbp-51h]
  _BYTE v16[56]; // [rsp+68h] [rbp-49h] BYREF
  _BYTE v17[72]; // [rsp+A0h] [rbp-11h] BYREF
  __int128 v18; // [rsp+E8h] [rbp+37h] BYREF

  v3 = 0;
  v4 = (struct ITileRenderingData *)*((_QWORD *)this + 97);
  if ( v4 )
  {
    v11 = 0;
    v13 = 0xFFFFFF;
    v14 = 0xFFFFFFLL;
    v10 = 0LL;
    v12 = 100;
    v15 = 0LL;
    if ( (int)TILE_COMMON_TRAITS::ExtractTraitsFromTileData(v4, (struct TILE_COMMON_TRAITS *)&v10) >= 0
      && (int)CTileElement::_GetTileMetrics(
                v6,
                *((struct ITileRenderingData **)this + 97),
                (const struct TILE_COMMON_TRAITS *)&v10,
                (struct TILE_METRICS *)v16) >= 0 )
    {
      v8 = *((_QWORD *)this + 55);
      v18 = 0LL;
      DUI_MapElementRect(v8, this, v7, v17, &v18);
      if ( (int)v18 >= a2->left )
        v3 = SDWORD2(v18) <= a2->right;
    }
    TILE_COMMON_TRAITS::~TILE_COMMON_TRAITS((LPVOID *)&v10);
  }
  return v3;
}
