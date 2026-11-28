/*
 * XREFs of ?_GetResourceGraphic@CBadgeElement@@AEAAJAEBUGLYPH_RESOURCE@@EPEAPEAVValue@DirectUI@@@Z @ 0x18035DED8
 * Callers:
 *     ?_UpdateBadgeGlyph@CBadgeElement@@AEAAJIPEA_N@Z @ 0x18035E164 (-_UpdateBadgeGlyph@CBadgeElement@@AEAAJIPEA_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ConvertSharedBitmapToGraphicWithAlpha@BitmapHelpers@@YAJPEAUISharedBitmap@@UtagSIZE@@EPEAPEAVValue@DirectUI@@@Z @ 0x1803242EC (-ConvertSharedBitmapToGraphicWithAlpha@BitmapHelpers@@YAJPEAUISharedBitmap@@UtagSIZE@@EPEAPEAVVa.c)
 *     ?LoadBitmapFromResource@BitmapHelpers@@YAJIPEAPEAUISharedBitmap@@@Z @ 0x1803248C0 (-LoadBitmapFromResource@BitmapHelpers@@YAJIPEAPEAUISharedBitmap@@@Z.c)
 */

__int64 __fastcall CBadgeElement::_GetResourceGraphic(
        CBadgeElement *this,
        const struct GLYPH_RESOURCE *a2,
        char a3,
        struct DirectUI::Value **a4)
{
  int v5; // r11d
  int v7; // ecx
  bool v9; // al
  int v10; // ecx
  int v11; // edi
  unsigned int v12; // ebx
  struct ISharedBitmap **v13; // r8
  unsigned int Height; // ebx
  unsigned int Width; // eax
  struct tagSIZE v16; // r8
  BitmapHelpers *v18; // [rsp+50h] [rbp+8h] BYREF
  struct ISharedBitmap *v19; // [rsp+68h] [rbp+20h]

  *a4 = 0LL;
  v5 = *((_DWORD *)this + 83);
  v7 = *((_DWORD *)this + 81);
  v9 = 1;
  if ( v7 != 1 )
  {
    v9 = BYTE2(v5) + 5 * BYTE1(v5) + 2 * (unsigned __int8)v5 > 1024;
    if ( v7 == 2 )
      v9 = 0;
  }
  v10 = *((_DWORD *)this + 80);
  v11 = -2147467259;
  switch ( v10 )
  {
    case 80:
      if ( v9 )
        v12 = *((_DWORD *)a2 + 5);
      else
        v12 = *((_DWORD *)a2 + 1);
      break;
    case 100:
      if ( v9 )
        v12 = *((_DWORD *)a2 + 6);
      else
        v12 = *((_DWORD *)a2 + 2);
      break;
    case 140:
      if ( v9 )
        v12 = *((_DWORD *)a2 + 7);
      else
        v12 = *((_DWORD *)a2 + 3);
      break;
    case 180:
      if ( v9 )
        v12 = *((_DWORD *)a2 + 8);
      else
        v12 = *((_DWORD *)a2 + 4);
      break;
    default:
      return (unsigned int)v11;
  }
  v18 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v18);
  v11 = BitmapHelpers::LoadBitmapFromResource((BitmapHelpers *)v12, &v18, v13);
  if ( v11 >= 0 )
  {
    Height = DirectUI::Element::GetHeight(this);
    Width = DirectUI::Element::GetWidth(this);
    v19 = (struct ISharedBitmap *)__PAIR64__(Height, Width);
    LOBYTE(v16.cx) = a3;
    v11 = BitmapHelpers::ConvertSharedBitmapToGraphicWithAlpha(
            (struct ISharedBitmap *)v18,
            (struct ISharedBitmap *)__PAIR64__(Height, Width),
            v16,
            a4);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v18);
  return (unsigned int)v11;
}
