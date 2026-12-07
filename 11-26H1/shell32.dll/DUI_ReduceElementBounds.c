/*
 * XREFs of ?DUI_ReduceElementBounds@@YAXPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z
 * Callers:
 *     ?DUI_GetContentRect@@YAXPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z
 * Callees:
 *     ??1CValuePtr@@QEAA@XZ
 *     ?DUI_ReduceRectByPaddingAndBorders@@YAXPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z
 *     __security_check_cookie
 */

void __fastcall DUI_ReduceElementBounds(DirectUI::Element *a1, __int64 a2, struct tagRECT *a3)
{
  _WORD *String; // rax
  int FontSize; // eax
  int v7; // ecx
  LONG left; // ecx
  LONG right; // eax
  LONG v10; // eax
  LONG top; // ecx
  LONG bottom; // eax
  LONG v13; // eax
  __int64 Value; // [rsp+30h] [rbp-38h] BYREF
  tagRECT rc; // [rsp+38h] [rbp-30h] BYREF

  DUI_ReduceRectByPaddingAndBorders(a1, a2, a3);
  if ( (unsigned __int8)DirectUI::Element::HasContent((__int64)a1) )
  {
    Value = DirectUI::Element::GetValue((__int64)a1, (__int64)DirectUI::Element::ContentProp, 2LL, 0LL);
    if ( (unsigned int)DirectUI::Value::GetType(Value) )
    {
      String = (_WORD *)DirectUI::Value::GetString(Value);
      if ( String )
      {
        if ( *String && (unsigned __int8)DirectUI::Element::GetOverhang((__int64)a1) )
        {
          rc = 0LL;
          FontSize = DirectUI::Element::GetFontSize((__int64)a1);
          v7 = -FontSize;
          if ( FontSize > 0 )
          {
            v7 = FontSize;
          }
          SetRect(&rc, v7 / 6, 0, v7 / 6, 0);
          a3->left += rc.left;
          left = a3->left;
          right = a3->right;
          if ( a3->left <= right )
          {
            v10 = right - rc.right;
            a3->right = v10;
            if ( v10 < left )
            {
              a3->right = left;
            }
          }
          else
          {
            a3->left = right;
          }
          a3->top += rc.top;
          top = a3->top;
          bottom = a3->bottom;
          if ( top <= bottom )
          {
            v13 = bottom - rc.bottom;
            a3->bottom = v13;
            if ( v13 < top )
            {
              a3->bottom = top;
            }
          }
          else
          {
            a3->top = bottom;
          }
        }
      }
    }
    CValuePtr::~CValuePtr((CValuePtr *)&Value);
  }
}
