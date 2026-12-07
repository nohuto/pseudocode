/*
 * XREFs of ?DxgkpGetBilinearLineFromSource@@YAXPEAEJJPEAU_PIXEL@@PEAU_UFIXPOINT_PIXEL@@JJJ@Z
 * Callers:
 *     ?DxgkpBlitA8R8R8G8@@YAJPEAEJJJW4_D3DKMDT_VIDPN_PRESENT_PATH_ROTATION@@0JPEBUtagRECT@@PEAU2@3@Z
 * Callees:
 *     <none>
 */

void __fastcall DxgkpGetBilinearLineFromSource(
        unsigned __int8 *a1,
        __int64 a2,
        int a3,
        struct _PIXEL *a4,
        struct _UFIXPOINT_PIXEL *a5,
        int a6,
        int a7,
        int a8)
{
  int v8; // edi
  __int64 v11; // r13
  unsigned __int8 *v12; // rbx
  struct _UFIXPOINT_PIXEL *v13; // r8
  unsigned int v14; // eax
  int v15; // r11d
  struct _UFIXPOINT_PIXEL *v16; // r14
  unsigned int v17; // ecx
  unsigned int v18; // r8d
  int v19; // r9d
  int v20; // r12d
  int v21; // edx
  int v22; // eax
  unsigned int v23; // eax
  int v24; // ecx
  unsigned int v25; // ecx
  unsigned int v26; // r8d
  int v27; // r11d
  int v28; // ebp
  int v29; // eax
  int v30; // edx
  unsigned int v31; // eax
  int v32; // ecx
  int v33; // ebp
  int v34; // r15d
  int v35; // r12d
  int v36; // r8d
  unsigned int v37; // ecx
  int v38; // edx
  struct _UFIXPOINT_PIXEL *v39; // r14
  unsigned int v41; // ecx
  int v42; // r13d
  int v43; // eax
  unsigned int v44; // ecx
  int v45; // r9d
  int v46; // eax
  __int64 v47; // [rsp+48h] [rbp+8h]
  int v48; // [rsp+70h] [rbp+30h]
  int v49; // [rsp+78h] [rbp+38h]

  v8 = a7;
  v11 = (int)a2;
  v12 = &a1[a7 * (int)a2];
  if ( a6 == a3 )
  {
    if ( a7 < a8 )
    {
      v13 = a5;
      do
      {
        v14 = *(_DWORD *)v12;
        if ( a4 )
        {
          *(_DWORD *)a4 = v14;
          a4 = (struct _PIXEL *)((char *)a4 + 4);
        }
        else
        {
          *((_DWORD *)v13 + 3) = HIBYTE(v14) << 16;
          *((_DWORD *)v13 + 2) = BYTE2(v14) << 16;
          *(_DWORD *)v13 = (unsigned __int8)v14 << 16;
          *((_DWORD *)v13 + 1) = BYTE1(v14) << 16;
          v13 = (struct _UFIXPOINT_PIXEL *)((char *)v13 + 16);
        }
        v12 += (int)a2;
        ++v8;
      }
      while ( v8 < a8 );
    }
    return;
  }
  v15 = a7 * a6 % a3;
  if ( a6 > a3 )
  {
    v16 = a5;
    if ( a7 < a8 )
    {
      a2 = (int)a2;
      while ( !v15 || v15 >= a3 )
      {
        v23 = *(_DWORD *)v12;
        if ( !a4 )
        {
          *((_DWORD *)v16 + 3) = HIBYTE(v23) << 16;
          *((_DWORD *)v16 + 2) = BYTE2(v23) << 16;
          *(_DWORD *)v16 = (unsigned __int8)v23 << 16;
          *((_DWORD *)v16 + 1) = BYTE1(v23) << 16;
LABEL_20:
          v16 = (struct _UFIXPOINT_PIXEL *)((char *)v16 + 16);
          goto LABEL_21;
        }
        *(_DWORD *)a4 = v23;
        a4 = (struct _PIXEL *)((char *)a4 + 4);
LABEL_22:
        v24 = v15 - a3;
        if ( v15 < a3 )
        {
          v24 = v15 - a3 + a6;
        }
        v15 = v24;
        if ( v24 < a3 )
        {
          v12 += a2;
          ++v8;
        }
        if ( v8 >= a8 )
        {
          goto LABEL_27;
        }
      }
      v17 = *(_DWORD *)v12;
      v18 = *(_DWORD *)&v12[-v11];
      v19 = (unsigned __int16)((v15 << 16) / (unsigned int)a3);
      v20 = 0x10000 - v19;
      v21 = (0x10000 - v19) * HIBYTE(*(_DWORD *)v12);
      v22 = v19 * HIBYTE(v18);
      if ( !a4 )
      {
        *((_DWORD *)v16 + 3) = v22 + v21;
        *((_DWORD *)v16 + 2) = v19 * BYTE2(v18) + v20 * BYTE2(v17);
        *((_DWORD *)v16 + 1) = v19 * BYTE1(v18) + v20 * BYTE1(v17);
        *(_DWORD *)v16 = v19 * (unsigned __int8)v18 + v20 * (unsigned __int8)v17;
        goto LABEL_20;
      }
      *((_BYTE *)a4 + 3) = (unsigned int)(v21 + 0x8000 + v22) >> 16;
      *((_BYTE *)a4 + 2) = (v20 * BYTE2(v17) + 0x8000 + v19 * (unsigned int)BYTE2(v18)) >> 16;
      *((_BYTE *)a4 + 1) = (v20 * BYTE1(v17) + v19 * (unsigned int)BYTE1(v18) + 0x8000) >> 16;
      *(_BYTE *)a4 = (v20 * (unsigned __int8)v17 + 0x8000 + v19 * (unsigned int)(unsigned __int8)v18) >> 16;
      a4 = (struct _PIXEL *)((char *)a4 + 4);
LABEL_21:
      a2 = v11;
      goto LABEL_22;
    }
LABEL_27:
    if ( !v15 )
    {
      return;
    }
    v25 = *(_DWORD *)v12;
    v26 = *(_DWORD *)&v12[-v11];
    v27 = (unsigned __int16)((v15 << 16) / a3);
    v28 = 0x10000 - v27;
    v29 = v27 * HIBYTE(v26);
    v30 = (0x10000 - v27) * HIBYTE(*(_DWORD *)v12);
    if ( !a4 )
    {
      *((_DWORD *)v16 + 3) = v29 + v30;
      *((_DWORD *)v16 + 2) = v27 * BYTE2(v26) + v28 * BYTE2(v25);
      *((_DWORD *)v16 + 1) = v27 * BYTE1(v26) + v28 * BYTE1(v25);
      *(_DWORD *)v16 = v27 * (unsigned __int8)v26 + v28 * (unsigned __int8)v25;
      return;
    }
    *((_BYTE *)a4 + 3) = (unsigned int)(v30 + 0x8000 + v29) >> 16;
    *((_BYTE *)a4 + 2) = (v28 * BYTE2(v25) + 0x8000 + v27 * (unsigned int)BYTE2(v26)) >> 16;
    v31 = (v28 * BYTE1(v25) + v27 * (unsigned int)BYTE1(v26) + 0x8000) >> 16;
    v32 = v28 * (unsigned __int8)v25 + v27 * (unsigned __int8)v26 + 0x8000;
LABEL_45:
    *((_BYTE *)a4 + 1) = v31;
    *(_BYTE *)a4 = BYTE2(v32);
    return;
  }
  v33 = 0;
  v34 = 0;
  v35 = 0;
  v36 = 0;
  v49 = (unsigned __int16)((a6 << 16) / a3);
  if ( v15 > 0 )
  {
    v37 = *(_DWORD *)&v12[-(int)a2];
    v38 = (unsigned __int16)((v15 << 16) / a3);
    v34 = v38 * (unsigned __int8)BYTE1(*(_DWORD *)&v12[-v11]);
    v36 = v38 * HIBYTE(v37);
    v35 = v38 * (unsigned __int8)BYTE2(*(_DWORD *)&v12[-v11]);
    v33 = v38 * (unsigned __int8)v37;
  }
  v39 = a5;
  if ( v8 < a8 )
  {
    v47 = v11;
    do
    {
      v41 = *(_DWORD *)v12;
      v15 += a6;
      if ( v15 >= a3 )
      {
        v15 -= a3;
        v42 = v49 - (unsigned __int16)((v15 << 16) / a3);
        v43 = v42 * HIBYTE(v41);
        v48 = (unsigned __int16)((v15 << 16) / a3);
        if ( a4 )
        {
          *((_BYTE *)a4 + 3) = (unsigned int)(v36 + v43 + 0x8000) >> 16;
          *(_BYTE *)a4 = (v33 + v42 * (unsigned int)(unsigned __int8)v41 + 0x8000) >> 16;
          *((_BYTE *)a4 + 2) = (v35 + v42 * (unsigned int)BYTE2(v41) + 0x8000) >> 16;
          *((_BYTE *)a4 + 1) = (v34 + v42 * (unsigned int)BYTE1(v41) + 0x8000) >> 16;
          a4 = (struct _PIXEL *)((char *)a4 + 4);
        }
        else
        {
          *((_DWORD *)v39 + 3) = v36 + v43;
          *((_DWORD *)v39 + 2) = v35 + v42 * BYTE2(v41);
          *((_DWORD *)v39 + 1) = v34 + v42 * BYTE1(v41);
          *(_DWORD *)v39 = v33 + v42 * (unsigned __int8)v41;
          v39 = (struct _UFIXPOINT_PIXEL *)((char *)v39 + 16);
        }
        v34 = v48 * BYTE1(v41);
        v36 = v48 * HIBYTE(v41);
        v35 = v48 * BYTE2(v41);
        v33 = v48 * (unsigned __int8)v41;
      }
      else
      {
        v36 += v49 * HIBYTE(v41);
        v35 += v49 * BYTE2(v41);
        v34 += v49 * BYTE1(v41);
        v33 += v49 * (unsigned __int8)v41;
      }
      v12 += v47;
      ++v8;
    }
    while ( v8 < a8 );
  }
  if ( v15 )
  {
    v44 = *(_DWORD *)v12;
    v45 = (unsigned __int16)(((a3 - v15) << 16) / a3);
    v46 = v45 * HIBYTE(*(_DWORD *)v12);
    if ( !a4 )
    {
      *((_DWORD *)v39 + 3) = v36 + v46;
      *((_DWORD *)v39 + 2) = v35 + v45 * BYTE2(v44);
      *((_DWORD *)v39 + 1) = v34 + v45 * BYTE1(v44);
      *(_DWORD *)v39 = v33 + v45 * (unsigned __int8)v44;
      return;
    }
    *((_BYTE *)a4 + 3) = (unsigned int)(v36 + v46 + 0x8000) >> 16;
    *((_BYTE *)a4 + 2) = (v35 + v45 * (unsigned int)BYTE2(v44) + 0x8000) >> 16;
    v31 = (v34 + v45 * (unsigned int)BYTE1(v44) + 0x8000) >> 16;
    v32 = v33 + v45 * (unsigned __int8)v44 + 0x8000;
    goto LABEL_45;
  }
}
