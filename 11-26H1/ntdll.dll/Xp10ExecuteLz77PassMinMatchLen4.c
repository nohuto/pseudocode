/*
 * XREFs of Xp10ExecuteLz77PassMinMatchLen4
 * Callers:
 *     Xp10CompressBuffer
 * Callees:
 *     <none>
 */

__int64 __fastcall Xp10ExecuteLz77PassMinMatchLen4(
        __int16 **a1,
        unsigned __int8 *a2,
        unsigned __int64 a3,
        _WORD *a4,
        unsigned __int64 a5,
        _DWORD *a6)
{
  unsigned __int64 v7; // rsi
  unsigned __int8 *v8; // r8
  int v9; // ebx
  __int16 v10; // r11
  unsigned __int64 v11; // rbp
  __int64 v12; // rax
  char v13; // r11
  _DWORD *v14; // r9
  unsigned __int64 v15; // rcx
  unsigned int v16; // r15d
  unsigned __int8 *v17; // r13
  _BYTE *v18; // r14
  __int64 v19; // rdi
  unsigned __int8 *v20; // r11
  int v21; // eax
  unsigned __int8 *v22; // rcx
  int v23; // edx
  int v24; // ebx
  int v25; // edi
  unsigned __int8 *v26; // rcx
  int v27; // edx
  _DWORD *v28; // rcx
  unsigned int v29; // edx
  _DWORD *i; // rdi
  unsigned __int8 v31; // bp
  __int64 v32; // rsi
  unsigned __int64 v33; // r12
  __int64 v34; // rcx
  unsigned __int8 *v35; // rdi
  unsigned int v36; // ebx
  int v37; // eax
  unsigned int v38; // ecx
  unsigned int v39; // ebx
  unsigned __int8 *v40; // r12
  int v41; // ebp
  _WORD *v42; // r9
  unsigned __int16 *v43; // rcx
  int v44; // edi
  unsigned __int16 *v45; // r11
  int v46; // ecx
  int v47; // esi
  unsigned __int16 v48; // ax
  unsigned int v49; // ecx
  _WORD *v50; // r9
  int v51; // eax
  unsigned __int8 v52; // cl
  __int64 v53; // rdx
  __int64 v54; // rax
  unsigned __int16 *v55; // rcx
  unsigned int v57; // [rsp+0h] [rbp-88h]
  int v58; // [rsp+4h] [rbp-84h]
  int v59; // [rsp+8h] [rbp-80h]
  _WORD *v60; // [rsp+10h] [rbp-78h]
  unsigned int v61; // [rsp+18h] [rbp-70h]
  unsigned __int8 *v62; // [rsp+28h] [rbp-60h]
  unsigned __int64 v63; // [rsp+30h] [rbp-58h]
  int v64; // [rsp+90h] [rbp+8h]
  unsigned int v65; // [rsp+98h] [rbp+10h]
  int v67; // [rsp+A8h] [rbp+20h]

  v67 = (int)a4;
  v7 = a3;
  v8 = a2 + 1;
  v9 = (int)a4;
  v10 = **a1;
  *((_DWORD *)a1 + 6) = 0;
  v11 = v7 - 40;
  v63 = v7 - 40;
  memset64(a1 + 708, (unsigned __int64)a2, 0xEF2uLL);
  memset64(a1 + 4534, (unsigned __int64)a2, 0x12EEuLL);
  v12 = *a2;
  v13 = v10 & 0x1F;
  *a4 = v12;
  v14 = a4 + 1;
  v60 = v14;
  ++*((_DWORD *)a1 + v12 + 7);
  if ( (unsigned __int64)(a2 + 1) < v7 - 40 )
  {
    v65 = 0;
    v15 = a5 - 15;
    v61 = 1 << v13;
    while ( 1 )
    {
      if ( (unsigned __int64)v14 >= v15 )
      {
        goto LABEL_97;
      }
      v59 = (int)v8;
      v57 = 0;
      v16 = 0;
      v62 = v8;
      v17 = v8;
      v58 = 0;
      while ( 1 )
      {
        v18 = v8 + 1;
        v19 = 8 * v8[1] + 4 * v8[3] + 2 * v8[2] + (unsigned int)*v8;
        v20 = (unsigned __int8 *)a1[v19 + 708];
        a1[v19 + 708] = (__int16 *)v8;
        if ( *v20 != *v8
          || v20[1] != *v18
          || v20[2] != v8[2]
          || v20[3] != v8[3]
          || (int)v8 - (int)v20 >= v61
          || v8 == v20 )
        {
          v64 = 0;
          v29 = 1;
          goto LABEL_51;
        }
        v21 = v8[4];
        v64 = 1;
        if ( v20[4] != (_BYTE)v21 )
        {
          v22 = (unsigned __int8 *)a1[(unsigned int)(v19 + v21) + 4534];
          (&a1[(unsigned int)v19])[v20[4] + 2267] = (__int16 *)v20;
          if ( *(_DWORD *)v22 != *(_DWORD *)v8
            || (v23 = v8[4], v22[4] != (_BYTE)v23)
            || (int)v8 - (int)v22 >= v61
            || v8 == v22 )
          {
            v29 = 4;
            goto LABEL_51;
          }
          v20 = v22;
          a1[(unsigned int)(v19 + v23) + 4534] = (__int16 *)v8;
        }
        v24 = v20[5];
        if ( v8[5] != (_BYTE)v24 )
        {
          v25 = 2
              * ((unsigned __int8)(v8[2] ^ __ROL1__(*v8, v8[4]))
               + 4
               * ((unsigned __int8)__ROR1__(*v18 ^ __ROL1__(v8[3], 3), 1)
                + (unsigned __int8)__ROL1__(v8[4] ^ (__ROR1__(*v8, 1) + 69), 3)));
          v26 = (unsigned __int8 *)(&a1[v25])[(unsigned int)v8[5] + 2267];
          a1[(unsigned int)(v25 + v24) + 4534] = (__int16 *)v20;
          if ( *(_DWORD *)v8 != *(_DWORD *)v26
            || v8[4] != v26[4]
            || (v27 = v8[5], (_BYTE)v27 != v26[5])
            || (int)v8 - (int)v26 >= v61
            || v8 == v26 )
          {
            v29 = 5;
            goto LABEL_51;
          }
          v20 = v26;
          a1[(unsigned int)(v25 + v27) + 4534] = (__int16 *)v8;
        }
        v28 = v8 + 6;
        v29 = 6;
        for ( i = v20 + 6; (unsigned __int64)v28 < v11 && v29 < v61 - 32 && *v28 == *i; i += 8 )
        {
          if ( v28[1] != i[1] )
          {
            v29 += 4;
            break;
          }
          if ( v28[2] != i[2] )
          {
            v29 += 8;
            break;
          }
          if ( v28[3] != i[3] )
          {
            v29 += 12;
            break;
          }
          if ( v28[4] != i[4] )
          {
            v29 += 16;
            break;
          }
          if ( v28[5] != i[5] )
          {
            v29 += 20;
            break;
          }
          if ( v28[6] != i[6] )
          {
            v29 += 24;
            break;
          }
          if ( v28[7] != i[7] )
          {
            v29 += 28;
            break;
          }
          v29 += 32;
          v28 += 8;
        }
        while ( (unsigned __int64)&v8[v29] < v7 && v8[v29] == v20[v29] )
        {
          ++v29;
        }
LABEL_51:
        v31 = *v8;
        v32 = 0LL;
        v33 = a3;
        do
        {
          v34 = *((unsigned int *)a1 + v32 + 2);
          v35 = &v8[-v34];
          if ( v8[-v34] != v31 || v35[1] != *v18 || v35[2] != v8[2] || v35[3] != v8[3] || !(_DWORD)v34 )
          {
            goto LABEL_63;
          }
          v36 = 4;
          if ( (unsigned __int64)(v8 + 4) < v33 )
          {
            do
            {
              if ( v8[v36] != v35[v36] )
              {
                break;
              }
              ++v36;
            }
            while ( (unsigned __int64)&v8[v36] < a3 );
            v31 = *v8;
            v33 = a3;
          }
          if ( v36 >= v29 )
          {
            v37 = 2;
            v38 = v32;
            v64 = 2;
            LODWORD(v20) = (_DWORD)v35;
            v65 = v32;
            v29 = v36;
          }
          else
          {
LABEL_63:
            v38 = v65;
            v37 = v64;
          }
          v32 = (unsigned int)(v32 + 1);
        }
        while ( (unsigned int)v32 < 4 );
        v39 = v57;
        v40 = v62;
        if ( v29 < v57 )
        {
          v41 = v58;
        }
        else
        {
          v59 = (int)v20;
          v17 = v8;
          v41 = v37;
          v58 = v37;
          v39 = v29;
          v57 = v29;
          v16 = v38;
        }
        v7 = a3;
        ++v8;
        if ( v18 - v62 > 2 )
        {
          break;
        }
        v11 = a3 - 40;
      }
      v42 = v60;
      v65 = v16;
      while ( v40 < v17 )
      {
        v43 = v42;
        *v42++ = *v40;
        ++*((_DWORD *)a1 + *v43 + 7);
        ++v40;
      }
      v44 = 0;
      v45 = v42;
      if ( v41 )
      {
        if ( v41 == 1 )
        {
          v47 = v59;
          _BitScanReverse((unsigned int *)&v44, (_DWORD)v17 - v59);
          *v42 = 16 * v44 + 320;
          *((_DWORD *)a1 + 5) = *((_DWORD *)a1 + 4);
          *((_DWORD *)a1 + 4) = *((_DWORD *)a1 + 3);
          *((_DWORD *)a1 + 3) = *((_DWORD *)a1 + 2);
          *((_DWORD *)a1 + 2) = (_DWORD)v17 - v59;
        }
        else
        {
          if ( v41 == 2 )
          {
            *v42 = 16 * v16 + 256;
            if ( v16 )
            {
              v46 = *((_DWORD *)a1 + v16 + 2);
              if ( v16 >= 3 )
              {
                *((_DWORD *)a1 + 5) = *((_DWORD *)a1 + 4);
                goto LABEL_79;
              }
              if ( v16 >= 2 )
              {
LABEL_79:
                *((_DWORD *)a1 + 4) = *((_DWORD *)a1 + 3);
              }
              *((_DWORD *)a1 + 3) = *((_DWORD *)a1 + 2);
              *((_DWORD *)a1 + 2) = v46;
            }
          }
          v47 = v59;
        }
        v48 = *v42;
        v49 = v39 - 4;
        if ( v39 - 4 < 0xF )
        {
          *v42 = v49 + v48;
          v14 = v42 + 1;
        }
        else
        {
          *v42 = v48 + 15;
          v50 = v42 + 1;
          if ( v49 <= 0xF6 )
          {
            v52 = v39 - 19;
            *(_BYTE *)v50 = v39 - 19;
            v53 = 1LL;
          }
          else
          {
            _BitScanReverse((unsigned int *)&v51, v39 - 250);
            v52 = v51 - 24;
            *(_BYTE *)v50 = v51 - 24;
            if ( v39 - 250 <= 1 )
            {
              v53 = 1LL;
            }
            else
            {
              *((_DWORD *)a1 + 6) += v51;
              *(_DWORD *)((char *)v50 + 1) = v39 - 250 - (1 << v51);
              v53 = 5LL;
              v52 = *(_BYTE *)v50;
            }
          }
          ++*((_DWORD *)a1 + v52 + 711);
          v14 = (_DWORD *)((char *)v50 + v53);
        }
        v60 = v14;
        ++*((_DWORD *)a1 + *v45 + 7);
        if ( v41 == 1 && v44 )
        {
          *((_DWORD *)a1 + 6) += v44;
          *v14++ = (_DWORD)v17 - (1 << v44) - v47;
          v60 = v14;
        }
        v54 = v39;
      }
      else
      {
        *v42 = *v17;
        v14 = v42 + 1;
        v60 = v14;
        ++*((_DWORD *)a1 + *v45 + 7);
        v54 = 1LL;
      }
      v11 = v63;
      v8 = &v17[v54];
      v7 = a3;
      v15 = a5 - 15;
      if ( (unsigned __int64)&v17[v54] >= v63 )
      {
LABEL_97:
        v9 = v67;
        break;
      }
    }
  }
  if ( (unsigned __int64)v8 < v7 )
  {
    do
    {
      if ( (unsigned __int64)v14 >= a5 )
      {
        break;
      }
      v55 = (unsigned __int16 *)v14;
      *(_WORD *)v14 = *v8++;
      v14 = (_DWORD *)((char *)v14 + 2);
      ++*((_DWORD *)a1 + *v55 + 7);
    }
    while ( (unsigned __int64)v8 < v7 );
    v9 = v67;
  }
  *a6 = (_DWORD)v14 - v9;
  return 0LL;
}
