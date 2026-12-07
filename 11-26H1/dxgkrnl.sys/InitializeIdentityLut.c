/*
 * XREFs of ?InitializeIdentityLut@@YAJPEAUD3DDDI_DXGI_RGB@@IMM@Z
 * Callers:
 *     ?ConvertToMatrix_V2@@YAJPEBU_D3DKMDT_GAMMA_RAMP@@PEAU1@@Z
 *     ColorSpaceTransformInitIdentityTransform
 * Callees:
 *     <none>
 */

__int64 __fastcall InitializeIdentityLut(struct D3DDDI_DXGI_RGB *a1, unsigned int a2, float a3, float a4)
{
  __int64 v4; // r8
  float i; // xmm3_4
  __int64 v7; // rcx

  v4 = 0LL;
  for ( i = (float)(a4 - a3) / (float)(int)(a2 - 1); (unsigned int)v4 < a2; a3 = a3 + i )
  {
    v7 = v4;
    v4 = (unsigned int)(v4 + 1);
    a1[v7].Blue = a3;
    a1[v7].Green = a3;
    a1[v7].Red = a3;
  }
  return 0LL;
}
