/*
 * XREFs of ?_ScaleBitmapIfNecessary@CLogoElement@@AEAAJPEAUISharedBitmap@@UtagSIZE@@PEAPEAUHBITMAP__@@PEA_N@Z @ 0x18035FC1C
 * Callers:
 *     ?_CopyLogoToCache@CLogoElement@@AEAAJAEBUTILE_COMMON_TRAITS@@AEBUTILE_METRICS@@PEAUITileRenderingData@@PEAUISharedBitmap@@@Z @ 0x18035F170 (-_CopyLogoToCache@CLogoElement@@AEAAJAEBUTILE_COMMON_TRAITS@@AEBUTILE_METRICS@@PEAUITileRenderin.c)
 * Callees:
 *     ?HighQualityBitmapScale@BitmapHelpers@@YAJPEAUISharedBitmap@@UtagSIZE@@PEAPEAUHBITMAP__@@@Z @ 0x18010B2B8 (-HighQualityBitmapScale@BitmapHelpers@@YAJPEAUISharedBitmap@@UtagSIZE@@PEAPEAUHBITMAP__@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CLogoElement::_ScaleBitmapIfNecessary(
        struct ISharedBitmap *this,
        struct ISharedBitmap *a2,
        struct tagSIZE a3,
        HBITMAP *a4,
        bool *a5)
{
  bool *v7; // r14
  HRESULT (__stdcall *GetSize)(ISharedBitmap *, SIZE *); // rbx
  __int64 result; // rax
  HBITMAP *v10; // r9
  struct ISharedBitmap *v11; // [rsp+40h] [rbp+8h] BYREF
  struct ISharedBitmap *v12; // [rsp+50h] [rbp+18h]

  v12 = (struct ISharedBitmap *)a3;
  v11 = this;
  *a4 = 0LL;
  v7 = a5;
  GetSize = a2->lpVtbl->GetSize;
  *a5 = 0;
  result = ((__int64 (__fastcall *)(struct ISharedBitmap *, struct ISharedBitmap **))GetSize)(a2, &v11);
  if ( (int)result >= 0 )
  {
    if ( v11 == v12 )
    {
      return ((__int64 (__fastcall *)(struct ISharedBitmap *, HBITMAP *))a2->lpVtbl->GetSharedBitmap)(a2, a4);
    }
    else
    {
      result = BitmapHelpers::HighQualityBitmapScale((BitmapHelpers *)a2, v12, (struct tagSIZE)a4, v10);
      if ( (int)result >= 0 )
        *v7 = 1;
    }
  }
  return result;
}
