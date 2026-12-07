/*
 * XREFs of ?ScaleCursorShapeCoreBilinear@@YAJAEBUCURSOR_SCALING_INFO@@PEBU_DXGKARG_SETPOINTERSHAPE@@PEAU2@@Z
 * Callers:
 *     ?ScaleCursorShape@@YAJAEBUtagRECT@@PEBU1@W4_D3DKMDT_VIDPN_PRESENT_PATH_ROTATION@@PEBU_DXGKARG_SETPOINTERSHAPE@@PEAU3@4PEBU_DXGK_DRIVERCAPS@@AEAH@Z
 * Callees:
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall ScaleCursorShapeCoreBilinear(
        const struct CURSOR_SCALING_INFO *a1,
        const struct _DXGKARG_SETPOINTERSHAPE *a2,
        struct _DXGKARG_SETPOINTERSHAPE *a3)
{
  struct _DXGKARG_SETPOINTERSHAPE *v3; // rbx
  const struct CURSOR_SCALING_INFO *v5; // rsi
  int v6; // edx
  int v7; // ecx
  int v8; // r8d
  int v9; // r9d
  float v10; // xmm4_4
  float v11; // xmm9_4
  int v12; // r11d
  float v13; // xmm6_4
  int v14; // ecx
  float v15; // xmm6_4
  float v16; // xmm7_4
  __int64 v17; // r9
  float v18; // xmm3_4
  int v19; // r10d
  UINT Pitch; // ebx
  int *v21; // r8
  float v22; // xmm3_4
  unsigned int v23; // esi
  int v24; // r12d
  unsigned int v25; // ebp
  unsigned int v26; // r15d
  unsigned int v27; // ebx
  float v28; // xmm2_4
  float v29; // xmm0_4
  int v30; // r13d
  int v31; // r14d
  int v32; // edx
  int v33; // r8d
  int v34; // eax
  unsigned __int32 v35; // eax
  __int64 v36; // rdx
  __int64 v37; // r8
  unsigned int v38; // ecx
  UINT v39; // eax
  unsigned int v40; // ecx
  int v42; // ebx
  unsigned int v43; // [rsp+50h] [rbp-D8h]
  unsigned int v44; // [rsp+54h] [rbp-D4h]
  int v45; // [rsp+58h] [rbp-D0h]
  unsigned int v46; // [rsp+5Ch] [rbp-CCh]
  unsigned int v47; // [rsp+60h] [rbp-C8h]
  int v48; // [rsp+64h] [rbp-C4h]
  bool v49; // [rsp+68h] [rbp-C0h]
  unsigned int v50; // [rsp+6Ch] [rbp-BCh]
  bool v51; // [rsp+70h] [rbp-B8h]
  int v52; // [rsp+74h] [rbp-B4h]
  __int64 v53; // [rsp+78h] [rbp-B0h]
  unsigned int v54; // [rsp+80h] [rbp-A8h]
  int v55; // [rsp+88h] [rbp-A0h]
  int v56; // [rsp+90h] [rbp-98h]
  unsigned int v58; // [rsp+138h] [rbp+10h]
  unsigned int v60; // [rsp+148h] [rbp+20h]

  v3 = a3;
  v5 = a1;
  if ( (a2->Flags.Value & 6) == 0 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 743;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"pOrigCursorShape->Flags.Color || pOrigCursorShape->Flags.MaskedColor",
      743LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( (v3->Flags.Value & 2) == 0 && (a2->Flags.Value & 4) == 0 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 744;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"pNewCursorShape->Flags.Color || pOrigCursorShape->Flags.MaskedColor",
      744LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v6 = *((_DWORD *)v5 + 4);
  v7 = *((_DWORD *)v5 + 5);
  v8 = 0;
  v54 = v6;
  v51 = (a2->Flags.Value & 4) != 0;
  v9 = 4 * v6;
  v56 = v7;
  v49 = (v3->Flags.Value & 4) != 0;
  v52 = 4 * v6;
  v48 = 0;
  v10 = (float)(int)a2->Width / (float)v6;
  v11 = (float)(int)a2->Height / (float)v7;
  if ( v7 )
  {
    do
    {
      v12 = 0;
      if ( v6 )
      {
        v13 = (float)v8 * v11;
        v14 = (int)v13;
        v55 = (int)v13;
        v15 = v13 - (float)(int)v13;
        v53 = (unsigned int)(4 * v8 * v6);
        v16 = 1.0 - v15;
        do
        {
          v17 = 0LL;
          v18 = (float)v12 * v10;
          v19 = (int)v18;
          if ( (int)v18 != a2->Width - 1 )
          {
            v17 = 1LL;
          }
          if ( v14 == a2->Height - 1 )
          {
            Pitch = 0;
          }
          else
          {
            Pitch = a2->Pitch;
          }
          v21 = (int *)((char *)a2->pPixels + (unsigned int)(4 * v19) + (unsigned __int64)(a2->Pitch * v14));
          v22 = v18 - (float)v19;
          v60 = v21[v17];
          v58 = *(int *)((char *)v21 + Pitch);
          v43 = *(int *)((char *)&v21[v17] + Pitch);
          v23 = HIBYTE(*v21);
          v24 = (int)(float)((float)(v16 * (float)(1.0 - v22)) * 256.0);
          v25 = HIBYTE(v60);
          v26 = HIBYTE(v58);
          v27 = HIBYTE(v43);
          v28 = (float)((float)(1.0 - v22) * v15) * 256.0;
          v29 = (float)(v15 * v22) * 256.0;
          v30 = (int)(float)((float)(v16 * v22) * 256.0);
          v31 = (unsigned __int8)((unsigned __int16)(v24 * (unsigned __int8)*v21
                                                   + v30 * (unsigned __int8)v60
                                                   + (int)v28 * (unsigned __int8)v58
                                                   + (int)v29 * (unsigned __int8)v43) >> 8) | ((_WORD)v24
                                                                                             * (unsigned __int8)BYTE1(*v21)
                                                                                             + (_WORD)v30 * BYTE1(v60)
                                                                                             + (unsigned __int16)(int)v28
                                                                                             * BYTE1(v58)
                                                                                             + (unsigned __int16)(int)v29
                                                                                             * BYTE1(v43)) & 0xFF00 | ((v24 * (unsigned __int8)BYTE2(*v21) + v30 * BYTE2(v60) + (int)v28 * BYTE2(v58) + (int)v29 * BYTE2(v43)) << 8) & 0xFF0000;
          v32 = (int)v28;
          if ( v49 )
          {
            v42 = -(((_WORD)v24 * (_WORD)v23
                   + (_WORD)v30 * (_WORD)v25
                   + (_WORD)v32 * (_WORD)v26
                   + (unsigned __int16)(int)v29 * (_WORD)v27) & 0x8000);
            if ( _byteswap_ulong(v42 != 0 ? 0xFF000000 : 0) )
            {
              v44 = (unsigned int)*v21 >> 8;
              v45 = *v21;
              v46 = v43 >> 8;
              v47 = v58 >> 8;
              v50 = v60 >> 8;
              v35 = (unsigned __int8)-((v58 & v47 | v43 & v46 | v45 & v44 | v60 & v50) >> 16 != 0) | ((v58 & v47 | v43 & v46 | v45 & v44 | v60 & v50) >> 16 != 0 ? 0xFF00 : 0) | (v42 != 0 ? 0xFF000000 : 0) | _byteswap_ulong((v58 & v47 | v43 & v46 | v45 & v44 | v60 & v50) >> 16 != 0 ? 0xFF00 : 0);
            }
            else
            {
              v35 = v31 | (v42 != 0 ? 0xFF000000 : 0);
            }
          }
          else
          {
            v33 = (int)v29;
            if ( v51 )
            {
              v34 = v30 * (255 - v25) + v33 * (255 - v27) + v32 * (255 - v26) + v24 * (255 - v23);
            }
            else
            {
              v34 = v30 * v25 + v24 * v23 + v33 * v27 + v32 * v26;
            }
            v35 = v31 | (v34 << 16) & 0xFF000000;
          }
          v3 = a3;
          v36 = (unsigned int)(4 * v12++);
          v37 = v36 + v53;
          v6 = v54;
          *(_DWORD *)((char *)a3->pPixels + v37) = v35;
          v14 = v55;
        }
        while ( v12 < v54 );
        v8 = v48;
        v7 = v56;
      }
      v48 = ++v8;
    }
    while ( v8 < (unsigned int)v7 );
    v5 = a1;
    v9 = v52;
  }
  v3->VidPnSourceId = a2->VidPnSourceId;
  v3->Width = v6;
  v3->Height = v7;
  v38 = *((_DWORD *)v5 + 2);
  v3->Pitch = v9;
  v39 = (v38 + *(_DWORD *)v5 * a2->XHot - 1) / v38;
  v40 = *((_DWORD *)v5 + 3);
  v3->XHot = v39;
  v3->YHot = (v40 + *((_DWORD *)v5 + 1) * a2->YHot - 1) / v40;
  return 0LL;
}
