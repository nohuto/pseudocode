/*
 * XREFs of DivFD6
 * Callers:
 *     AdjustSrcDevGamma
 *     BuildExpandAAInfo
 *     CacheRGBToXYZ
 *     ComputeBGRMappingTable
 *     ComputeColorSpaceXForm
 *     ComputeInverseMatrix3x3
 *     ComputeRGBLUTAA
 *     CreateStandardMonoPattern
 *     HT_ComputeRGBGammaTable
 *     HT_CreateDeviceHalftoneInfo
 *     HT_Get8BPPFormatPalette
 *     HT_Get8BPPMaskPalette
 *     pDCIAdjClr
 *     RaisePower
 *     ScaleRGB
 * Callees:
 *     U64DivU32RoundUp
 */

__int64 __fastcall DivFD6(int a1, int a2)
{
  unsigned int v2; // r11d
  int v3; // ebx
  unsigned int v4; // r10d
  unsigned int v5; // r8d
  unsigned int v6; // r9d
  unsigned int v7; // ecx
  __int64 result; // rax

  v2 = a2;
  if ( a2 <= 0 )
  {
    v2 = -a2;
    v3 = 1;
    if ( !a2 )
    {
      return (a1 >> 31) + 0x80000000;
    }
  }
  else
  {
    v3 = 0;
  }
  if ( v2 == 1000000 )
  {
    result = (unsigned int)-a1;
    if ( !v3 )
    {
      return (unsigned int)a1;
    }
  }
  else
  {
    if ( a1 <= 0 )
    {
      a1 = -a1;
      if ( !a1 )
      {
        return 0LL;
      }
      v3 ^= 1u;
    }
    if ( a1 == v2 )
    {
      return v3 != 0 ? -1000000 : 1000000;
    }
    else
    {
      v4 = 62500 * (unsigned __int16)a1;
      v5 = (unsigned int)(62500 * HIWORD(a1)) >> 16;
      v6 = -198967296 * HIWORD(a1) + v4;
      v7 = v5 + 1;
      if ( v6 >= v4 )
      {
        v7 = v5;
      }
      result = U64DivU32RoundUp((v6 >> 28) | (16 * v7), 16 * v6, v2, v6 >> 28);
      if ( v3 )
      {
        return (unsigned int)-(int)result;
      }
    }
  }
  return result;
}
