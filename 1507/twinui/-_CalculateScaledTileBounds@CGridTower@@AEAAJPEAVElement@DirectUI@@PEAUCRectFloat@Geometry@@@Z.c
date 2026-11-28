/*
 * XREFs of ?_CalculateScaledTileBounds@CGridTower@@AEAAJPEAVElement@DirectUI@@PEAUCRectFloat@Geometry@@@Z @ 0x1802EB9F8
 * Callers:
 *     ?_UpdateScaledBoundsForChildren@CGridTower@@AEAAXXZ @ 0x1802EC180 (-_UpdateScaledBoundsForChildren@CGridTower@@AEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CGridTower::_CalculateScaledTileBounds(
        CGridTower *this,
        struct DirectUI::Element *a2,
        struct Geometry::CRectFloat *a3)
{
  int Height; // esi
  int v7; // esi
  int Width; // edi
  int v9; // edi
  int v10; // ebx
  int v11; // eax
  __int64 v12; // rdi
  _DWORD v14[4]; // [rsp+30h] [rbp-48h] BYREF

  Height = DirectUI::Element::GetHeight(a2);
  v7 = DirectUI::Element::GetY(a2) + Height;
  Width = DirectUI::Element::GetWidth(a2);
  v9 = DirectUI::Element::GetX(a2) + Width;
  v10 = DirectUI::Element::GetY(a2);
  v11 = DirectUI::Element::GetX(a2);
  v14[2] = v9;
  v12 = *((_QWORD *)this + 26);
  v14[0] = v11;
  v14[1] = v10;
  v14[3] = v7;
  return (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _DWORD *, int, struct Geometry::CRectFloat *))(*(_QWORD *)v12 + 552LL))(
           v12,
           *((_QWORD *)this + 31),
           *((unsigned int *)this + 64),
           v14,
           2,
           a3);
}
