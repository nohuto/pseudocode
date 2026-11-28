/*
 * XREFs of ?GetGroupBounds@CTileLayout@@UEAAJ_KW4GRID_GROUP_BOUNDS_TYPE@@PEAUCRect@Geometry@@2@Z @ 0x180595700
 * Callers:
 *     ?GetGroupBounds@CTileLayout@@W7EAAJ_KW4GRID_GROUP_BOUNDS_TYPE@@PEAUCRect@Geometry@@2@Z @ 0x1801618D0 (-GetGroupBounds@CTileLayout@@W7EAAJ_KW4GRID_GROUP_BOUNDS_TYPE@@PEAUCRect@Geometry@@2@Z.c)
 *     ?_GetContentPixelBounds@CTileLayout@@AEAAJPEAH0PEA_K1@Z @ 0x1805973E4 (-_GetContentPixelBounds@CTileLayout@@AEAAJPEAH0PEA_K1@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?Get@?$CTileLayoutContainer@VCTileLayoutGroup@@@@QEBAJAEB_KPEAPEAVCTileLayoutGroup@@@Z @ 0x180594D98 (-Get@-$CTileLayoutContainer@VCTileLayoutGroup@@@@QEBAJAEB_KPEAPEAVCTileLayoutGroup@@@Z.c)
 *     ?GetMirroredBoundsPixels@CTileLayout@@AEAA?AUCRect@Geometry@@PEAVCTileLayoutGroup@@@Z @ 0x1805963B4 (-GetMirroredBoundsPixels@CTileLayout@@AEAA-AUCRect@Geometry@@PEAVCTileLayoutGroup@@@Z.c)
 */

__int64 __fastcall CTileLayout::GetGroupBounds(__int64 a1, __int64 a2, int a3, _OWORD *a4, __int64 a5)
{
  bool v6; // zf
  int v9; // r11d
  __int64 v10; // r8
  unsigned int v11; // r9d
  unsigned int v12; // eax
  unsigned int v13; // edx
  int v14; // eax
  int v15; // ecx
  int v16; // ecx
  __int64 v18; // [rsp+20h] [rbp-20h] BYREF
  __int128 v19; // [rsp+28h] [rbp-18h] BYREF

  *(_QWORD *)&v19 = 0LL;
  v6 = *(_BYTE *)(a1 + 28) == 0;
  v18 = a2;
  if ( v6 )
  {
    v9 = CTileLayoutContainer<CTileLayoutGroup>::Get((_QWORD *)(a1 + 64), (__int64)&v18, &v19);
    if ( v9 >= 0 )
    {
      v10 = v19;
      if ( a4 )
      {
        v11 = *(_DWORD *)(v19 + 76);
        v12 = v11 + *(_DWORD *)(v19 + 84);
        v6 = *(_DWORD *)(a1 + 24) == 1;
        v13 = *(_DWORD *)(v19 + 92);
        *(_QWORD *)&v19 = v11;
        *((_QWORD *)&v19 + 1) = __PAIR64__(v13, v12);
        if ( v6 )
        {
          LODWORD(v19) = *(_DWORD *)(a1 + 492) - v12;
          DWORD2(v19) = v19 + v12 - v11;
        }
        *a4 = v19;
      }
      if ( a5 )
      {
        *(_OWORD *)a5 = *(_OWORD *)CTileLayout::GetMirroredBoundsPixels(a1, &v19, v10);
        v14 = *(_DWORD *)(a1 + 544);
        *(_DWORD *)(a5 + 12) += v14;
        *(_DWORD *)(a5 + 4) += v14;
        v15 = *(_DWORD *)(a5 + 8);
        if ( a3 == 1 )
        {
          if ( *(_DWORD *)(a1 + 24) == 1 )
          {
            *(_DWORD *)a5 -= *(_DWORD *)(a1 + 532);
            v16 = *(_DWORD *)(a1 + 528) + v15;
          }
          else
          {
            *(_DWORD *)a5 -= *(_DWORD *)(a1 + 528);
            v16 = *(_DWORD *)(a1 + 532) + v15;
          }
          *(_DWORD *)(a5 + 8) = v16;
        }
      }
    }
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return (unsigned int)v9;
}
