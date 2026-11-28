/*
 * XREFs of ?CalculateRearrangePointFromElement@CTileRearrangeBehavior@@MEAA?AUCPoint@Geometry@@PEAVElement@DirectUI@@@Z @ 0x180344030
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?CalculateRearrangePointFromElement@CRearrangeBehavior@@MEAA?AUCPoint@Geometry@@PEAVElement@DirectUI@@@Z @ 0x18027E130 (-CalculateRearrangePointFromElement@CRearrangeBehavior@@MEAA-AUCPoint@Geometry@@PEAVElement@Dire.c)
 *     ??$element_interface_cast@UIResizableElement@@@@YAPEAUIResizableElement@@PEAVElement@DirectUI@@@Z @ 0x1802CC004 (--$element_interface_cast@UIResizableElement@@@@YAPEAUIResizableElement@@PEAVElement@DirectUI@@@.c)
 */

_DWORD *__fastcall CTileRearrangeBehavior::CalculateRearrangePointFromElement(
        __int64 a1,
        _DWORD *a2,
        DirectUI::Element *a3)
{
  unsigned int (__fastcall ***v6)(_QWORD); // rax
  struct HGADGET__ *DisplayNode; // rax
  __int64 v9; // [rsp+20h] [rbp-48h] BYREF
  __int128 v10; // [rsp+28h] [rbp-40h] BYREF

  *a2 = 0;
  a2[1] = 0;
  v6 = (unsigned int (__fastcall ***)(_QWORD))element_interface_cast<IResizableElement>(*(_QWORD *)(a1 + 40));
  if ( v6 && (**v6)(v6) == 2 )
  {
    v10 = 0LL;
    DisplayNode = DirectUI::Element::GetDisplayNode(a3);
    GetGadgetRect(DisplayNode, &v10, 16LL);
    LODWORD(v9) = v10 + (DWORD2(v10) - (int)v10) / 2;
    HIDWORD(v9) = DWORD1(v10) + (HIDWORD(v10) - DWORD1(v10)) / 4;
    *(_QWORD *)a2 = v9;
  }
  else
  {
    *(_QWORD *)a2 = *(_QWORD *)CRearrangeBehavior::CalculateRearrangePointFromElement(a1, &v9, a3);
  }
  if ( *(_BYTE *)(a1 + 154) )
  {
    *a2 += *(_DWORD *)(a1 + 188);
    a2[1] += *(_DWORD *)(a1 + 192);
  }
  return a2;
}
