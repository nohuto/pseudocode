/*
 * XREFs of ?DUI_GetExtentToContentMargins@@YAXPEAVElement@DirectUI@@PEAUtagRECT@@H@Z
 * Callers:
 *     ?DUI_GetNonClippedContentStringSize@@YA?AUtagSIZE@@PEAUHDC__@@PEAVElement@DirectUI@@HH@Z
 * Callees:
 *     ??1CValuePtr@@QEAA@XZ
 *     ?DUI_GetBorderThickness@@YAXPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z
 *     ?DUI_GetPadding@@YAXPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z
 *     ?Release@CValuePtr@@QEAAXXZ
 */

void __fastcall DUI_GetExtentToContentMargins(struct DirectUI::Element *a1, struct tagRECT *a2, int a3)
{
  __int64 v6; // rdx
  __int64 v7; // rdx
  __int64 Value; // rax
  __int64 v9; // rbx
  int FontSize; // eax
  int v11; // ecx
  __int128 v12; // [rsp+20h] [rbp-18h] BYREF
  __int64 v13; // [rsp+78h] [rbp+40h] BYREF

  if ( DirectUI::Element::HasBorder(a1) )
  {
    v12 = 0LL;
    DUI_GetBorderThickness((__int64)a1, v6, &v12);
    a2->left += v12;
    a2->right += DWORD2(v12);
    a2->top += DWORD1(v12);
    a2->bottom += HIDWORD(v12);
  }
  if ( DirectUI::Element::HasPadding(a1) )
  {
    v12 = 0LL;
    DUI_GetPadding((__int64)a1, v7, &v12);
    a2->left += v12;
    a2->right += DWORD2(v12);
    a2->top += DWORD1(v12);
    a2->bottom += HIDWORD(v12);
  }
  if ( a3 )
  {
    Value = DirectUI::Element::GetValue((__int64)a1, (__int64)DirectUI::Element::ContentProp, 2LL, 0LL);
    v13 = 0LL;
    v9 = Value;
    CValuePtr::Release((CValuePtr *)&v13);
    v13 = v9;
    if ( (unsigned int)DirectUI::Value::GetType(v9) == 5 && (unsigned __int8)DirectUI::Element::GetOverhang((__int64)a1) )
    {
      FontSize = DirectUI::Element::GetFontSize((__int64)a1);
      v11 = -FontSize;
      if ( FontSize > 0 )
      {
        v11 = FontSize;
      }
      a2->left += v11 / 6;
      a2->right += v11 / 6;
    }
    CValuePtr::~CValuePtr((CValuePtr *)&v13);
  }
}
