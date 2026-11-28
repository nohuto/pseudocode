/*
 * XREFs of ?ConvertSharedBitmapToGraphicWithAlpha@BitmapHelpers@@YAJPEAUISharedBitmap@@UtagSIZE@@EPEAPEAVValue@DirectUI@@@Z @ 0x1803242EC
 * Callers:
 *     ?_GetResourceGraphic@CBadgeElement@@AEAAJAEBUGLYPH_RESOURCE@@EPEAPEAVValue@DirectUI@@@Z @ 0x18035DED8 (-_GetResourceGraphic@CBadgeElement@@AEAAJAEBUGLYPH_RESOURCE@@EPEAPEAVValue@DirectUI@@@Z.c)
 *     ?_UpdateLogo@CLogoElement@@AEAAJPEAUITileRenderingData@@AEBUTILE_METRICS@@AEBUTILE_COMMON_TRAITS@@@Z @ 0x18035FEBC (-_UpdateLogo@CLogoElement@@AEAAJPEAUITileRenderingData@@AEBUTILE_METRICS@@AEBUTILE_COMMON_TRAITS.c)
 *     SetElementImage @ 0x18036115C (SetElementImage.c)
 *     ?_AddVideoAdornment@CFileSystemElement@@IEAAJXZ @ 0x1803679B0 (-_AddVideoAdornment@CFileSystemElement@@IEAAJXZ.c)
 *     ?_SetContactBackground@CFileSystemElement@@IEAAJXZ @ 0x1803686AC (-_SetContactBackground@CFileSystemElement@@IEAAJXZ.c)
 * Callees:
 *     ?HighQualityBitmapScale@BitmapHelpers@@YAJPEAUISharedBitmap@@UtagSIZE@@PEAPEAUHBITMAP__@@@Z @ 0x18010B2B8 (-HighQualityBitmapScale@BitmapHelpers@@YAJPEAUISharedBitmap@@UtagSIZE@@PEAPEAUHBITMAP__@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall BitmapHelpers::ConvertSharedBitmapToGraphicWithAlpha(
        struct ISharedBitmap *this,
        struct ISharedBitmap *a2,
        struct tagSIZE a3,
        struct DirectUI::Value **a4)
{
  struct ISharedBitmapVtbl *lpVtbl; // rax
  unsigned __int8 cx; // r14
  __int64 result; // rax
  HBITMAP *v9; // r9
  unsigned __int8 v10; // dl
  struct DirectUI::Value *Graphic; // rax
  unsigned __int8 v12; // dl
  struct tagSIZE v13; // [rsp+30h] [rbp-10h] BYREF
  int v14; // [rsp+70h] [rbp+30h] BYREF
  struct ISharedBitmap *v15; // [rsp+78h] [rbp+38h]
  struct ISharedBitmap *v16; // [rsp+88h] [rbp+48h] BYREF

  v15 = a2;
  *a4 = 0LL;
  lpVtbl = this->lpVtbl;
  v16 = 0LL;
  cx = a3.cx;
  result = ((__int64 (__fastcall *)(struct ISharedBitmap *, struct ISharedBitmap **))lpVtbl->GetSize)(this, &v16);
  if ( (int)result >= 0 )
  {
    result = ((__int64 (__fastcall *)(struct ISharedBitmap *, int *))this->lpVtbl->GetFormat)(this, &v14);
    if ( (int)result >= 0 )
    {
      if ( v14 == 2 )
      {
        if ( v16 == v15 )
        {
          v10 = 2;
LABEL_6:
          Graphic = DirectUI::Value::CreateGraphic(this, v10, cx);
LABEL_14:
          *a4 = Graphic;
          return *a4 == 0LL ? 0x80004005 : 0;
        }
        if ( (int)BitmapHelpers::HighQualityBitmapScale((BitmapHelpers *)this, v15, (struct tagSIZE)&v13, v9) >= 0 )
        {
          v12 = 2;
LABEL_13:
          Graphic = DirectUI::Value::CreateGraphic(*(HBITMAP *)&v13, v12, cx, 0, 0, 0);
          goto LABEL_14;
        }
      }
      else
      {
        if ( v16 == v15 )
        {
          v10 = cx != 0xFF;
          goto LABEL_6;
        }
        if ( (int)BitmapHelpers::HighQualityBitmapScale((BitmapHelpers *)this, v15, (struct tagSIZE)&v13, v9) >= 0 )
        {
          v12 = 1;
          goto LABEL_13;
        }
      }
      return *a4 == 0LL ? 0x80004005 : 0;
    }
  }
  return result;
}
