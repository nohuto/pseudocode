/*
 * XREFs of ?_FindEdgeTileInTower@CTileLayout@@AEAAJI_NPEAI@Z @ 0x1805972B0
 * Callers:
 *     ?IsLastTowerFullWidth@CTileLayout@@UEAAJ_KPEA_N@Z @ 0x1805969F0 (-IsLastTowerFullWidth@CTileLayout@@UEAAJ_KPEA_N@Z.c)
 * Callees:
 *     ?GetAdjacentItemData@CTileLayout@@UEAAJAEBVCTileLayoutData@@W4GRID_LAYOUT_ENUMERATION_DIRECTION@@PEAV2@@Z @ 0x180594F60 (-GetAdjacentItemData@CTileLayout@@UEAAJAEBVCTileLayoutData@@W4GRID_LAYOUT_ENUMERATION_DIRECTION@.c)
 *     ?GetItemData@CTileLayout@@UEAAJIW4GRID_LAYOUT_COORDINATE_SPACE@@PEAVCTileLayoutData@@PEAUCRect@Geometry@@2@Z @ 0x180595B20 (-GetItemData@CTileLayout@@UEAAJIW4GRID_LAYOUT_COORDINATE_SPACE@@PEAVCTileLayoutData@@PEAUCRect@G.c)
 *     ?GetTowerIdForTile@CTileLayout@@UEAAJIPEAI@Z @ 0x180596830 (-GetTowerIdForTile@CTileLayout@@UEAAJIPEAI@Z.c)
 */

__int64 __fastcall CTileLayout::_FindEdgeTileInTower(CTileLayout *this, int a2, __int64 a3, unsigned int *a4)
{
  unsigned int v5; // edi
  __int64 result; // rax
  unsigned int v8; // esi
  unsigned int v9; // ebx
  int v10; // r15d
  bool v11; // zf
  __int128 v12; // [rsp+30h] [rbp-59h] BYREF
  int v13; // [rsp+40h] [rbp-49h] BYREF
  __int64 v14; // [rsp+48h] [rbp-41h]
  __int64 v15; // [rsp+50h] [rbp-39h]
  int v16; // [rsp+58h] [rbp-31h]
  int v17; // [rsp+5Ch] [rbp-2Dh]
  int v18; // [rsp+60h] [rbp-29h]
  int v19; // [rsp+64h] [rbp-25h]
  int v20; // [rsp+68h] [rbp-21h]
  int v21; // [rsp+6Ch] [rbp-1Dh]
  __int64 v22; // [rsp+70h] [rbp-19h]
  unsigned int v23; // [rsp+78h] [rbp-11h]
  unsigned int v24; // [rsp+F8h] [rbp+6Fh] BYREF
  unsigned int v25; // [rsp+100h] [rbp+77h] BYREF

  v25 = 0;
  v5 = a2;
  result = CTileLayout::GetTowerIdForTile(this, a2, &v25);
  v8 = v25;
  v9 = -1;
  v24 = v25;
  v10 = 0;
LABEL_9:
  v11 = (_DWORD)result == 0;
  while ( v11 && v8 == v25 )
  {
    v18 = -1;
    v19 = -1;
    v13 = 0;
    v14 = 0LL;
    v12 = 0LL;
    v15 = 0LL;
    v16 = 0;
    v17 = 1;
    v20 = 0;
    v21 = 1;
    v22 = 0LL;
    result = CTileLayout::GetItemData((__int64)this, v5, 1, (__int64)&v13, (struct CTileLayoutData *)&v12, 0LL);
    v11 = (_DWORD)result == 0;
    if ( (int)result >= 0 )
    {
      if ( v9 == -1 || SDWORD2(v12) > v10 )
      {
        v10 = DWORD2(v12);
        v9 = v5;
      }
      v23 = 0;
      result = CTileLayout::GetAdjacentItemData(this);
      if ( !(_DWORD)result )
      {
        v5 = v23;
        result = CTileLayout::GetTowerIdForTile(this, v23, &v24);
        v8 = v24;
        goto LABEL_9;
      }
      break;
    }
  }
  if ( ((_DWORD)result == -2147319765 || (_DWORD)result == 1) && v9 != -1 )
    result = 0LL;
  *a4 = v9;
  return result;
}
