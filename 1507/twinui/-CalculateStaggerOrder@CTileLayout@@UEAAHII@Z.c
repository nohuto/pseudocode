/*
 * XREFs of ?CalculateStaggerOrder@CTileLayout@@UEAAHII@Z @ 0x1805942B0
 * Callers:
 *     ?CalculateStaggerOrder@CTileLayout@@W7EAAHII@Z @ 0x180161710 (-CalculateStaggerOrder@CTileLayout@@W7EAAHII@Z.c)
 * Callees:
 *     ?Get@?$CTileLayoutContainer@VCTileLayoutGroup@@@@QEBAJAEB_KPEAPEAVCTileLayoutGroup@@@Z @ 0x180594D98 (-Get@-$CTileLayoutContainer@VCTileLayoutGroup@@@@QEBAJAEB_KPEAPEAVCTileLayoutGroup@@@Z.c)
 *     ?GetGroupWidthChangeAfterTileRemoval@CTileLayout@@UEAAHI_K_N@Z @ 0x180595890 (-GetGroupWidthChangeAfterTileRemoval@CTileLayout@@UEAAHI_K_N@Z.c)
 *     ?GetItemData@CTileLayout@@UEAAJIW4GRID_LAYOUT_COORDINATE_SPACE@@PEAVCTileLayoutData@@PEAUCRect@Geometry@@2@Z @ 0x180595B20 (-GetItemData@CTileLayout@@UEAAJIW4GRID_LAYOUT_COORDINATE_SPACE@@PEAVCTileLayoutData@@PEAUCRect@G.c)
 *     ?GetTowerIdForTile@CTileLayout@@UEAAJIPEAI@Z @ 0x180596830 (-GetTowerIdForTile@CTileLayout@@UEAAJIPEAI@Z.c)
 */

__int64 __fastcall CTileLayout::CalculateStaggerOrder(CTileLayout *this, unsigned int a2, unsigned int a3)
{
  signed int v6; // ebx
  unsigned __int64 *v7; // r8
  unsigned int v8; // edx
  unsigned int v10; // [rsp+38h] [rbp-49h] BYREF
  unsigned int v11; // [rsp+40h] [rbp-41h]
  _QWORD v12[2]; // [rsp+48h] [rbp-39h] BYREF
  int v13; // [rsp+58h] [rbp-29h]
  int v14; // [rsp+5Ch] [rbp-25h]
  int v15; // [rsp+60h] [rbp-21h]
  int v16; // [rsp+64h] [rbp-1Dh]
  int v17; // [rsp+68h] [rbp-19h]
  int v18; // [rsp+6Ch] [rbp-15h]
  __int64 v19; // [rsp+70h] [rbp-11h]
  unsigned int v20; // [rsp+78h] [rbp-9h]
  _QWORD v21[2]; // [rsp+80h] [rbp-1h] BYREF
  int v22; // [rsp+90h] [rbp+Fh]
  int v23; // [rsp+94h] [rbp+13h]
  int v24; // [rsp+98h] [rbp+17h]
  int v25; // [rsp+9Ch] [rbp+1Bh]
  int v26; // [rsp+A0h] [rbp+1Fh]
  int v27; // [rsp+A4h] [rbp+23h]
  __int64 v28; // [rsp+A8h] [rbp+27h]
  __int64 v29; // [rsp+B0h] [rbp+2Fh] BYREF
  __int64 v30; // [rsp+B8h] [rbp+37h] BYREF
  unsigned int v31; // [rsp+100h] [rbp+7Fh] BYREF

  v23 = 1;
  v20 = 0;
  v21[0] = 0LL;
  v21[1] = 0LL;
  v22 = 0;
  v6 = -1;
  v24 = -1;
  v25 = -1;
  v26 = 0;
  v27 = 1;
  v28 = 0LL;
  v11 = 0;
  v12[0] = 0LL;
  v12[1] = 0LL;
  v13 = 0;
  v14 = 1;
  v15 = -1;
  v16 = -1;
  v17 = 0;
  v18 = 1;
  v19 = 0LL;
  if ( (int)CTileLayout::GetItemData(this) >= 0
    && (int)CTileLayout::GetItemData(this) >= 0
    && (int)CTileLayout::GetTowerIdForTile(this, a2, &v10) >= 0
    && (int)CTileLayout::GetTowerIdForTile(this, a3, &v31) >= 0 )
  {
    if ( v21[0] == v12[0] )
    {
      return abs32(v10 - v31);
    }
    else if ( (int)CTileLayoutContainer<CTileLayoutGroup>::Get((char *)this + 64, v21, &v30) >= 0
           && (int)CTileLayoutContainer<CTileLayoutGroup>::Get((char *)this + 64, v12, &v29) >= 0 )
    {
      if ( v21[0] >= v12[0] )
      {
        v7 = (unsigned __int64 *)v29;
        v8 = v11;
        v6 = v10 + *(_DWORD *)(v29 + 48) - v31;
      }
      else
      {
        v7 = (unsigned __int64 *)v30;
        v8 = v20;
        v6 = v31 + *(_DWORD *)(v30 + 48) - v10;
      }
      if ( v7 && (unsigned int)CTileLayout::GetGroupWidthChangeAfterTileRemoval(this, v8, *v7, 0) && v6 > 0 )
        --v6;
    }
  }
  return (unsigned int)v6;
}
