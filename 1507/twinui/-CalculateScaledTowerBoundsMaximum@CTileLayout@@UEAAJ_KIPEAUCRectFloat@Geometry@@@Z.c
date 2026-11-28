/*
 * XREFs of ?CalculateScaledTowerBoundsMaximum@CTileLayout@@UEAAJ_KIPEAUCRectFloat@Geometry@@@Z @ 0x1805940E0
 * Callers:
 *     <none>
 * Callees:
 *     ?CalculateScaledTowerBounds@CTileLayout@@UEAAJ_KIPEAUCRectFloat@Geometry@@@Z @ 0x180594030 (-CalculateScaledTowerBounds@CTileLayout@@UEAAJ_KIPEAUCRectFloat@Geometry@@@Z.c)
 */

__int64 __fastcall CTileLayout::CalculateScaledTowerBoundsMaximum(
        CTileLayout *this,
        unsigned __int64 a2,
        unsigned int a3,
        struct Geometry::CRectFloat *a4)
{
  __int64 result; // rax
  float v7; // xmm2_4
  float v8[6]; // [rsp+20h] [rbp-18h] BYREF

  *(_OWORD *)v8 = 0LL;
  result = CTileLayout::CalculateScaledTowerBounds(this, a2, a3, (struct Geometry::CRectFloat *)v8);
  if ( (int)result >= 0 )
  {
    result = 0LL;
    v7 = (float)(int)HIDWORD(*(_QWORD *)((char *)this + 188)) * 0.93000001;
    v8[3] = (float)((float)(int)HIDWORD(*(_QWORD *)((char *)this + 92)) * 0.93000001) + v8[1];
    if ( *((_DWORD *)this + 4) )
      v8[0] = v8[2] - v7;
    else
      v8[2] = v7 + v8[0];
    *(_OWORD *)a4 = *(_OWORD *)v8;
  }
  return result;
}
