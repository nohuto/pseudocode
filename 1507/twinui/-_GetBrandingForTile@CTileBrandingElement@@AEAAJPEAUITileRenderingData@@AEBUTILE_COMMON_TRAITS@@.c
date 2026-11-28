/*
 * XREFs of ?_GetBrandingForTile@CTileBrandingElement@@AEAAJPEAUITileRenderingData@@AEBUTILE_COMMON_TRAITS@@W4TILE_BRANDING@@PEAW44@@Z @ 0x18035652C
 * Callers:
 *     ?UpdateBranding@CTileBrandingElement@@QEAAJPEAUITileRenderingData@@AEBUTILE_METRICS@@AEBUTILE_COMMON_TRAITS@@W4TILE_BRANDING@@PEB_N_N@Z @ 0x180356090 (-UpdateBranding@CTileBrandingElement@@QEAAJPEAUITileRenderingData@@AEBUTILE_METRICS@@AEBUTILE_CO.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?TileHasViableAppSpace@TileUtils@@YA_NPEAUITileRenderingData@@@Z @ 0x180324144 (-TileHasViableAppSpace@TileUtils@@YA_NPEAUITileRenderingData@@@Z.c)
 */

__int64 __fastcall CTileBrandingElement::_GetBrandingForTile(
        struct ITileRenderingData *a1,
        TileUtils *a2,
        __int64 a3,
        int a4,
        int *a5)
{
  int *v5; // rdi
  int v9; // eax
  struct ITileRenderingData *v10; // rdx
  unsigned int v11; // ebx
  int v12; // eax
  int v13; // ecx
  int v14; // ecx
  struct ITileRenderingData *v16; // [rsp+40h] [rbp+8h] BYREF

  v16 = a1;
  v5 = a5;
  *a5 = 1;
  v9 = (*(__int64 (__fastcall **)(TileUtils *, struct ITileRenderingData **))(*(_QWORD *)a2 + 80LL))(a2, &v16);
  v10 = (struct ITileRenderingData *)(unsigned int)v16;
  v11 = v9;
  if ( v9 >= 0 )
  {
    v12 = *(_DWORD *)(a3 + 16);
    switch ( v12 )
    {
      case 1:
        v14 = 1;
        if ( ((unsigned int)v16 & 0x10000) == 0 )
          v14 = a4;
        *v5 = v14;
        break;
      case 2:
        v13 = 1;
        if ( ((unsigned int)v16 & 0x10000) == 0 )
          v13 = a4;
        *v5 = v13;
        if ( (unsigned int)(*(_DWORD *)(a3 + 44) - 1) <= 1 )
          *v5 = 1;
        break;
      case 3:
        *v5 = 2;
        break;
      default:
        if ( (unsigned int)(v12 - 4) > 2 )
        {
          v11 = -2147418113;
        }
        else if ( ((unsigned int)v16 & 0x10000) == 0 )
        {
          *v5 = 6;
        }
        break;
    }
  }
  if ( (unsigned int)(*(_DWORD *)(a3 + 16) - 1) <= 1
    && ((unsigned int)v10 & 0x10000) == 0
    && ((unsigned __int8)v10 & 2) != 0
    && !TileUtils::TileHasViableAppSpace(a2, v10) )
  {
    *v5 = 4;
  }
  return v11;
}
