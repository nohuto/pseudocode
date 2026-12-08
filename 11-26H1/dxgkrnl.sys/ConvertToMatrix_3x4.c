/*
 * XREFs of ?ConvertToMatrix_3x4@@YAJPEBU_D3DKMDT_GAMMA_RAMP@@PEAU1@@Z
 * Callers:
 *     ColorSpaceTransformConvert
 * Callees:
 *     ?InitializeIdentityMatrix@@YAJPEAMII@Z
 *     ColorSpaceTransformCombine
 *     memmove
 */

__int64 __fastcall ConvertToMatrix_3x4(const struct _D3DKMDT_GAMMA_RAMP *a1, struct _D3DKMDT_GAMMA_RAMP *a2)
{
  D3DDDI_GAMMARAMP_TYPE Type; // eax
  D3DDDI_GAMMA_RAMP_RGB256x3x16 *pRgb256x3x16; // r14
  unsigned int v6; // ebx
  D3DDDI_GAMMA_RAMP_RGB256x3x16 *v7; // rdi
  float v8; // xmm0_4
  __int64 v9; // rcx
  __int64 v10; // rax
  unsigned int v11; // edx
  unsigned __int64 v12; // rcx
  unsigned int v14; // r8d
  __int64 v15; // r9
  int v16; // xmm0_4
  D3DDDI_GAMMA_RAMP_RGB256x3x16 *v17; // rcx

  Type = a1->Type;
  if ( a1->Type == (D3DDDI_GAMMARAMP_MATRIX_3x4|D3DDDI_GAMMARAMP_DEFAULT) )
  {
    pRgb256x3x16 = a1->Data.pRgb256x3x16;
    v6 = 0;
    v7 = a2->Data.pRgb256x3x16;
    *(_DWORD *)&v7->Red[24] = 1065353216;
    if ( *(_DWORD *)&pRgb256x3x16[32].Red[22] == 1 )
    {
      memmove(&v7->Red[26], &pRgb256x3x16[32].Red[24], 0xC000uLL);
    }
    else
    {
      v8 = 0.0;
      v9 = 0LL;
      do
      {
        v10 = 3 * v9++;
        *(float *)&v7->Red[2 * v10 + 30] = v8;
        *(float *)&v7->Red[2 * v10 + 28] = v8;
        *(float *)&v7->Red[2 * v10 + 26] = v8;
        v8 = v8 + 0.00024420026;
      }
      while ( v9 != 4096 );
    }
    v11 = 0;
    if ( *(_DWORD *)&pRgb256x3x16[32].Red[2] == 1 )
    {
      do
      {
        v14 = 0;
        v15 = 0LL;
        do
        {
          if ( v14 >= 3 )
          {
            v16 = 0;
          }
          else
          {
            v16 = *(_DWORD *)&pRgb256x3x16[32].Red[6 * v11 + 4 + 2 * v15];
          }
          *(_DWORD *)&v7->Red[8 * v11 + 2 * v15] = v16;
          ++v14;
          ++v15;
        }
        while ( v14 < 4 );
        ++v11;
      }
      while ( v11 < 3 );
    }
    else
    {
      *(_OWORD *)v7->Red = 0LL;
      *(_OWORD *)&v7->Red[8] = 0LL;
      *(_OWORD *)&v7->Red[16] = 0LL;
      do
      {
        v12 = v11 + (unsigned __int64)(4 * v11);
        ++v11;
        *(_DWORD *)&v7->Red[2 * v12] = 1065353216;
      }
      while ( v11 < 3 );
    }
  }
  else if ( Type == D3DDDI_GAMMARAMP_DXGI_1 || (v6 = 0, Type == D3DDDI_GAMMARAMP_RGB256x3x16) )
  {
    v17 = a2->Data.pRgb256x3x16;
    *(_DWORD *)&v17->Red[24] = 1065353216;
    InitializeIdentityMatrix((float *)v17->Red, (__int64)a2, 4u);
    return (unsigned int)ColorSpaceTransformCombine(0LL, (struct _D3DKMDT_GAMMA_RAMP *)a1, a2);
  }
  return v6;
}
