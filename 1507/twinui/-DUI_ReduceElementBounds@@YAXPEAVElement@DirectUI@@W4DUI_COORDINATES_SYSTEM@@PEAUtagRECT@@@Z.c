/*
 * XREFs of ?DUI_ReduceElementBounds@@YAXPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z @ 0x1805471CC
 * Callers:
 *     ?DUI_GetContentRect@@YAXPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z @ 0x180546C50 (-DUI_GetContentRect@@YAXPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x180131D68 (-Release@CValuePtr@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?DUI_GetBorderThickness@@YAXPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z @ 0x180546BF8 (-DUI_GetBorderThickness@@YAXPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z.c)
 *     ?DUI_GetPadding@@YAXPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z @ 0x180546F30 (-DUI_GetPadding@@YAXPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z.c)
 *     ?DUI_ReduceBounds@@YAXPEAUtagRECT@@PEBU1@@Z @ 0x18054718C (-DUI_ReduceBounds@@YAXPEAUtagRECT@@PEBU1@@Z.c)
 */

void __fastcall DUI_ReduceElementBounds(DirectUI::Element *a1, __int64 a2, struct tagRECT *a3)
{
  __int64 v5; // rdx
  struct DirectUI::Value *Value; // rax
  DirectUI::Value *v7; // rdi
  const unsigned __int16 *String; // rax
  __int64 v9; // rt2
  struct tagRECT v10; // [rsp+30h] [rbp-48h] BYREF
  tagRECT rc; // [rsp+40h] [rbp-38h] BYREF

  if ( DirectUI::Element::HasBorder(a1) )
  {
    DUI_GetBorderThickness(a1, v5, &v10);
    DUI_ReduceBounds(a3, &v10);
  }
  if ( DirectUI::Element::HasPadding(a1) )
  {
    DUI_GetPadding(a1, 0, &v10);
    DUI_ReduceBounds(a3, &v10);
  }
  if ( DirectUI::Element::HasContent(a1) )
  {
    Value = DirectUI::Element::GetValue(a1, DirectUI::Element::ContentProp, 2, 0LL);
    *(_QWORD *)&v10.left = 0LL;
    v7 = Value;
    CValuePtr::Release((DirectUI::Value **)&v10);
    *(_QWORD *)&v10.left = v7;
    if ( DirectUI::Value::GetType(v7) )
    {
      String = DirectUI::Value::GetString(v7);
      if ( String )
      {
        if ( *String )
        {
          if ( DirectUI::Element::GetOverhang(a1) )
          {
            v9 = 715827883LL * (int)abs32(DirectUI::Element::GetFontSize(a1));
            SetRect(&rc, (HIDWORD(v9) >> 31) + HIDWORD(v9), 0, (HIDWORD(v9) >> 31) + HIDWORD(v9), 0);
            DUI_ReduceBounds(a3, &rc);
          }
        }
      }
    }
    CValuePtr::Release((DirectUI::Value **)&v10);
  }
}
