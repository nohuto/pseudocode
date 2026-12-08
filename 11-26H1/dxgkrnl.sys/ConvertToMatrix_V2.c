/*
 * XREFs of ?ConvertToMatrix_V2@@YAJPEBU_D3DKMDT_GAMMA_RAMP@@PEAU1@@Z
 * Callers:
 *     ColorSpaceTransformConvert
 * Callees:
 *     ?InitializeIdentityLut@@YAJPEAUD3DDDI_DXGI_RGB@@IMM@Z
 *     ColorSpaceTransformCombine
 *     ColorSpaceTransformInitIdentityTransform
 *     memmove
 */

__int64 __fastcall ConvertToMatrix_V2(const struct _D3DKMDT_GAMMA_RAMP *a1, struct _D3DKMDT_GAMMA_RAMP *a2)
{
  D3DDDI_GAMMARAMP_TYPE Type; // eax
  D3DDDI_GAMMA_RAMP_RGB256x3x16 *pRgb256x3x16; // rdi
  D3DDDI_GAMMA_RAMP_RGB256x3x16 *v6; // rbx
  unsigned int i; // edx
  __int64 j; // rax
  unsigned int v9; // r10d

  Type = a1->Type;
  if ( a1->Type == D3DDDI_GAMMARAMP_MATRIX_3x4 )
  {
    pRgb256x3x16 = a2->Data.pRgb256x3x16;
    v6 = a1->Data.pRgb256x3x16;
    *(_DWORD *)pRgb256x3x16->Red = 1;
    memmove(&pRgb256x3x16->Red[2], &v6->Red[26], 0xC000uLL);
    *(_DWORD *)&pRgb256x3x16[32].Red[2] = 1;
    for ( i = 0; i < 3; ++i )
    {
      for ( j = 0LL; j != 3; ++j )
      {
        *(float *)&pRgb256x3x16[32].Red[6 * i + 4 + 2 * j] = *(float *)&v6->Red[8 * i + 2 * j] * *(float *)&v6->Red[24];
      }
    }
    *(_DWORD *)&pRgb256x3x16[32].Red[22] = 2;
    InitializeIdentityLut((struct D3DDDI_DXGI_RGB *)&pRgb256x3x16[32].Red[24], 0x1000u, 0.0, 1.0);
  }
  else if ( Type == D3DDDI_GAMMARAMP_DXGI_1 || (v9 = 0, Type == D3DDDI_GAMMARAMP_RGB256x3x16) )
  {
    ColorSpaceTransformInitIdentityTransform(a2);
    return (unsigned int)ColorSpaceTransformCombine(0LL, (struct _D3DKMDT_GAMMA_RAMP *)a1, a2);
  }
  return v9;
}
