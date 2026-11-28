/*
 * XREFs of ?DUI_ReduceElementBounds@@YAXPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z @ 0x1801BAA78
 * Callers:
 *     ?DUI_GetContentRect@@YAXPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z @ 0x1801BAA08 (-DUI_GetContentRect@@YAXPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z.c)
 * Callees:
 *     ??1CValuePtr@@QEAA@XZ @ 0x1800A9C7C (--1CValuePtr@@QEAA@XZ.c)
 *     ?DUI_ReduceRectByPaddingAndBorders@@YAXPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z @ 0x1801BABE4 (-DUI_ReduceRectByPaddingAndBorders@@YAXPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEAUtagRE.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

void __fastcall DUI_ReduceElementBounds(DirectUI::Element *a1, __int64 a2, int *a3)
{
  const unsigned __int16 *String; // rax
  int FontSize; // eax
  int v7; // ecx
  int v8; // ecx
  int v9; // eax
  int v10; // eax
  int v11; // ecx
  int v12; // eax
  int v13; // eax
  DirectUI::Value *Value; // [rsp+30h] [rbp-38h] BYREF
  tagRECT rc; // [rsp+38h] [rbp-30h] BYREF

  DUI_ReduceRectByPaddingAndBorders();
  if ( DirectUI::Element::HasContent(a1) )
  {
    Value = DirectUI::Element::GetValue(a1, DirectUI::Element::ContentProp, 2, 0LL);
    if ( DirectUI::Value::GetType(Value) )
    {
      String = DirectUI::Value::GetString(Value);
      if ( String )
      {
        if ( *String && DirectUI::Element::GetOverhang(a1) )
        {
          rc = 0LL;
          FontSize = DirectUI::Element::GetFontSize(a1);
          v7 = -FontSize;
          if ( FontSize > 0 )
            v7 = FontSize;
          SetRect(&rc, v7 / 6, 0, v7 / 6, 0);
          *a3 += rc.left;
          v8 = *a3;
          v9 = a3[2];
          if ( *a3 <= v9 )
          {
            v10 = v9 - rc.right;
            a3[2] = v10;
            if ( v10 < v8 )
              a3[2] = v8;
          }
          else
          {
            *a3 = v9;
          }
          a3[1] += rc.top;
          v11 = a3[1];
          v12 = a3[3];
          if ( v11 <= v12 )
          {
            v13 = v12 - rc.bottom;
            a3[3] = v13;
            if ( v13 < v11 )
              a3[3] = v11;
          }
          else
          {
            a3[1] = v12;
          }
        }
      }
    }
    CValuePtr::~CValuePtr(&Value);
  }
}
