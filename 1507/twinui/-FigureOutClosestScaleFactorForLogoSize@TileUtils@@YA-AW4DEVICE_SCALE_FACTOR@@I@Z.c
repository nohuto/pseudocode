/*
 * XREFs of ?FigureOutClosestScaleFactorForLogoSize@TileUtils@@YA?AW4DEVICE_SCALE_FACTOR@@I@Z @ 0x18000CBDC
 * Callers:
 *     ?_LoadIcon@CThumbnailAndIconExtractorImmersive@@AEAAJAEBVCPropertyStoreHelper@@PEBGIPEAPEAUHICON__@@@Z @ 0x1800062E0 (-_LoadIcon@CThumbnailAndIconExtractorImmersive@@AEAAJAEBVCPropertyStoreHelper@@PEBGIPEAPEAUHICON.c)
 * Callees:
 *     GetScaledSizeForLogo @ 0x18000CCA0 (GetScaledSizeForLogo.c)
 */

__int64 __fastcall TileUtils::FigureOutClosestScaleFactorForLogoSize(TileUtils *this)
{
  unsigned int v1; // ebx
  unsigned int v2; // edi
  char v4; // [rsp+20h] [rbp-38h]
  int v5; // [rsp+20h] [rbp-38h]
  int v6; // [rsp+20h] [rbp-38h]
  char v7; // [rsp+28h] [rbp-30h]
  int v8; // [rsp+28h] [rbp-30h]
  int v9; // [rsp+28h] [rbp-30h]
  unsigned int v10; // [rsp+68h] [rbp+10h] BYREF
  unsigned int v11; // [rsp+70h] [rbp+18h] BYREF
  unsigned int v12; // [rsp+78h] [rbp+20h] BYREF

  v1 = 80;
  v2 = (unsigned int)this;
  v7 = 1;
  v4 = 0;
  if ( (int)GetScaledSizeForLogo(2LL, 0LL, 100LL, 0LL, v4, v7, &v12) >= 0 )
  {
    LOBYTE(v8) = 1;
    LOBYTE(v5) = 0;
    if ( (int)GetScaledSizeForLogo(2LL, 0LL, 140LL, 0LL, v5, v8, &v11) >= 0 )
    {
      LOBYTE(v9) = 1;
      LOBYTE(v6) = 0;
      if ( (int)GetScaledSizeForLogo(2LL, 0LL, 180LL, 0LL, v6, v9, &v10) >= 0 )
      {
        if ( v10 <= v2 )
        {
          return 180;
        }
        else if ( v11 <= v2 )
        {
          return 140;
        }
        else if ( v12 <= v2 )
        {
          return 100;
        }
      }
    }
  }
  return v1;
}
