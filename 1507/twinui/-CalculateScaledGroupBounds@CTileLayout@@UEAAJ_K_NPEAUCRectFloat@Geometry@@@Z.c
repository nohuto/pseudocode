/*
 * XREFs of ?CalculateScaledGroupBounds@CTileLayout@@UEAAJ_K_NPEAUCRectFloat@Geometry@@@Z @ 0x1805939C0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?CalculateScaledTowerPositionOffset@CTileLayout@@UEAAJ_KIPEAUCPointFloat@Geometry@@@Z @ 0x180594190 (-CalculateScaledTowerPositionOffset@CTileLayout@@UEAAJ_KIPEAUCPointFloat@Geometry@@@Z.c)
 *     ?CalculateScaledTowerSize@CTileLayout@@UEAAJ_KIPEAUCPointFloat@Geometry@@@Z @ 0x1805941C0 (-CalculateScaledTowerSize@CTileLayout@@UEAAJ_KIPEAUCPointFloat@Geometry@@@Z.c)
 *     ?Get@?$CTileLayoutContainer@VCTileLayoutGroup@@@@QEBAJAEB_KPEAPEAVCTileLayoutGroup@@@Z @ 0x180594D98 (-Get@-$CTileLayoutContainer@VCTileLayoutGroup@@@@QEBAJAEB_KPEAPEAVCTileLayoutGroup@@@Z.c)
 *     ?GetTowerBounds@CTileLayout@@UEAAJ_KI_NPEAUCRect@Geometry@@@Z @ 0x180596790 (-GetTowerBounds@CTileLayout@@UEAAJ_KI_NPEAUCRect@Geometry@@@Z.c)
 *     ?GetTallestTower@CTileLayoutGroup@@QEAAJAEBVCTileLayoutMetrics@@PEAI@Z @ 0x18059BC30 (-GetTallestTower@CTileLayoutGroup@@QEAAJAEBVCTileLayoutMetrics@@PEAI@Z.c)
 */

__int64 __fastcall CTileLayout::CalculateScaledGroupBounds(
        CTileLayout *this,
        unsigned __int64 a2,
        char a3,
        struct Geometry::CRectFloat *a4)
{
  CTileLayoutGroup *v8; // rsi
  int v9; // eax
  unsigned int v10; // r14d
  float v11; // xmm6_4
  float v12; // xmm8_4
  int TowerBounds; // ecx
  int v14; // eax
  float v15; // xmm7_4
  int v16; // eax
  unsigned int v17; // r8d
  unsigned int v19; // [rsp+38h] [rbp-59h] BYREF
  float v20; // [rsp+3Ch] [rbp-55h]
  CTileLayoutGroup *v21; // [rsp+40h] [rbp-51h] BYREF
  unsigned __int64 v22; // [rsp+48h] [rbp-49h] BYREF
  int v23; // [rsp+50h] [rbp-41h] BYREF
  float v24; // [rsp+54h] [rbp-3Dh]
  __int128 v25; // [rsp+58h] [rbp-39h] BYREF
  __int128 v26; // [rsp+68h] [rbp-29h] BYREF

  v22 = a2;
  if ( (int)CTileLayoutContainer<CTileLayoutGroup>::Get((char *)this + 56, &v22, &v21) < 0 )
    return (unsigned int)-2147467259;
  v8 = v21;
  v9 = *((_DWORD *)v21 + 12);
  if ( v9 <= 0 )
  {
    return (unsigned int)-2147467259;
  }
  else
  {
    v21 = 0LL;
    v10 = v9 - 1;
    v20 = 0.0;
    v11 = 0.0;
    v12 = 0.0;
    *(float *)&v19 = 0.0;
    v25 = 0LL;
    TowerBounds = CTileLayout::GetTowerBounds(
                    (CTileLayout *)((char *)this - 8),
                    a2,
                    v9 - 1,
                    0,
                    (struct Geometry::CRect *)&v25);
    if ( TowerBounds >= 0 )
    {
      TowerBounds = CTileLayout::CalculateScaledTowerSize(this, a2, v10, (struct Geometry::CPointFloat *)&v21);
      if ( TowerBounds >= 0 )
      {
        v14 = CTileLayout::CalculateScaledTowerPositionOffset(this, a2, v10, (struct Geometry::CPointFloat *)&v19);
        v12 = *(float *)&v19;
        TowerBounds = v14;
      }
    }
    v22 = 0LL;
    v15 = 0.0;
    v23 = 0;
    v24 = 0.0;
    v26 = 0LL;
    if ( TowerBounds >= 0 )
    {
      TowerBounds = CTileLayoutGroup::GetTallestTower(v8, (CTileLayout *)((char *)this + 100), &v19);
      if ( TowerBounds >= 0 )
      {
        TowerBounds = CTileLayout::GetTowerBounds(
                        (CTileLayout *)((char *)this - 8),
                        a2,
                        v19,
                        0,
                        (struct Geometry::CRect *)&v26);
        if ( TowerBounds >= 0 )
        {
          TowerBounds = CTileLayout::CalculateScaledTowerSize(this, a2, v19, (struct Geometry::CPointFloat *)&v22);
          if ( TowerBounds >= 0 )
          {
            v16 = CTileLayout::CalculateScaledTowerPositionOffset(this, a2, v10, (struct Geometry::CPointFloat *)&v23);
            v15 = v24;
            TowerBounds = v16;
          }
        }
      }
    }
    *(float *)&v19 = 0.0;
    v20 = 0.0;
    if ( TowerBounds >= 0 )
    {
      v17 = 0;
      if ( *((_DWORD *)this + 4) == 1 )
        v17 = v10;
      TowerBounds = CTileLayout::CalculateScaledTowerPositionOffset(this, a2, v17, (struct Geometry::CPointFloat *)&v19);
      if ( TowerBounds >= 0 )
      {
        *(float *)a4 = *(float *)&v19;
        if ( a3 )
          v11 = (float)*((int *)this + 51);
        *((float *)a4 + 1) = v11 + v20;
        *((float *)a4 + 2) = (float)((float)((float)(int)HIDWORD(*(_QWORD *)((char *)v8 + 84))
                                           - (float)(DWORD2(v25) - v25))
                                   + v12)
                           + *(float *)&v21;
        *((float *)a4 + 3) = (float)((float)((float)(int)HIDWORD(*(_QWORD *)((char *)v8 + 92))
                                           - (float)(HIDWORD(v26) - DWORD1(v26)))
                                   + v15)
                           + *((float *)&v22 + 1);
      }
    }
  }
  return (unsigned int)TowerBounds;
}
