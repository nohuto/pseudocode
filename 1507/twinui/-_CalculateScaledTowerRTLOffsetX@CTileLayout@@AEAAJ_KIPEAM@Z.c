/*
 * XREFs of ?_CalculateScaledTowerRTLOffsetX@CTileLayout@@AEAAJ_KIPEAM@Z @ 0x1805971C0
 * Callers:
 *     ?CalculateScaledPosition@CTileLayout@@UEAAJ_KIUCPoint@Geometry@@PEAUCPointFloat@3@@Z @ 0x180593C30 (-CalculateScaledPosition@CTileLayout@@UEAAJ_KIUCPoint@Geometry@@PEAUCPointFloat@3@@Z.c)
 *     ?CalculateUnscaledPosition@CTileLayout@@UEAAJ_KIUCPoint@Geometry@@PEAUCPointFloat@3@@Z @ 0x180594460 (-CalculateUnscaledPosition@CTileLayout@@UEAAJ_KIUCPoint@Geometry@@PEAUCPointFloat@3@@Z.c)
 * Callees:
 *     ?CalculateScaledTowerSize@CTileLayout@@UEAAJ_KIPEAUCPointFloat@Geometry@@@Z @ 0x1805941C0 (-CalculateScaledTowerSize@CTileLayout@@UEAAJ_KIPEAUCPointFloat@Geometry@@@Z.c)
 */

__int64 __fastcall CTileLayout::_CalculateScaledTowerRTLOffsetX(
        CTileLayout *this,
        unsigned __int64 a2,
        unsigned int a3,
        float *a4)
{
  __int64 result; // rax
  float v7; // [rsp+30h] [rbp+8h] BYREF
  int v8; // [rsp+34h] [rbp+Ch]

  v7 = 0.0;
  v8 = 0;
  result = CTileLayout::CalculateScaledTowerSize(
             (CTileLayout *)((char *)this + 8),
             a2,
             a3,
             (struct Geometry::CPointFloat *)&v7);
  if ( (int)result >= 0 )
  {
    result = 0LL;
    *a4 = (float)((float)(int)HIDWORD(*(_QWORD *)((char *)this + 196)) * 0.93000001) - v7;
  }
  return result;
}
