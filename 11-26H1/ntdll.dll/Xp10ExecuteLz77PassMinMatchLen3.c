/*
 * XREFs of Xp10ExecuteLz77PassMinMatchLen3
 * Callers:
 *     Xp10CompressBuffer
 * Callees:
 *     <none>
 */

__int64 __fastcall Xp10ExecuteLz77PassMinMatchLen3(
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
  __int64 v19; // rdx
  unsigned __int8 *v20; // r11
  int v21; // eax
  unsigned __int8 *v22; // rcx
  int v23; // edi
  int v24; // edi
  int v25; // ebx
  unsigned __int8 *v26; // rcx
  int v27; // edx
  int v28; // ebx
  int v29; // edi
  unsigned __int8 *v30; // rcx
  int v31; // edx
  _DWORD *v32; // rcx
  unsigned int v33; // edx
  _DWORD *i; // rdi
  unsigned __int8 v35; // bp
  __int64 v36; // rsi
  unsigned __int64 v37; // r12
  __int64 v38; // rcx
  unsigned __int8 *v39; // rbx
  unsigned int v40; // edi
  int v41; // eax
  unsigned int v42; // ecx
  unsigned int v43; // ebx
  unsigned __int8 *v44; // r12
  int v45; // ebp
  _WORD *v46; // r9
  unsigned __int16 *v47; // rcx
  int v48; // edi
  unsigned __int16 *v49; // r11
  int v50; // ecx
  int v51; // esi
  unsigned __int16 v52; // ax
  unsigned int v53; // ecx
  _WORD *v54; // r9
  int v55; // eax
  unsigned __int8 v56; // cl
  __int64 v57; // rdx
  __int64 v58; // rax
  unsigned __int16 *v59; // rcx
  unsigned int v61; // [rsp+0h] [rbp-88h]
  int v62; // [rsp+4h] [rbp-84h]
  int v63; // [rsp+8h] [rbp-80h]
  _WORD *v64; // [rsp+10h] [rbp-78h]
  unsigned int v65; // [rsp+18h] [rbp-70h]
  unsigned __int8 *v66; // [rsp+28h] [rbp-60h]
  unsigned __int64 v67; // [rsp+30h] [rbp-58h]
  int v68; // [rsp+90h] [rbp+8h]
  unsigned int v69; // [rsp+98h] [rbp+10h]
  int v71; // [rsp+A8h] [rbp+20h]

  v71 = (int)a4;
  v7 = a3;
  v8 = a2 + 1;
  v9 = (int)a4;
  v10 = **a1;
  *((_DWORD *)a1 + 6) = 0;
  v11 = v7 - 40;
  v67 = v7 - 40;
  memset64(a1 + 708, (unsigned __int64)a2, 0xEF2uLL);
  memset64(a1 + 4534, (unsigned __int64)a2, 0x12EEuLL);
  v12 = *a2;
  v13 = v10 & 0x1F;
  *a4 = v12;
  v14 = a4 + 1;
  v64 = v14;
  ++*((_DWORD *)a1 + v12 + 7);
  if ( (unsigned __int64)(a2 + 1) < v7 - 40 )
  {
    v69 = 0;
    v15 = a5 - 15;
    v65 = 1 << v13;
    while ( 1 )
    {
      if ( (unsigned __int64)v14 >= v15 )
      {
        goto LABEL_102;
      }
      v61 = 0;
      v16 = 0;
      v63 = (int)v8;
      v17 = v8;
      v62 = 0;
      v66 = v8;
      while ( 1 )
      {
        v18 = v8 + 1;
        v19 = 2 * v8[2] + 8 * v8[1] + (unsigned int)*v8;
        v20 = (unsigned __int8 *)a1[v19 + 708];
        a1[v19 + 708] = (__int16 *)v8;
        if ( *v20 != *v8 || v20[1] != *v18 || v20[2] != v8[2] || (int)v8 - (int)v20 >= v65 || v8 == v20 )
        {
          v68 = 0;
          v33 = 1;
          goto LABEL_57;
        }
        v21 = v8[3];
        v68 = 1;
        if ( v20[3] != (_BYTE)v21 )
        {
          v22 = (unsigned __int8 *)a1[(unsigned int)(v19 + v21) + 4534];
          (&a1[(unsigned int)v19])[v20[3] + 2267] = (__int16 *)v20;
          if ( *(_DWORD *)v22 != *(_DWORD *)v8
            || (v23 = v8[3], v22[3] != (_BYTE)v23)
            || (int)v8 - (int)v22 >= v65
            || v8 == v22 )
          {
            v33 = 3;
            goto LABEL_57;
          }
          v20 = v22;
          a1[(unsigned int)(v19 + v23) + 4534] = (__int16 *)v8;
        }
        v24 = v8[4];
        if ( v20[4] != (_BYTE)v24 )
        {
          v25 = 2
              * ((unsigned __int8)__ROR1__(*v18 ^ __ROL1__(v8[3] + *v8, 3), 1)
               + 4 * (unsigned __int8)__ROL1__(*v8 ^ __ROR1__(v8[2] + *v18 + 97, 1), 3));
          v26 = (unsigned __int8 *)a1[(unsigned int)(v25 + v24) + 4534];
          (&a1[v25])[(unsigned int)v20[4] + 2267] = (__int16 *)v20;
          if ( *(_DWORD *)v8 != *(_DWORD *)v26
            || (v27 = v8[4], (_BYTE)v27 != v26[4])
            || (int)v8 - (int)v26 >= v65
            || v8 == v26 )
          {
            v33 = 4;
            goto LABEL_57;
          }
          v20 = v26;
          a1[(unsigned int)(v25 + v27) + 4534] = (__int16 *)v8;
        }
        v28 = v20[5];
        if ( v8[5] != (_BYTE)v28 )
        {
          v29 = 2
              * ((unsigned __int8)(v8[2] ^ __ROL1__(*v8, v8[4]))
               + 4
               * ((unsigned __int8)__ROR1__(*v18 ^ __ROL1__(v8[3], 3), 1)
                + (unsigned __int8)__ROL1__(v8[4] ^ (__ROR1__(*v8, 1) + 69), 3)));
          v30 = (unsigned __int8 *)(&a1[v29])[(unsigned int)v8[5] + 2267];
          a1[(unsigned int)(v29 + v28) + 4534] = (__int16 *)v20;
          if ( *(_DWORD *)v8 != *(_DWORD *)v30
            || v8[4] != v30[4]
            || (v31 = v8[5], (_BYTE)v31 != v30[5])
            || (int)v8 - (int)v30 >= v65
            || v8 == v30 )
          {
            v33 = 5;
            goto LABEL_57;
          }
          v20 = v30;
          a1[(unsigned int)(v29 + v31) + 4534] = (__int16 *)v8;
        }
        v32 = v8 + 6;
        v33 = 6;
        for ( i = v20 + 6; (unsigned __int64)v32 < v11 && v33 < v65 - 32 && *v32 == *i; i += 8 )
        {
          if ( v32[1] != i[1] )
          {
            v33 += 4;
            break;
          }
          if ( v32[2] != i[2] )
          {
            v33 += 8;
            break;
          }
          if ( v32[3] != i[3] )
          {
            v33 += 12;
            break;
          }
          if ( v32[4] != i[4] )
          {
            v33 += 16;
            break;
          }
          if ( v32[5] != i[5] )
          {
            v33 += 20;
            break;
          }
          if ( v32[6] != i[6] )
          {
            v33 += 24;
            break;
          }
          if ( v32[7] != i[7] )
          {
            v33 += 28;
            break;
          }
          v33 += 32;
          v32 += 8;
        }
        while ( (unsigned __int64)&v8[v33] < v7 && v8[v33] == v20[v33] )
        {
          ++v33;
        }
LABEL_57:
        v35 = *v8;
        v36 = 0LL;
        v37 = a3;
        do
        {
          v38 = *((unsigned int *)a1 + v36 + 2);
          v39 = &v8[-v38];
          if ( v8[-v38] != v35 || v39[1] != *v18 || v39[2] != v8[2] || !(_DWORD)v38 )
          {
            goto LABEL_68;
          }
          v40 = 3;
          if ( (unsigned __int64)(v8 + 3) < v37 )
          {
            do
            {
              if ( v8[v40] != v39[v40] )
              {
                break;
              }
              ++v40;
            }
            while ( (unsigned __int64)&v8[v40] < a3 );
            v35 = *v8;
            v37 = a3;
          }
          if ( v40 >= v33 )
          {
            v41 = 2;
            v42 = v36;
            v68 = 2;
            LODWORD(v20) = (_DWORD)v39;
            v69 = v36;
            v33 = v40;
          }
          else
          {
LABEL_68:
            v41 = v68;
            v42 = v69;
          }
          v36 = (unsigned int)(v36 + 1);
        }
        while ( (unsigned int)v36 < 4 );
        v43 = v61;
        v44 = v66;
        if ( v33 < v61 )
        {
          v45 = v62;
        }
        else
        {
          v63 = (int)v20;
          v17 = v8;
          v45 = v41;
          v62 = v41;
          v43 = v33;
          v61 = v33;
          v16 = v42;
        }
        v7 = a3;
        ++v8;
        if ( v18 - v66 > 2 )
        {
          break;
        }
        v11 = a3 - 40;
      }
      v46 = v64;
      v69 = v16;
      while ( v44 < v17 )
      {
        v47 = v46;
        *v46++ = *v44;
        ++*((_DWORD *)a1 + *v47 + 7);
        ++v44;
      }
      v48 = 0;
      v49 = v46;
      if ( v45 )
      {
        if ( v45 == 1 )
        {
          v51 = v63;
          _BitScanReverse((unsigned int *)&v48, (_DWORD)v17 - v63);
          *v46 = 16 * v48 + 320;
          *((_DWORD *)a1 + 5) = *((_DWORD *)a1 + 4);
          *((_DWORD *)a1 + 4) = *((_DWORD *)a1 + 3);
          *((_DWORD *)a1 + 3) = *((_DWORD *)a1 + 2);
          *((_DWORD *)a1 + 2) = (_DWORD)v17 - v63;
        }
        else
        {
          if ( v45 == 2 )
          {
            *v46 = 16 * v16 + 256;
            if ( v16 )
            {
              v50 = *((_DWORD *)a1 + v16 + 2);
              if ( v16 >= 3 )
              {
                *((_DWORD *)a1 + 5) = *((_DWORD *)a1 + 4);
                goto LABEL_84;
              }
              if ( v16 >= 2 )
              {
LABEL_84:
                *((_DWORD *)a1 + 4) = *((_DWORD *)a1 + 3);
              }
              *((_DWORD *)a1 + 3) = *((_DWORD *)a1 + 2);
              *((_DWORD *)a1 + 2) = v50;
            }
          }
          v51 = v63;
        }
        v52 = *v46;
        v53 = v43 - 3;
        if ( v43 - 3 < 0xF )
        {
          *v46 = v53 + v52;
          v14 = v46 + 1;
        }
        else
        {
          *v46 = v52 + 15;
          v54 = v46 + 1;
          if ( v53 <= 0xF6 )
          {
            v56 = v43 - 18;
            *(_BYTE *)v54 = v43 - 18;
            v57 = 1LL;
          }
          else
          {
            _BitScanReverse((unsigned int *)&v55, v43 - 249);
            v56 = v55 - 24;
            *(_BYTE *)v54 = v55 - 24;
            if ( v43 - 249 <= 1 )
            {
              v57 = 1LL;
            }
            else
            {
              *((_DWORD *)a1 + 6) += v55;
              *(_DWORD *)((char *)v54 + 1) = v43 - 249 - (1 << v55);
              v57 = 5LL;
              v56 = *(_BYTE *)v54;
            }
          }
          ++*((_DWORD *)a1 + v56 + 711);
          v14 = (_DWORD *)((char *)v54 + v57);
        }
        v64 = v14;
        ++*((_DWORD *)a1 + *v49 + 7);
        if ( v45 == 1 && v48 )
        {
          *((_DWORD *)a1 + 6) += v48;
          *v14++ = (_DWORD)v17 - (1 << v48) - v51;
          v64 = v14;
        }
        v58 = v43;
      }
      else
      {
        *v46 = *v17;
        v14 = v46 + 1;
        v64 = v14;
        ++*((_DWORD *)a1 + *v49 + 7);
        v58 = 1LL;
      }
      v11 = v67;
      v8 = &v17[v58];
      v7 = a3;
      v15 = a5 - 15;
      if ( (unsigned __int64)&v17[v58] >= v67 )
      {
LABEL_102:
        v9 = v71;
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
      v59 = (unsigned __int16 *)v14;
      *(_WORD *)v14 = *v8++;
      v14 = (_DWORD *)((char *)v14 + 2);
      ++*((_DWORD *)a1 + *v59 + 7);
    }
    while ( (unsigned __int64)v8 < v7 );
    v9 = v71;
  }
  *a6 = (_DWORD)v14 - v9;
  return 0LL;
}
