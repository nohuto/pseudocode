/*
 * XREFs of ?_CalculateClippingScaleFactorsMaximumScaled@CGridTower@@AEAAJPEAUCRectFloat@Geometry@@@Z @ 0x1802EB854
 * Callers:
 *     ?_CalculateClippingScaleFactorsMaximum@CGridTower@@AEAAJPEAUCRectFloat@Geometry@@@Z @ 0x1802EB7D8 (-_CalculateClippingScaleFactorsMaximum@CGridTower@@AEAAJPEAUCRectFloat@Geometry@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CGridTower::_CalculateClippingScaleFactorsMaximumScaled(
        CGridTower *this,
        struct Geometry::CRectFloat *a2)
{
  float Height; // xmm6_4
  int Width; // eax
  __int64 v6; // rdi
  float v7; // xmm7_4
  __int64 result; // rax
  float v9; // xmm1_4
  float v10; // xmm0_4
  float v11; // xmm1_4
  __int128 v12; // [rsp+20h] [rbp-38h] BYREF

  Height = (float)(int)DirectUI::Element::GetHeight(this);
  Width = DirectUI::Element::GetWidth(this);
  v6 = *((_QWORD *)this + 26);
  v12 = 0LL;
  v7 = (float)Width;
  result = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int128 *))(*(_QWORD *)v6 + 576LL))(
             v6,
             *((_QWORD *)this + 31),
             *((unsigned int *)this + 64),
             &v12);
  if ( (int)result >= 0 )
  {
    v9 = *((float *)&v12 + 1) / Height;
    *(float *)a2 = *(float *)&v12 / v7;
    v10 = *((float *)&v12 + 2);
    *((float *)a2 + 1) = v9;
    v11 = *((float *)&v12 + 3) / Height;
    *((float *)a2 + 2) = v10 / v7;
    *((float *)a2 + 3) = v11;
  }
  return result;
}
