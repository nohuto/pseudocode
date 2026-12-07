/*
 * XREFs of ?RenderTransparentCenteredGlyph@GDIHelpers@@YAXPEAUHDC__@@PEAUHFONT__@@GKAEBUCRect@Geometry@@@Z
 * Callers:
 *     ?GetIconFromGlyphForSize@TabProxyWindow@implementation@Shell@Internal@Windows@winrt@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHICON__@@P6AHPEAU1@@Z$1?DestroyIcon@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@UtagSIZE@@@Z
 * Callees:
 *     ?GetDrawTextRectForCenteredGlyph@GDIHelpers@@YA?AUCRect@Geometry@@PEAUHDC__@@GAEBU23@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
void __fastcall GDIHelpers::RenderTransparentCenteredGlyph(HDC hdc, HDC a2, HFONT a3, __int64 a4, __int64 a5)
{
  unsigned __int16 v5; // si
  HGDIOBJ v7; // rdi
  __int64 v8; // [rsp+20h] [rbp-88h]
  __int64 v9; // [rsp+28h] [rbp-80h]
  __int64 v10; // [rsp+30h] [rbp-78h]
  __int64 v11; // [rsp+38h] [rbp-70h]
  __int64 v12; // [rsp+40h] [rbp-68h]
  __int64 v13; // [rsp+48h] [rbp-60h]
  __int64 v14[3]; // [rsp+60h] [rbp-48h] BYREF
  _DWORD v15[4]; // [rsp+78h] [rbp-30h] BYREF

  v5 = (unsigned __int16)a3;
  v14[1] = (__int64)hdc;
  v7 = SelectObject(hdc, a2);
  v14[2] = (__int64)v7;
  GDIHelpers::GetDrawTextRectForCenteredGlyph((__int64)v15, hdc, v5, a5);
  if ( v15[0] < v15[2] && v15[1] < v15[3] )
  {
    LODWORD(v14[0]) = v5;
    LODWORD(v13) = 1;
    LODWORD(v12) = 0;
    LODWORD(v11) = 0;
    LODWORD(v10) = 0;
    LODWORD(v9) = 0xFFFFFF;
    LODWORD(v8) = 33;
    DrawTextWithGlow((__int64)hdc, (__int64)v14, 1LL, (__int64)v15, v8, v9, v10, v11, v12, v13, 0LL, 0LL, v14[0]);
  }
  SelectObject(hdc, v7);
}
