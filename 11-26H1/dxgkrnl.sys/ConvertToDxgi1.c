/*
 * XREFs of ?ConvertToDxgi1@@YAJPEBU_D3DKMDT_GAMMA_RAMP@@PEAU1@@Z
 * Callers:
 *     ColorSpaceTransformConvert
 * Callees:
 *     <none>
 */

__int64 __fastcall ConvertToDxgi1(const struct _D3DKMDT_GAMMA_RAMP *a1, struct _D3DKMDT_GAMMA_RAMP *a2)
{
  D3DDDI_GAMMA_RAMP_RGB256x3x16 *pRgb256x3x16; // rdx
  D3DDDI_GAMMA_RAMP_RGB256x3x16 *v3; // r11
  unsigned int v4; // edi
  unsigned int v5; // r8d
  int v6; // r10d
  __int64 v7; // r9
  __int64 v8; // rsi
  float v9; // xmm2_4
  __int64 v10; // rcx
  float v11; // xmm1_4
  unsigned int v12; // ecx
  int v13; // eax
  float v14; // xmm1_4

  if ( a1->Type == D3DDDI_GAMMARAMP_RGB256x3x16 )
  {
    pRgb256x3x16 = a2->Data.pRgb256x3x16;
    v3 = a1->Data.pRgb256x3x16;
    v4 = 0;
    v5 = 0;
    v6 = 0;
    *(_DWORD *)pRgb256x3x16->Red = 1065353216;
    v7 = 0LL;
    *(_DWORD *)&pRgb256x3x16->Red[2] = 1065353216;
    *(_QWORD *)&pRgb256x3x16->Red[4] = 1065353216LL;
    *(_QWORD *)&pRgb256x3x16->Red[8] = 0LL;
    do
    {
      v8 = 3 * v7;
      if ( v5 )
      {
        v9 = (float)(int)(1024 - v5);
        v10 = (unsigned int)(v6 + 1);
        *(float *)&pRgb256x3x16->Red[6 * v7 + 12] = (float)((float)((float)(int)(v5 * v3->Red[v10])
                                                                  + (float)((float)v3->Red[v6] * v9))
                                                          * 0.0009765625)
                                                  / 65535.0;
        *(float *)&pRgb256x3x16->Red[6 * v7 + 14] = (float)((float)((float)(int)(v5 * v3->Green[v10])
                                                                  + (float)((float)v3->Green[v6] * v9))
                                                          * 0.0009765625)
                                                  / 65535.0;
        v11 = (float)((float)(int)(v5 * v3->Blue[v10]) + (float)((float)v3->Blue[v6] * v9)) * 0.0009765625;
      }
      else
      {
        *(float *)&pRgb256x3x16->Red[6 * v7 + 12] = (float)v3->Red[v6] / 65535.0;
        *(float *)&pRgb256x3x16->Red[6 * v7 + 14] = (float)v3->Green[v6] / 65535.0;
        v11 = (float)v3->Blue[v6];
      }
      v12 = v5 + 255;
      v5 -= 769;
      v13 = v6 + 1;
      v14 = v11 / 65535.0;
      if ( v12 < 0x400 )
      {
        v13 = v6;
        v5 = v12;
      }
      ++v7;
      v6 = v13;
      *(float *)&pRgb256x3x16->Red[2 * v8 + 16] = v14;
    }
    while ( v7 != 1025 );
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v4;
}
