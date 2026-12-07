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

__int64 __fastcall ColorSpaceTransformCombine(const void **a1, int *a2, __int64 a3)
{
  int v6; // eax
  _DWORD *v7; // rax
  void *v8; // r13
  _DWORD *v9; // rcx
  _DWORD *v10; // rax
  const void *v11; // r11
  int v12; // r10d
  unsigned int v13; // esi
  __int64 i; // r14
  float *v15; // r9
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
  _DWORD *v36; // rax
  int v37; // eax
  _DWORD *v38; // rax
  _DWORD *v39; // [rsp+80h] [rbp+18h]
  _DWORD *v40; // [rsp+88h] [rbp+20h]

  if ( !a3 )
  {
    return 3221225485LL;
  }
  v6 = *a2;
  if ( *a2 == 1 )
  {
    if ( *((_QWORD *)a2 + 1) || *((_QWORD *)a2 + 2) )
    {
      return 3223192391LL;
    }
  }
  else
  {
    if ( v6 == 2 )
    {
      v35 = *((_QWORD *)a2 + 1) == 1536LL;
    }
    else
    {
      if ( v6 != 3 )
      {
        return 3223192391LL;
      }
      v35 = *((_QWORD *)a2 + 1) == 12324LL;
    }
    if ( !v35 || !*((_QWORD *)a2 + 2) )
    {
      return 3223192391LL;
    }
  }
  if ( *(_DWORD *)a3 == 4 )
  {
    v7 = *(_DWORD **)(a3 + 16);
    v8 = v7 + 13;
    v9 = v7 + 14;
    v10 = v7 + 15;
  }
  else
  {
    if ( *(_DWORD *)a3 != 5 )
    {
      return 3223192391LL;
    }
    v36 = *(_DWORD **)(a3 + 16);
    v8 = v36 + 1;
    *v36 = 1;
    v9 = v36 + 2;
    v10 = v36 + 3;
  }
  v11 = 0LL;
  v40 = v10;
  v39 = v9;
  if ( a1 )
  {
    v37 = *(_DWORD *)a1;
    if ( *(_DWORD *)a1 == *(_DWORD *)a3 )
    {
      if ( v37 == 4 )
      {
        memmove(*(void **)(a3 + 16), a1[2], 0x30uLL);
        *(_DWORD *)(*(_QWORD *)(a3 + 16) + 48LL) = *((_DWORD *)a1[2] + 12);
        v11 = (char *)a1[2] + 52;
      }
      else if ( v37 == 5 )
      {
        v38 = a1[2];
        if ( *v38 == 1 )
        {
          v11 = v38 + 1;
        }
      }
      goto LABEL_8;
    }
    return 3223192391LL;
  }
LABEL_8:
  if ( *a2 == 1 )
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
      v15 = (float *)*((_QWORD *)a2 + 2);
      v16 = 4095 - v12;
      if ( *a2 == 2 )
      {
        if ( v12 )
        {
          v17 = v13 + 1;
          v18 = ((v16 * *((unsigned __int16 *)v15 + v13) + v12 * (unsigned int)*((unsigned __int16 *)v15 + v17))
               * (unsigned __int128)0x10010010010011uLL) >> 64;
          v19 = (v18
               + (((unsigned __int64)(v16 * *((unsigned __int16 *)v15 + v13)
                                    + v12 * (unsigned int)*((unsigned __int16 *)v15 + v17))
                 - v18) >> 1)) >> 15;
          v20 = (v16 * *((unsigned __int16 *)v15 + v13 + 256)
               + v12 * (unsigned int)*((unsigned __int16 *)v15 + v17 + 256))
              / 0xFFF0;
          v21 = (v16 * *((unsigned __int16 *)v15 + v13 + 512)
               + v12 * (unsigned int)*((unsigned __int16 *)v15 + v17 + 512))
              / 0xFFF0;
        }
        else
        {
          LODWORD(v19) = *((unsigned __int16 *)v15 + v13) >> 4;
          v20 = *((unsigned __int16 *)v15 + v13 + 256) >> 4;
          v21 = *((unsigned __int16 *)v15 + v13 + 512) >> 4;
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
          v29 = (float)((float)((float)v12 * v15[3 * v13 + 9]) + (float)((float)v16 * v15[3 * v13 + 6])) / 4095.0;
          v30 = (float)((float)((float)v12 * v15[3 * v13 + 11]) + (float)((float)v16 * v15[3 * v13 + 8])) / 4095.0;
          v31 = (float)((float)((float)v12 * v15[3 * v13 + 10]) + (float)((float)v16 * v15[3 * v13 + 7])) / 4095.0;
        }
        else
        {
          v29 = v15[3 * v13 + 6];
          v31 = v15[3 * v13 + 7];
          v30 = v15[3 * v13 + 8];
        }
        v24 = (float)(v29 * *v15) + v15[3];
        v26 = (float)(v31 * v15[1]) + v15[4];
        v25 = (float)(v30 * v15[2]) + v15[5];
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
        *((_DWORD *)v8 + 3 * i) = *((_DWORD *)v11 + 3 * (unsigned int)v19);
        v39[3 * i] = *((_DWORD *)v11 + 3 * (unsigned int)v20 + 1);
        v25 = *((float *)v11 + 3 * (unsigned int)v21 + 2);
      }
      else
      {
        *((float *)v8 + 3 * i) = v24;
        *(float *)&v39[3 * i] = v26;
      }
      *(float *)&v40[v27] = v25;
    }
  }
  return 0LL;
}
