/*
 * XREFs of ?_GetElementRect@CGridTower@@AEAA?AUCRect@Geometry@@XZ @ 0x1802EBAD8
 * Callers:
 *     ?_OnClippingUpdate@CGridTower@@AEAAXXZ @ 0x1802EBC2C (-_OnClippingUpdate@CGridTower@@AEAAXXZ.c)
 *     ?_ShouldAllowClippingUpdate@CGridTower@@AEAA_NXZ @ 0x1802EBE1C (-_ShouldAllowClippingUpdate@CGridTower@@AEAA_NXZ.c)
 * Callees:
 *     <none>
 */

_DWORD *__fastcall CGridTower::_GetElementRect(DirectUI::Element *a1, _DWORD *a2)
{
  int Height; // edi
  int Width; // eax
  _DWORD *result; // rax

  Height = DirectUI::Element::GetHeight(a1);
  Width = DirectUI::Element::GetWidth(a1);
  *a2 = 0;
  a2[1] = 0;
  a2[2] = Width;
  result = a2;
  a2[3] = Height;
  return result;
}
