/*
 * XREFs of ColorSpaceTransformInitIdentityTransform
 * Callers:
 *     ?ConvertToMatrix_V2@@YAJPEBU_D3DKMDT_GAMMA_RAMP@@PEAU1@@Z
 *     ?GetDxgiGammaRamp@ADAPTER_DISPLAY@@QEAAJIPEAPEBUDXGK_GAMMA_RAMP@@@Z
 *     ?UpdateGammaRamp@ADAPTER_DISPLAY@@QEAAJI@Z
 *     ColorSpaceTransformConvert
 * Callees:
 *     ?InitializeIdentityLut@@YAJPEAUD3DDDI_DXGI_RGB@@IMM@Z
 *     ?InitializeIdentityLut_RGB256x3x16@@YAJPEAU_D3DDDI_GAMMA_RAMP_RGB256x3x16@@@Z
 *     ?InitializeIdentityMatrix@@YAJPEAMII@Z
 */

__int64 __fastcall ColorSpaceTransformInitIdentityTransform(struct _D3DKMDT_GAMMA_RAMP *a1)
{
  unsigned int v1; // edi
  __int64 v2; // rdx
  D3DDDI_GAMMA_RAMP_RGB256x3x16 *v3; // rbx
  unsigned int v4; // edx
  struct D3DDDI_DXGI_RGB *v5; // rcx
  float v6; // xmm3_4
  D3DDDI_GAMMA_RAMP_RGB256x3x16 *v7; // r10
  __int64 v8; // rdx
  float *v9; // r10
  D3DDDI_GAMMA_RAMP_RGB256x3x16 *pRgb256x3x16; // rcx

  v1 = 0;
  if ( a1->Type != D3DDDI_GAMMARAMP_DEFAULT )
  {
    if ( a1->Type == D3DDDI_GAMMARAMP_RGB256x3x16 )
    {
      return (unsigned int)InitializeIdentityLut_RGB256x3x16(a1->Data.pRgb256x3x16);
    }
    if ( a1->Type == D3DDDI_GAMMARAMP_DXGI_1 )
    {
      pRgb256x3x16 = a1->Data.pRgb256x3x16;
      v6 = FLOAT_1_0;
      v4 = 1025;
      *(_DWORD *)pRgb256x3x16->Red = 1065353216;
      *(_DWORD *)&pRgb256x3x16->Red[2] = 1065353216;
      *(_QWORD *)&pRgb256x3x16->Red[4] = 1065353216LL;
      *(_QWORD *)&pRgb256x3x16->Red[8] = 0LL;
      v5 = (struct D3DDDI_DXGI_RGB *)&pRgb256x3x16->Red[12];
      goto LABEL_9;
    }
    v2 = (unsigned int)(a1->Type - 4);
    if ( a1->Type == D3DDDI_GAMMARAMP_MATRIX_3x4 )
    {
      v7 = a1->Data.pRgb256x3x16;
      *(_DWORD *)&v7->Red[24] = 1065353216;
      InitializeIdentityLut((struct D3DDDI_DXGI_RGB *)&v7->Red[26], 0x1000u, 0.0, 1.0);
      InitializeIdentityMatrix(v9, v8, 4u);
      return v1;
    }
    if ( a1->Type == (D3DDDI_GAMMARAMP_MATRIX_3x4|D3DDDI_GAMMARAMP_DEFAULT) )
    {
      v3 = a1->Data.pRgb256x3x16;
      *(_DWORD *)&v3[32].Red[22] = 2;
      *(_DWORD *)&v3[32].Red[2] = 2;
      *(_DWORD *)v3->Red = 2;
      InitializeIdentityMatrix((float *)&v3[32].Red[4], v2, 3u);
      InitializeIdentityLut((struct D3DDDI_DXGI_RGB *)&v3->Red[2], 0x1000u, 0.0, 1.0);
      v5 = (struct D3DDDI_DXGI_RGB *)&v3[32].Red[24];
      v6 = FLOAT_1_0;
LABEL_9:
      InitializeIdentityLut(v5, v4, 0.0, v6);
      return v1;
    }
  }
  return 0LL;
}
