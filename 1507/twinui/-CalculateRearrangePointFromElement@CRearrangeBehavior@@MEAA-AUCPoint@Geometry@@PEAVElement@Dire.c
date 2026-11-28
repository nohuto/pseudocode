/*
 * XREFs of ?CalculateRearrangePointFromElement@CRearrangeBehavior@@MEAA?AUCPoint@Geometry@@PEAVElement@DirectUI@@@Z @ 0x18027E130
 * Callers:
 *     ?CalculateRearrangePointFromElement@CTileRearrangeBehavior@@MEAA?AUCPoint@Geometry@@PEAVElement@DirectUI@@@Z @ 0x180344030 (-CalculateRearrangePointFromElement@CTileRearrangeBehavior@@MEAA-AUCPoint@Geometry@@PEAVElement@.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

_DWORD *__fastcall CRearrangeBehavior::CalculateRearrangePointFromElement(
        __int64 a1,
        _DWORD *a2,
        DirectUI::Element *a3)
{
  struct HGADGET__ *DisplayNode; // rax
  __int128 v6; // [rsp+20h] [rbp-28h] BYREF

  v6 = 0LL;
  DisplayNode = DirectUI::Element::GetDisplayNode(a3);
  GetGadgetRect(DisplayNode, &v6, 16LL);
  *a2 = v6 + (DWORD2(v6) - (int)v6) / 2;
  a2[1] = DWORD1(v6) + (HIDWORD(v6) - DWORD1(v6)) / 2;
  return a2;
}
