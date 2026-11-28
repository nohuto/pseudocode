/*
 * XREFs of ?_ProcessColorBuckets@CAutoColorization@@AEAAXAEBV?$CCoSimpleArray@PEAVCPixelBucket@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVCPixelBucket@@@@@@@Z @ 0x18013633C
 * Callers:
 *     ?_ComputeImageColorizationColor@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z @ 0x1800EA6FC (-_ComputeImageColorizationColor@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z.c)
 *     ?_ComputeColorAlgorithm@CAutoColorization@@AEAAXPEAPEAVCPixelBucket@@II@Z @ 0x18013619C (-_ComputeColorAlgorithm@CAutoColorization@@AEAAXPEAPEAVCPixelBucket@@II@Z.c)
 * Callees:
 *     ?ApplyLuminanceCap@StartMenuColor@@YAKK@Z @ 0x18022EDC0 (-ApplyLuminanceCap@StartMenuColor@@YAKK@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

unsigned int __fastcall CAutoColorization::_ProcessColorBuckets(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rsi
  __int64 v3; // rbx
  unsigned int v6; // edx
  __int64 v7; // rdx
  COLORREF v8; // edi
  unsigned int v9; // r14d
  unsigned int v10; // edi
  __int64 v11; // r15
  COLORREF v12; // ebx
  unsigned int v13; // eax
  unsigned int result; // eax
  WORD pwSaturation[2]; // [rsp+20h] [rbp-40h] BYREF
  WORD pwLuminance[2]; // [rsp+24h] [rbp-3Ch] BYREF
  WORD pwHue; // [rsp+28h] [rbp-38h] BYREF
  COLORREF clrRGB[4]; // [rsp+30h] [rbp-30h]
  __int128 v19; // [rsp+40h] [rbp-20h]
  __int64 v20; // [rsp+50h] [rbp-10h]

  v2 = 0LL;
  pwHue = 0;
  pwLuminance[0] = 0;
  v3 = 0LL;
  pwSaturation[0] = 0;
  *(_OWORD *)clrRGB = 0LL;
  v20 = 0LL;
  v19 = 0LL;
  do
  {
    v6 = v3;
    if ( (unsigned __int64)(unsigned int)v3 >= a2[1] )
      break;
    v7 = *(_QWORD *)(*a2 + 8 * v3);
    v8 = (unsigned __int8)(int)(*(double *)v7 / (double)*(int *)(v7 + 24)) | ((unsigned __int8)(int)(*(double *)(v7 + 16) / (double)*(int *)(v7 + 24)) << 16) | ((unsigned __int8)(int)(*(double *)(v7 + 8) / (double)*(int *)(v7 + 24)) << 8);
    ColorRGBToHLS(v8, &pwHue, pwLuminance, pwSaturation);
    if ( (unsigned int)MulDiv(pwHue, 100, 240) >= 0x12
      || (unsigned int)MulDiv(pwSaturation[0], 100, 240) >= 0x50
      && (unsigned int)MulDiv(pwLuminance[0], 100, 240) >= 0x2D )
    {
      clrRGB[v2] = v8;
      v2 = (unsigned int)(v2 + 1);
    }
    v3 = (unsigned int)(v3 + 1);
  }
  while ( (unsigned int)v3 < 0xA );
  v9 = 0;
  v10 = 0;
  v11 = 0LL;
  if ( !(_DWORD)v2 )
    goto LABEL_15;
  do
  {
    v12 = clrRGB[v11];
    ColorRGBToHLS(v12, &pwHue, pwLuminance, pwSaturation);
    v13 = pwSaturation[0];
    if ( pwSaturation[0] <= v9 )
      v12 = v10;
    v11 = (unsigned int)(v11 + 1);
    v10 = v12;
    if ( pwSaturation[0] <= v9 )
      v13 = v9;
    v9 = v13;
  }
  while ( (unsigned int)v11 < (unsigned int)v2 );
  if ( !v12 )
LABEL_15:
    v10 = -8421505;
  result = StartMenuColor::ApplyLuminanceCap((StartMenuColor *)v10, v6);
  *(_DWORD *)(a1 + 12) = result;
  *(_DWORD *)(a1 + 8) = result;
  return result;
}
