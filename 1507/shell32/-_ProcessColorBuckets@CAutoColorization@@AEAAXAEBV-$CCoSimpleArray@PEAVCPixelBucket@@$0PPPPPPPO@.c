/*
 * XREFs of ?_ProcessColorBuckets@CAutoColorization@@AEAAXAEBV?$CCoSimpleArray@PEAVCPixelBucket@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVCPixelBucket@@@@@@@Z @ 0x1804BBB44
 * Callers:
 *     ?_ComputeColorAlgorithm@CAutoColorization@@AEAAXPEAPEAVCPixelBucket@@II@Z @ 0x1804B9FB0 (-_ComputeColorAlgorithm@CAutoColorization@@AEAAXPEAPEAVCPixelBucket@@II@Z.c)
 *     ?_ComputeImageColorizationColor@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z @ 0x1804BA0F8 (-_ComputeImageColorizationColor@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ?ApplyLuminanceCap@StartMenuColor@@YAKK@Z @ 0x1805929FC (-ApplyLuminanceCap@StartMenuColor@@YAKK@Z.c)
 */

unsigned int __fastcall CAutoColorization::_ProcessColorBuckets(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rdi
  unsigned int v5; // edx
  unsigned int v6; // ebx
  __int64 v7; // rsi
  __int64 v8; // rdx
  double v9; // xmm2_8
  int v10; // eax
  double v11; // xmm0_8
  COLORREF v12; // r14d
  unsigned int v13; // r14d
  COLORREF v14; // ebx
  COLORREF *v15; // rsi
  unsigned int result; // eax
  WORD pwSaturation[2]; // [rsp+20h] [rbp-40h] BYREF
  WORD pwLuminance[2]; // [rsp+24h] [rbp-3Ch] BYREF
  WORD pwHue; // [rsp+28h] [rbp-38h] BYREF
  _DWORD v20[10]; // [rsp+30h] [rbp-30h] BYREF

  pwHue = 0;
  pwLuminance[0] = 0;
  pwSaturation[0] = 0;
  v4 = 0LL;
  memset_0(v20, 0, sizeof(v20));
  v6 = 0;
  v7 = 0LL;
  do
  {
    if ( (unsigned __int64)v6 >= a2[1] )
      break;
    v8 = *(_QWORD *)(v7 + *a2);
    v9 = (double)*(int *)(v8 + 24);
    v10 = (int)(*(double *)(v8 + 8) / v9);
    v11 = *(double *)(v8 + 16) / v9;
    v12 = ((unsigned __int8)(int)v11 | ((((unsigned __int8)(int)(*(double *)v8 / v9) << 8) | (unsigned __int8)v10) << 8)) & 0xFF000000 | ((unsigned __int8)(int)v11 << 16) | (((unsigned __int8)(int)v11 | ((((unsigned __int8)(int)(*(double *)v8 / v9) << 8) | (unsigned int)(unsigned __int8)v10) << 8)) >> 16) | ((unsigned __int8)v10 << 8);
    ColorRGBToHLS(v12, &pwHue, pwLuminance, pwSaturation);
    if ( (unsigned int)MulDiv(pwHue, 100, 240) >= 0x12
      || (unsigned int)MulDiv(pwSaturation[0], 100, 240) >= 0x50
      && (unsigned int)MulDiv(pwLuminance[0], 100, 240) >= 0x2D )
    {
      v20[v4] = v12;
      v4 = (unsigned int)(v4 + 1);
    }
    ++v6;
    v7 += 8LL;
  }
  while ( v6 < 0xA );
  v13 = 0;
  v14 = 0;
  if ( !(_DWORD)v4 )
    goto LABEL_14;
  v15 = v20;
  do
  {
    ColorRGBToHLS(*v15, &pwHue, pwLuminance, pwSaturation);
    if ( pwSaturation[0] > v13 )
    {
      v14 = *v15;
      v13 = pwSaturation[0];
    }
    ++v15;
    --v4;
  }
  while ( v4 );
  if ( !v14 )
LABEL_14:
    v14 = -8421505;
  result = StartMenuColor::ApplyLuminanceCap((StartMenuColor *)v14, v5);
  *(_DWORD *)(a1 + 12) = result;
  *(_DWORD *)(a1 + 8) = result;
  return result;
}
