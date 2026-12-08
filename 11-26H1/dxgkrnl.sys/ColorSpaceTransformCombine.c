/*
 * XREFs of ColorSpaceTransformCombine
 * Callers:
 *     ?_CombineDXGIGammaRamp@MonitorGammaState@DxgMonitor@@AEBAJPEBUDXGK_GAMMA_RAMP@@PEAPEAU3@@Z
 *     ?ConvertToMatrix_3x4@@YAJPEBU_D3DKMDT_GAMMA_RAMP@@PEAU1@@Z
 *     ?ConvertToMatrix_V2@@YAJPEBU_D3DKMDT_GAMMA_RAMP@@PEAU1@@Z
 *     ?UpdateGammaRamp@DMMVIDPNPRESENTPATH@@QEAAJXZ
 * Callees:
 *     memmove
 */

__int64 __fastcall ColorSpaceTransformCombine(
        const void **a1,
        struct _D3DKMDT_GAMMA_RAMP *a2,
        struct _D3DKMDT_GAMMA_RAMP *a3)
{
  D3DDDI_GAMMARAMP_TYPE Type; // eax
  D3DDDI_GAMMA_RAMP_RGB256x3x16 *pRgb256x3x16; // rax
  USHORT *v8; // r13
  USHORT *v9; // rcx
  USHORT *v10; // rax
  char *v11; // r11
  int v12; // r10d
  unsigned int v13; // esi
  __int64 i; // r14
  float *Red; // r9
  int v16; // r15d
  __int64 v17; // r8
  __int64 v18; // rdx
  unsigned __int64 v19; // r12
  int v20; // ebp
  int v21; // r8d
  unsigned int v22; // ecx
  unsigned int v23; // eax
  float v24; // xmm4_4
  float v25; // xmm2_4
  float v26; // xmm3_4
  __int64 v27; // rdx
  float v29; // xmm4_4
  float v30; // xmm2_4
  float v31; // xmm3_4
  float v32; // xmm0_4
  float v33; // xmm0_4
  float v34; // xmm0_4
  bool v35; // zf
  D3DDDI_GAMMA_RAMP_RGB256x3x16 *v36; // rax
  int v37; // eax
  _DWORD *v38; // rax
  USHORT *v39; // [rsp+80h] [rbp+18h]
  USHORT *v40; // [rsp+88h] [rbp+20h]

