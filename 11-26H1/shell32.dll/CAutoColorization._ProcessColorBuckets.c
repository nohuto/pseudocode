/*
 * XREFs of ?_ProcessColorBuckets@CAutoColorization@@AEAAXAEBV?$CCoSimpleArray@PEAVCPixelBucket@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVCPixelBucket@@@@@@@Z
 * Callers:
 *     ?_ComputeColorAlgorithm@CAutoColorization@@AEAAXPEAPEAVCPixelBucket@@II@Z
 *     ?_ComputeImageColorizationColor@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z
 * Callees:
 *     ?ApplyLuminanceCap@StartMenuColor@@YAKK@Z
 *     __security_check_cookie
 */

COLORREF __fastcall CAutoColorization::_ProcessColorBuckets(__int64 a1, _EVENT_DATA_DESCRIPTOR *a2)
{
  __int64 v2; // rsi
  __int64 v3; // rbx
  __int64 v6; // rdx
  COLORREF v7; // edi
  unsigned int v8; // r14d
  unsigned int v9; // edi
  __int64 v10; // r15
  COLORREF v11; // ebx
  unsigned int v12; // eax
  COLORREF result; // eax
  WORD pwSaturation[2]; // [rsp+20h] [rbp-40h] BYREF
  WORD pwLuminance[2]; // [rsp+24h] [rbp-3Ch] BYREF
  WORD pwHue; // [rsp+28h] [rbp-38h] BYREF
  COLORREF clrRGB[4]; // [rsp+30h] [rbp-30h]
  __int128 v18; // [rsp+40h] [rbp-20h]
  __int64 v19; // [rsp+50h] [rbp-10h]

  v2 = 0LL;
  pwHue = 0;
  pwLuminance[0] = 0;
  v3 = 0LL;
  pwSaturation[0] = 0;
  *(_OWORD *)clrRGB = 0LL;
  v19 = 0LL;
  v18 = 0LL;
  do
  {
    if ( (unsigned __int64)(unsigned int)v3 >= *(_QWORD *)&a2->Size )
    {
      break;
    }
    v6 = *(_QWORD *)(a2->Ptr + 8 * v3);
    v7 = (unsigned __int8)(int)(*(double *)v6 / (double)*(int *)(v6 + 24)) | ((unsigned __int8)(int)(*(double *)(v6 + 16) / (double)*(int *)(v6 + 24)) << 16) | ((unsigned __int8)(int)(*(double *)(v6 + 8) / (double)*(int *)(v6 + 24)) << 8);
    ColorRGBToHLS(v7, &pwHue, pwLuminance, pwSaturation);
    if ( (unsigned int)MulDiv(pwHue, 100, 240) >= 0x12
      || (unsigned int)MulDiv(pwSaturation[0], 100, 240) >= 0x50
      && (unsigned int)MulDiv(pwLuminance[0], 100, 240) >= 0x2D )
    {
      clrRGB[v2] = v7;
      v2 = (unsigned int)(v2 + 1);
    }
    v3 = (unsigned int)(v3 + 1);
  }
  while ( (unsigned int)v3 < 0xA );
  v8 = 0;
  v9 = 0;
  v10 = 0LL;
  if ( !(_DWORD)v2 )
  {
    goto LABEL_15;
  }
  do
  {
    v11 = clrRGB[v10];
    ColorRGBToHLS(v11, &pwHue, pwLuminance, pwSaturation);
    v12 = pwSaturation[0];
    if ( pwSaturation[0] <= v8 )
    {
      v11 = v9;
    }
    v10 = (unsigned int)(v10 + 1);
    v9 = v11;
    if ( pwSaturation[0] <= v8 )
    {
      v12 = v8;
    }
    v8 = v12;
  }
  while ( (unsigned int)v10 < (unsigned int)v2 );
  if ( !v11 )
  {
LABEL_15:
    v9 = -8421505;
  }
  result = StartMenuColor::ApplyLuminanceCap((StartMenuColor *)v9);
  *(_DWORD *)(a1 + 12) = result;
  *(_DWORD *)(a1 + 8) = result;
  return result;
}
