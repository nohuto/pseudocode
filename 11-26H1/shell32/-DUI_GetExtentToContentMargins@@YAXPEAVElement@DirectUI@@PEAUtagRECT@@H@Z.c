/*
 * XREFs of ?DUI_GetExtentToContentMargins@@YAXPEAVElement@DirectUI@@PEAUtagRECT@@H@Z @ 0x180580C14
 * Callers:
 *     ?DUI_GetNonClippedContentStringSize@@YA?AUtagSIZE@@PEAUHDC__@@PEAVElement@DirectUI@@HH@Z @ 0x180580D90 (-DUI_GetNonClippedContentStringSize@@YA-AUtagSIZE@@PEAUHDC__@@PEAVElement@DirectUI@@HH@Z.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1800631C8 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ??1CValuePtr@@QEAA@XZ @ 0x1800A9C7C (--1CValuePtr@@QEAA@XZ.c)
 *     ?DUI_GetBorderThickness@@YAXPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z @ 0x1805808BC (-DUI_GetBorderThickness@@YAXPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z.c)
 *     ?DUI_GetPadding@@YAXPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z @ 0x180580DF8 (-DUI_GetPadding@@YAXPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z.c)
 */

void __fastcall DUI_GetExtentToContentMargins(struct DirectUI::Element *a1, struct tagRECT *a2, int a3)
{
  __int64 v6; // rdx
  __int64 v7; // rdx
  struct DirectUI::Value *Value; // rax
  DirectUI::Value *v9; // rbx
  int FontSize; // eax
  int v11; // ecx
  struct tagRECT v12; // [rsp+20h] [rbp-18h] BYREF
  DirectUI::Value *v13; // [rsp+78h] [rbp+40h] BYREF

  if ( DirectUI::Element::HasBorder(a1) )
  {
    v12 = 0LL;
    DUI_GetBorderThickness(a1, v6, &v12);
    a2->left += v12.left;
    a2->right += v12.right;
    a2->top += v12.top;
    a2->bottom += v12.bottom;
  }
  if ( DirectUI::Element::HasPadding(a1) )
  {
    v12 = 0LL;
    DUI_GetPadding(a1, v7, &v12);
    a2->left += v12.left;
    a2->right += v12.right;
    a2->top += v12.top;
    a2->bottom += v12.bottom;
  }
  if ( a3 )
  {
    Value = DirectUI::Element::GetValue(a1, DirectUI::Element::ContentProp, 2, 0LL);
    v13 = 0LL;
    v9 = Value;
    CValuePtr::Release(&v13);
    v13 = v9;
    if ( DirectUI::Value::GetType(v9) == 5 && DirectUI::Element::GetOverhang(a1) )
    {
      FontSize = DirectUI::Element::GetFontSize(a1);
      v11 = -FontSize;
      if ( FontSize > 0 )
        v11 = FontSize;
      a2->left += v11 / 6;
      a2->right += v11 / 6;
    }
    CValuePtr::~CValuePtr(&v13);
  }
}
