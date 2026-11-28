/*
 * XREFs of ?PreMultiplyAlphaPixels@TileBitmapHelpers@@YAXHHPEAUtagRGBQUAD@@@Z @ 0x18000B000
 * Callers:
 *     ?PremultiplyAlphaChannelWithoutCopy@TileBitmapHelpers@@YAJPEAUISharedBitmap@@@Z @ 0x18000AF50 (-PremultiplyAlphaChannelWithoutCopy@TileBitmapHelpers@@YAJPEAUISharedBitmap@@@Z.c)
 *     ?GetBitmap@CSharedDimmedVisual@@QEAAJPEAPEAUHBITMAP__@@K@Z @ 0x18036AC90 (-GetBitmap@CSharedDimmedVisual@@QEAAJPEAPEAUHBITMAP__@@K@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall TileBitmapHelpers::PreMultiplyAlphaPixels(
        TileBitmapHelpers *this,
        int a2,
        __int64 a3,
        struct tagRGBQUAD *a4)
{
  int v4; // ecx
  __int64 v5; // r10
  unsigned __int8 *v6; // rcx
  unsigned __int8 v7; // al
  int v8; // r8d
  int v9; // edx
  int v10; // r8d

  v4 = a2 * (_DWORD)this;
  v5 = v4;
  if ( v4 > 0 )
  {
    v6 = (unsigned __int8 *)(a3 + 3);
    do
    {
      v7 = *v6;
      if ( *v6 )
      {
        v8 = v7 * *(v6 - 2);
        *(v6 - 1) = -(char)(v7 * *(v6 - 1) + 0x80);
        v9 = (unsigned __int64)(2155905153LL * (v8 + 128)) >> 32;
        v10 = v7 * *(v6 - 3);
        *(v6 - 2) = (v9 >> 7 < 0) + (v9 >> 7);
        *(v6 - 3) = (v10 + 128) / 255;
      }
      else
      {
        *(_DWORD *)(v6 - 3) = 0;
      }
      v6 += 4;
      --v5;
    }
    while ( v5 );
  }
}
