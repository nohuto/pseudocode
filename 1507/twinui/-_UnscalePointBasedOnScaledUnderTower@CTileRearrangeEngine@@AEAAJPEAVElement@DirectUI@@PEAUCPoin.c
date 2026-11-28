/*
 * XREFs of ?_UnscalePointBasedOnScaledUnderTower@CTileRearrangeEngine@@AEAAJPEAVElement@DirectUI@@PEAUCPoint@Geometry@@@Z @ 0x1802FC1B8
 * Callers:
 *     ?NotifyEvent@CTileRearrangeEngine@@UEAAJPEAVElement@DirectUI@@0PEAUEvent@3@@Z @ 0x18011D2D0 (-NotifyEvent@CTileRearrangeEngine@@UEAAJPEAVElement@DirectUI@@0PEAUEvent@3@@Z.c)
 * Callees:
 *     ?_FindAncestorElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z @ 0x18011ED94 (-_FindAncestorElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ??$element_cast@VCGridTower@@@@YAPEAVCGridTower@@PEAVElement@DirectUI@@@Z @ 0x1802E50C4 (--$element_cast@VCGridTower@@@@YAPEAVCGridTower@@PEAVElement@DirectUI@@@Z.c)
 *     ?CalculateUnscaledPosition@CGridTower@@QEAAJUCPoint@Geometry@@PEAUCPointFloat@3@@Z @ 0x1802EAC74 (-CalculateUnscaledPosition@CGridTower@@QEAAJUCPoint@Geometry@@PEAUCPointFloat@3@@Z.c)
 *     ?DUI_ElementFromPoint@@YAPEAVElement@DirectUI@@PEAV12@W4DUI_COORDINATES_SYSTEM@@PEAUtagPOINT@@@Z @ 0x180546A70 (-DUI_ElementFromPoint@@YAPEAVElement@DirectUI@@PEAV12@W4DUI_COORDINATES_SYSTEM@@PEAUtagPOINT@@@Z.c)
 */

__int64 __fastcall CTileRearrangeEngine::_UnscalePointBasedOnScaledUnderTower(
        CTileRearrangeEngine *this,
        struct DirectUI::Element *a2,
        struct Geometry::CPoint *a3)
{
  int RootRelativeBounds; // edi
  struct DirectUI::Element *Root; // rax
  __int64 v6; // rdx
  struct DirectUI::Element *v7; // rax
  __int64 v8; // r14
  DirectUI::Element *AncestorElement; // rbx
  LONG v10; // r14d
  LONG v11; // r15d
  float v12; // xmm0_4
  float v14; // [rsp+20h] [rbp-30h] BYREF
  float v15; // [rsp+24h] [rbp-2Ch]
  unsigned __int64 v16; // [rsp+28h] [rbp-28h]
  struct tagRECT v17; // [rsp+30h] [rbp-20h] BYREF

  RootRelativeBounds = 0;
  Root = DirectUI::Element::GetRoot(a2);
  v7 = (struct DirectUI::Element *)DUI_ElementFromPoint(Root, v6, a3);
  v8 = (__int64)v7;
  if ( v7 )
  {
    AncestorElement = _FindAncestorElement(v7, CGridTower::s_pClassInfo);
    if ( AncestorElement || (AncestorElement = (DirectUI::Element *)element_cast<CGridTower>(v8)) != 0LL )
    {
      v17 = 0LL;
      RootRelativeBounds = DirectUI::Element::GetRootRelativeBounds(AncestorElement, &v17);
      if ( RootRelativeBounds >= 0 )
      {
        v10 = *(_DWORD *)a3 - v17.left;
        v11 = *((_DWORD *)a3 + 1) - v17.top;
        v14 = 0.0;
        v15 = 0.0;
        v16 = __PAIR64__(v11, v10);
        RootRelativeBounds = CGridTower::CalculateUnscaledPosition(
                               (__int64)AncestorElement,
                               __SPAIR64__(v11, v10),
                               (__int64)&v14);
        if ( RootRelativeBounds >= 0 )
        {
          v12 = v15 - (float)v11;
          *(_DWORD *)a3 += (int)(float)(v14 - (float)v10);
          *((_DWORD *)a3 + 1) += (int)v12;
        }
      }
    }
  }
  return (unsigned int)RootRelativeBounds;
}
