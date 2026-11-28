/*
 * XREFs of ?CalculateScaledTowerBounds@CTileLayout@@UEAAJ_KIPEAUCRectFloat@Geometry@@@Z @ 0x180594030
 * Callers:
 *     ?CalculateScaledTowerBoundsMaximum@CTileLayout@@UEAAJ_KIPEAUCRectFloat@Geometry@@@Z @ 0x1805940E0 (-CalculateScaledTowerBoundsMaximum@CTileLayout@@UEAAJ_KIPEAUCRectFloat@Geometry@@@Z.c)
 * Callees:
 *     ?CalculateScaledTowerPositionOffset@CTileLayout@@UEAAJ_KIPEAUCPointFloat@Geometry@@@Z @ 0x180594190 (-CalculateScaledTowerPositionOffset@CTileLayout@@UEAAJ_KIPEAUCPointFloat@Geometry@@@Z.c)
 *     ?CalculateScaledTowerSize@CTileLayout@@UEAAJ_KIPEAUCPointFloat@Geometry@@@Z @ 0x1805941C0 (-CalculateScaledTowerSize@CTileLayout@@UEAAJ_KIPEAUCPointFloat@Geometry@@@Z.c)
 */

__int64 __fastcall CTileLayout::CalculateScaledTowerBounds(
        CTileLayout *this,
        unsigned __int64 a2,
        unsigned int a3,
        struct Geometry::CRectFloat *a4)
{
  __int64 result; // rax
  float v9; // xmm2_4
  float v10; // xmm0_4
  float v11; // xmm1_4
  float v12; // [rsp+20h] [rbp-18h] BYREF
  float v13; // [rsp+24h] [rbp-14h]
  float v14; // [rsp+40h] [rbp+8h] BYREF
  float v15; // [rsp+44h] [rbp+Ch]

  v14 = 0.0;
  v15 = 0.0;
  result = CTileLayout::CalculateScaledTowerPositionOffset(this, a2, a3, (struct Geometry::CPointFloat *)&v14);
  if ( (int)result >= 0 )
  {
    v12 = 0.0;
    v13 = 0.0;
    result = CTileLayout::CalculateScaledTowerSize(this, a2, a3, (struct Geometry::CPointFloat *)&v12);
    if ( (int)result >= 0 )
    {
      v9 = v15;
      v10 = v12 + v14;
      *(float *)a4 = v14;
      v11 = v13 + v9;
      *((float *)a4 + 1) = v9;
      *((float *)a4 + 2) = v10;
      *((float *)a4 + 3) = v11;
    }
  }
  return result;
}