  if ( !a3 )
  {
    return 3221225485LL;
  }
  Type = a2->Type;
  if ( a2->Type == D3DDDI_GAMMARAMP_DEFAULT )
  {
    if ( a2->DataSize || a2->Data.pRgb256x3x16 )
    {
      return 3223192391LL;
    }
  }
  else
  {
    if ( Type == D3DDDI_GAMMARAMP_RGB256x3x16 )
    {
      v35 = a2->DataSize == 1536;
    }
    else
    {
      if ( Type != D3DDDI_GAMMARAMP_DXGI_1 )
      {
        return 3223192391LL;
      }
      v35 = a2->DataSize == 12324;
    }
    if ( !v35 || !a2->Data.pRgb256x3x16 )
    {
      return 3223192391LL;
    }
  }
  if ( a3->Type == D3DDDI_GAMMARAMP_MATRIX_3x4 )
  {
    pRgb256x3x16 = a3->Data.pRgb256x3x16;
    v8 = &pRgb256x3x16->Red[26];
    v9 = &pRgb256x3x16->Red[28];
    v10 = &pRgb256x3x16->Red[30];
  }
  else
  {
    if ( a3->Type != (D3DDDI_GAMMARAMP_MATRIX_3x4|D3DDDI_GAMMARAMP_DEFAULT) )
    {
      return 3223192391LL;
    }
    v36 = a3->Data.pRgb256x3x16;
    v8 = &v36->Red[2];
    *(_DWORD *)v36->Red = 1;
    v9 = &v36->Red[4];
    v10 = &v36->Red[6];
  }
  v11 = 0LL;
  v40 = v10;
  v39 = v9;
  if ( a1 )
  {
    v37 = *(_DWORD *)a1;
    if ( *(_DWORD *)a1 == a3->Type )
    {
      if ( v37 == 4 )
      {
        memmove(a3->Data.pRgb256x3x16, a1[2], 0x30uLL);
        *(_DWORD *)&a3->Data.pRgb256x3x16->Red[24] = *((_DWORD *)a1[2] + 12);
        v11 = (char *)a1[2] + 52;
      }
      else if ( v37 == 5 )
      {
        v38 = a1[2];
        if ( *v38 == 1 )
        {
          v11 = (char *)(v38 + 1);
        }
      }
      goto LABEL_8;
    }
    return 3223192391LL;
  }
LABEL_8:
  if ( a2->Type == D3DDDI_GAMMARAMP_DEFAULT )
  {
    if ( v11 )
    {
      memmove(v8, v11, 0xC000uLL);
    }
  }
  else
  {
    v12 = 0;
    v13 = 0;
    for ( i = 0LL; i != 4096; ++i )
    {
      Red = (float *)a2->Data.pRgb256x3x16->Red;
      v16 = 4095 - v12;
      if ( a2->Type == D3DDDI_GAMMARAMP_RGB256x3x16 )
      {
        if ( v12 )
        {
          v17 = v13 + 1;
          v18 = ((v16 * *((unsigned __int16 *)Red + v13) + v12 * (unsigned int)*((unsigned __int16 *)Red + v17))
               * (unsigned __int128)0x10010010010011uLL) >> 64;
          v19 = (v18
               + (((unsigned __int64)(v16 * *((unsigned __int16 *)Red + v13)
                                    + v12 * (unsigned int)*((unsigned __int16 *)Red + v17))
                 - v18) >> 1)) >> 15;
          v20 = (v16 * *((unsigned __int16 *)Red + v13 + 256)
               + v12 * (unsigned int)*((unsigned __int16 *)Red + v17 + 256))
              / 0xFFF0;
          v21 = (v16 * *((unsigned __int16 *)Red + v13 + 512)
               + v12 * (unsigned int)*((unsigned __int16 *)Red + v17 + 512))
              / 0xFFF0;
        }
        else
        {
          LODWORD(v19) = *((unsigned __int16 *)Red + v13) >> 4;
          v20 = *((unsigned __int16 *)Red + v13 + 256) >> 4;
          v21 = *((unsigned __int16 *)Red + v13 + 512) >> 4;
        }
        v22 = v12 + 255;
        v12 -= 3840;
        if ( v22 < 0xFFF )
        {
          v12 = v22;
        }
        v23 = v13 + 1;
        if ( v22 < 0xFFF )
        {
          v23 = v13;
        }
        v13 = v23;
        v24 = (float)(int)v19 / 4095.0;
        v25 = (float)v21 / 4095.0;
        v26 = (float)v20 / 4095.0;
      }
      else
      {
        if ( v12 )
        {
          v29 = (float)((float)((float)v12 * Red[3 * v13 + 9]) + (float)((float)v16 * Red[3 * v13 + 6])) / 4095.0;
          v30 = (float)((float)((float)v12 * Red[3 * v13 + 11]) + (float)((float)v16 * Red[3 * v13 + 8])) / 4095.0;
          v31 = (float)((float)((float)v12 * Red[3 * v13 + 10]) + (float)((float)v16 * Red[3 * v13 + 7])) / 4095.0;
        }
        else
        {
          v29 = Red[3 * v13 + 6];
          v31 = Red[3 * v13 + 7];
          v30 = Red[3 * v13 + 8];
        }
        v24 = (float)(v29 * *Red) + Red[3];
        v26 = (float)(v31 * Red[1]) + Red[4];
        v25 = (float)(v30 * Red[2]) + Red[5];
        if ( v24 < 0.0 )
        {
          v32 = 0.0;
        }
        else
        {
          v32 = fminf(1.0, v24);
        }
        LODWORD(v19) = (int)(float)(v32 * 4095.0);
        if ( v26 < 0.0 )
        {
          v33 = 0.0;
        }
        else
        {
          v33 = fminf(1.0, v26);
        }
        v20 = (int)(float)(v33 * 4095.0);
        if ( v25 < 0.0 )
        {
          v34 = 0.0;
        }
        else
        {
          v34 = fminf(1.0, v25);
        }
        v21 = (int)(float)(v34 * 4095.0);
        if ( (unsigned int)(v12 + 1024) < 0xFFF )
        {
          v12 += 1024;
        }
        else
        {
          v12 -= 3071;
          ++v13;
        }
      }
      v27 = 3 * i;
      if ( v11 )
      {
        *(_DWORD *)&v8[6 * i] = *(_DWORD *)&v11[12 * (unsigned int)v19];
        *(_DWORD *)&v39[6 * i] = *(_DWORD *)&v11[12 * v20 + 4];
        v25 = *(float *)&v11[12 * v21 + 8];
      }
      else
      {
        *(float *)&v8[6 * i] = v24;
        *(float *)&v39[6 * i] = v26;
      }
      *(float *)&v40[2 * v27] = v25;
    }
  }
  return 0LL;
}
